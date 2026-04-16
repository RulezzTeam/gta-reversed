# Function: `Draw`

> **Qualified Name:** `CWidgetWager::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489d40` |
| **Signature** | `void Draw(CWidgetWager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 507 |
| **Body Range** | `0x489d40` .. `0x48a52b` |

## Function Metadata

**Comment:**

WidgetWager.cpp:41
DWARF DIE: 441537
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetWager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x489d40
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: void Draw(CWidgetWager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetScreenRect @ 0x31e610 | CWidget
 * CALLEE: RenderRowText @ 0x48a52c | CWidgetWager
 * CALLEE: RenderTitleText @ 0x48a6c0 | CWidgetWager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: long | long
 * TYPE: CWidgetWager * | CWidgetWager
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: uint | uint
 * TYPE: SDataCell * | SDataCell
 * TYPE: ulong | ulong
 * TYPE: int | int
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
 * TYPE: byte | byte
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[8] | undefined1[8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.cpp:41
   DWARF DIE: 441537
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetWager * this) */

void __thiscall CWidgetWager::Draw(CWidgetWager *this)

{
  byte bVar1;
  long lVar2;
  CRect RectCell;
  int iVar3;
  size_t sVar4;
  GxtChar *pGVar5;
  CWidgetWager *pGxtTop;
  CWidgetWager *this_00;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *aStr;
  char *__format;
  CWidgetWager *pGxtBottom;
  UInt8 alpha;
  UInt8 UVar6;
  SDataCell *Ident;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  char *__s;
  float fVar11;
  float fVar12;
  undefined1[16] auVar13 [16];
  undefined1[16] auVar14 [16];
  undefined1[16] auVar15 [16];
  float fAlpha;
  ulong uVar16;
  float fVar17;
  float fVar18;
  CRect RectCell_00;
  CRGBA aCStack_4d8 [2];
  CRGBA aCStack_4d0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  CRGBA aCStack_4b8 [2];
  undefined1[8] local_4b0 [8];
  float local_4a8;
  float local_4a4;
  CRGBA aCStack_2b0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  long local_a8;
  
                    /* Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +840]
                       Unresolved local var: GxtChar[256] GxtTempString@[DW_OP_breg31(sp): +64]
                       Unresolved local var: int nDataCells@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fBottom@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: CRect RectCell@[???] */
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  bVar1 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar1 == 0) goto LAB_0048a4e8;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  sVar4 = strlen(this->m_DataCell[0].m_szLabel);
  if (sVar4 == 0) {
    uVar8 = 0;
  }
  else {
    iVar3 = strcasecmp(this->m_DataCell[0].m_szLabel,"DUMMY");
    uVar8 = (uint)(iVar3 != 0);
  }
  sVar4 = strlen(this->m_DataCell[1].m_szLabel);
  if ((sVar4 != 0) && (iVar3 = strcasecmp(this->m_DataCell[1].m_szLabel,"DUMMY"), iVar3 != 0)) {
    uVar8 = uVar8 + 1;
  }
  sVar4 = strlen(this->m_DataCell[2].m_szLabel);
  if ((sVar4 != 0) && (iVar3 = strcasecmp(this->m_DataCell[2].m_szLabel,"DUMMY"), iVar3 != 0)) {
    uVar8 = uVar8 + 1;
  }
  sVar4 = strlen(this->m_DataCell[3].m_szLabel);
  if ((sVar4 != 0) && (iVar3 = strcasecmp(this->m_DataCell[3].m_szLabel,"DUMMY"), iVar3 != 0)) {
    uVar8 = uVar8 + 1;
  }
  if (uVar8 == 0) goto LAB_0048a4e8;
                    /* Begin: inline float Height(CRect * this) */
  fVar18 = (this->super_CWidget).m_RectScreen.top;
  fVar17 = (ABS(fVar18 - (this->super_CWidget).m_RectScreen.bottom) - (float)uVar8) / 5.25;
  fAlpha = (float)bVar1 / 255.0;
  CFont::SetBackground('\0','\0');
  CFont::SetProportional('\x01');
  CFont::SetFontStyle('\x02');
  CFont::SetOrientation('\x01');
  CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
  CFont::SetEdge('\0');
  alpha = (UInt8)(int)(fAlpha * 255.0);
  CRGBA::CRGBA(aCStack_2b0,'\0','\0','\0',alpha);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_2b0,0));
  uVar16 = CONCAT44(0,fVar17 * 0.0175);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar16;
  CFont::SetScale((float)(float16)auVar13);
                    /* Begin: lexical_block_2
                       Unresolved local var: int ndx@[???] */
  if (uVar8 != 0) {
    uVar10 = (ulong)uVar8;
    Ident = this->m_DataCell;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???]
                       Begin: inline float Width(CRect * this) */
      fVar11 = ABS((this->super_CWidget).m_RectScreen.right -
                   (this->super_CWidget).m_RectScreen.left);
      fVar11 = fVar11 + fVar11 * -0.0675 * 2.0;
      pGVar5 = CText::Get(&TheText,Ident->m_szLabel);
      fVar12 = CFont::GetStringWidth(pGVar5,'\x01','\0');
      if (fVar11 < fVar12) {
        uVar16 = CONCAT44(0,(float)uVar16 * (fVar11 / fVar12));
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar16;
        CFont::SetScale((float)(float16)auVar14);
      }
      sVar4 = strlen(Ident->m_szLabel);
      if (sVar4 == 0) {
LAB_00489f8c:
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +840]
                       Unresolved local var: GxtChar[256] GxtTempString@[DW_OP_breg31(sp): +64] */
        pcVar9 = "%d";
        if (Ident->m_nColor == 1) {
          pcVar9 = "$~1~%d";
        }
        sprintf((char *)local_1a8.col,pcVar9,(ulong)(uint)Ident->m_nIntegerValue0);
        AsciiToGxtChar(local_1a8.col,(GxtChar *)local_4b0);
        pGVar5 = (GxtChar *)local_4b0;
      }
      else {
        iVar3 = strcasecmp(Ident->m_szText,"DUMMY");
        if (iVar3 == 0) goto LAB_00489f8c;
        pGVar5 = CText::Get(&TheText,Ident->m_szText);
      }
      fVar12 = CFont::GetStringWidth(pGVar5,'\x01','\0');
      if (fVar11 < fVar12) {
        uVar16 = CONCAT44(0,(float)uVar16 * (fVar11 / fVar12));
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar16;
        CFont::SetScale((float)(float16)auVar15);
      }
      uVar10 = uVar10 - 1;
      Ident = Ident + 1;
    } while (uVar10 != 0);
  }
  if (this->m_bExtraCell == false) {
    if (uVar8 == 0) goto LAB_0048a430;
LAB_0048a250:
    UVar6 = (UInt8)(int)(fAlpha * 128.0);
    lVar7 = (long)(int)uVar8 + 1;
    pcVar9 = (char *)((long)&this->super_CWidget + (long)(int)uVar8 * 0x10c + 0x98);
    do {
      local_4c8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(this->super_CWidget).m_RectScreen.left
      ;
      local_4c0 = (this->super_CWidget).m_RectScreen.right;
      local_4bc = fVar18 - fVar17;
      local_4c4 = fVar18;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA((CRGBA *)&local_2a8.field_0,'\0','\0','\0',UVar6);
      CRGBA::CRGBA(aCStack_4b8,'\0','\0','\0',UVar6);
      CRGBA::CRGBA(aCStack_4d0,'\0','\0','\0',alpha);
      CRGBA::CRGBA(aCStack_4d8,'\0','\0','\0',alpha);
      CSprite2d::DrawRect((CRect *)&local_4c8.field_0,(CRGBA *)&local_2a8.field_0,aCStack_4b8,
                          aCStack_4d0,aCStack_4d8);
      __s = pcVar9 + -0x80;
      sVar4 = strlen(__s);
      if ((sVar4 == 0) || (iVar3 = strcasecmp(pcVar9,"DUMMY"), iVar3 == 0)) {
        __format = "%d";
        if (*(int *)(pcVar9 + 0x88) == 1) {
          __format = "$~1~%d";
        }
        sprintf((char *)local_1a8.col,__format,(ulong)*(uint *)(pcVar9 + 0x80));
        aStr = &local_1a8;
LAB_0048a3d4:
        AsciiToGxtChar(aStr->col,(GxtChar *)local_4b0);
        this_00 = (CWidgetWager *)CText::Get(&TheText,__s);
        iVar3 = *(int *)(pcVar9 + 0x88);
        pGxtBottom = (CWidgetWager *)local_4b0;
        pGxtTop = this_00;
      }
      else {
        iVar3 = strcasecmp(pcVar9,"BJ_OR2");
        if (iVar3 == 0) {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: CRect RectCell@[???]
                       Begin: lexical_block_4_0_0
                       Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +584] */
          sprintf((char *)local_2a8.col,"%d/%d",*(int *)(pcVar9 + 0x80),*(int *)(pcVar9 + 0x84));
          aStr = &local_2a8;
          goto LAB_0048a3d4;
        }
        pGxtTop = (CWidgetWager *)CText::Get(&TheText,__s);
        this_00 = (CWidgetWager *)CText::Get(&TheText,pcVar9);
        iVar3 = *(int *)(pcVar9 + 0x88);
        pGxtBottom = this_00;
      }
      RectCell_00.top = local_4c4;
      RectCell_00.left = (float)local_4c8;
      RectCell_00.bottom = local_4bc;
      RectCell_00.right = local_4c0;
      RenderRowText(this_00,(GxtChar *)pGxtTop,(GxtChar *)pGxtBottom,RectCell_00,iVar3,fAlpha);
      lVar7 = lVar7 + -1;
      fVar18 = fVar18 - (fVar17 + 1.0);
      pcVar9 = pcVar9 + -0x10c;
    } while (1 < lVar7);
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CRect RectRoulette@[???]
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: float fPadding@[???] */
    local_4b0._0_4_ = (this->super_CWidget).m_RectScreen.left;
    local_4a8 = (this->super_CWidget).m_RectScreen.right;
    fVar11 = fVar18 + fVar17 * -2.5;
    UVar6 = (UInt8)(int)(fAlpha * 128.0);
    local_4b0._4_4_ = fVar18;
    local_4a4 = fVar11;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA((CRGBA *)&local_1a8.field_0,'\0','\0','\0',UVar6);
    CRGBA::CRGBA((CRGBA *)&local_2a8.field_0,'\0','\0','\0',UVar6);
    CRGBA::CRGBA((CRGBA *)&local_4c8.field_0,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_4b8,'\0','\0','\0',alpha);
    CSprite2d::DrawRect((CRect *)local_4b0,(CRGBA *)&local_1a8.field_0,(CRGBA *)&local_2a8.field_0,
                        (CRGBA *)&local_4c8.field_0,aCStack_4b8);
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline float Height(CRect * this) */
    fVar18 = ABS((float)local_4b0._4_4_ - local_4a4) * 0.425;
    fVar12 = ABS((float)local_4b0._4_4_ - local_4a4) * 0.05;
    if (CTouchInterface::m_pWidgets[0x3c] != (CWidget *)0x0) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      local_1a4 = ((float)local_4b0._4_4_ + local_4a4) * 0.5;
      local_19c = local_1a4 - fVar18 * 0.5;
      local_1a4 = fVar18 * 0.5 + local_1a4;
      local_1a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar12 + (float)local_4b0._0_4_);
      local_1a0 = fVar18 + (float)local_1a8;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0x3c],(CRect *)&local_1a8.field_0);
    }
                    /* Begin: lexical_block_3_3 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???] */
    if (CTouchInterface::m_pWidgets[0x3d] != (CWidget *)0x0) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      local_1a0 = local_4a8 - fVar12;
      local_1a4 = ((float)local_4b0._4_4_ + local_4a4) * 0.5;
      local_1a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_1a0 - fVar18);
      local_19c = local_1a4 - fVar18 * 0.5;
      local_1a4 = fVar18 * 0.5 + local_1a4;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0x3d],(CRect *)&local_1a8.field_0);
    }
                    /* Begin: lexical_block_3_4 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x3a] != (CWidget *)0x0) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      local_19c = fVar12 + local_4a4;
      local_1a0 = ((float)local_4b0._0_4_ + local_4a8) * 0.5;
      local_1a4 = fVar18 + local_19c;
      local_1a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_1a0 - fVar18 * 0.5);
      local_1a0 = fVar18 * 0.5 + local_1a0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0x3a],(CRect *)&local_1a8.field_0);
    }
                    /* Begin: lexical_block_3_5 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???] */
    if (CTouchInterface::m_pWidgets[0x3b] != (CWidget *)0x0) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      local_1a4 = (float)local_4b0._4_4_ - fVar12;
      local_1a0 = ((float)local_4b0._0_4_ + local_4a8) * 0.5;
      local_19c = local_1a4 - fVar18;
      local_1a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_1a0 - fVar18 * 0.5);
      local_1a0 = fVar18 * 0.5 + local_1a0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0x3b],(CRect *)&local_1a8.field_0);
    }
                    /* Begin: lexical_block_3_6 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???] */
    if (CTouchInterface::m_pWidgets[0xb8] != (CWidget *)0x0) {
                    /* Begin: inline float Height(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      local_1a0 = ((float)local_4b0._0_4_ + local_4a8) * 0.5;
      fVar18 = ((float)local_4b0._4_4_ + local_4a4) * 0.5;
      local_1a4 = ABS((float)local_4b0._4_4_ - local_4a4) * 0.85 * 0.5;
      local_1a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_1a0 - local_1a4);
      local_19c = fVar18 - local_1a4;
      local_1a0 = local_1a4 + local_1a0;
      local_1a4 = local_1a4 + fVar18;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0xb8],(CRect *)&local_1a8.field_0);
    }
                    /* Begin: lexical_block_4
                       Unresolved local var: int ndx@[???] */
    fVar18 = fVar11;
    if (uVar8 != 0) goto LAB_0048a250;
LAB_0048a430:
    UVar6 = (UInt8)(int)(fAlpha * 128.0);
  }
  local_2a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(this->super_CWidget).m_RectScreen.left;
  local_2a0 = (this->super_CWidget).m_RectScreen.right;
  local_29c = fVar18 + fVar17 * -1.25;
  local_2a4 = fVar18;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_4c8.field_0,'\0','\0','\0',UVar6);
  CRGBA::CRGBA(aCStack_4b8,'\0','\0','\0',UVar6);
  CRGBA::CRGBA(aCStack_4d0,'\0','\0','\0',alpha);
  CRGBA::CRGBA(aCStack_4d8,'\0','\0','\0',alpha);
  CSprite2d::DrawRect((CRect *)&local_2a8.field_0,(CRGBA *)&local_4c8.field_0,aCStack_4b8,
                      aCStack_4d0,aCStack_4d8);
  RectCell.top = local_2a4;
  RectCell.left = (float)local_2a8;
  RectCell.right = local_2a0;
  RectCell.bottom = local_29c;
  RenderTitleText(this,RectCell,fAlpha);
LAB_0048a4e8:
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
| 0 | `0x489d70` | **CALLOTHER** | `(unique, 0x10000213, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x489d74` | **INT_ADD** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000213, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x489d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x489d74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a16, 8)` | Type cast without changing bit representation |
| 4 | `0x489d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x489d80` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x489d80` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x100005fe, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x489d80` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x489d80` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x489d80` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x489d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a1e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x489d80` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x489d84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x489d84` | **CBRANCH** | `` | `(ram, 0x48a4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x489d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x489d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000a26, 8)` | Direct function call |
| 16 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x489d90` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x489d90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x489d90` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x489d90` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x489d90` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x489d90` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x489d90` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x489d90` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x489d94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x489d94` | **CBRANCH** | `` | `(ram, 0x489db4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x489da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000a2e, 8), (unique, 0x1000056e, 8)` | Direct function call |
| 42 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x489da4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x489da4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x489da4` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x489da4` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x489da4` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x489da4` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x489da4` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x489da4` | **COPY** | `(unique, 0x1000056e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 65 | `0x489da4` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x489da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x489dac` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x489db0` | **BRANCH** | `` | `(ram, 0x489db8, 1)` | Unconditional jump to target address |
| 69 | `0x489db4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x489db8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x489db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x489db8` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x489db8` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x489db8` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x489db8` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x489db8` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x489db8` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x489db8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000616, 8), (const, 0x1, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x489dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000a36, 8)` | Direct function call |
| 96 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x489dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x489dc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x489dc0` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x489dc0` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x489dc0` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x489dc0` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x489dc0` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x489dc0` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x489dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x489dc4` | **CBRANCH** | `` | `(ram, 0x489de0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x489dd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000a3e, 8), (unique, 0x1000057e, 8)` | Direct function call |
| 122 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x489dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x489dd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x489dd4` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x489dd4` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x489dd4` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x489dd4` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x489dd4` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x489dd4` | **COPY** | `(unique, 0x1000057e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 145 | `0x489dd4` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x489dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x489ddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x489ddc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x489de0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x489de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x489de0` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x489de0` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x489de0` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x489de0` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x489de0` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x489de0` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x489de0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x489de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000a46, 8)` | Direct function call |
| 175 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x489de8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x489de8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x489de8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x489de8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x489de8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x489de8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x489de8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x489de8` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x489dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x489dec` | **CBRANCH** | `` | `(ram, 0x489e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x489dfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000a4e, 8), (unique, 0x1000058e, 8)` | Direct function call |
| 201 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x489dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x489dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x489dfc` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x489dfc` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x489dfc` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x489dfc` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x489dfc` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x489dfc` | **COPY** | `(unique, 0x1000058e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 224 | `0x489dfc` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x489e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x489e04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x489e04` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x489e08` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x489e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x489e08` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x489e08` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x489e08` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x489e08` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x489e08` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x489e08` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x489e08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000636, 8), (const, 0x3, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x489e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000a56, 8)` | Direct function call |
| 254 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x489e10` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x489e10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x489e10` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x489e10` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x489e10` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x489e10` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x489e10` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x489e10` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x489e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x489e14` | **CBRANCH** | `` | `(ram, 0x489e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x489e24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000a5e, 8), (unique, 0x1000059e, 8)` | Direct function call |
| 280 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x489e24` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x489e24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x489e24` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x489e24` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x489e24` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x489e24` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x489e24` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x489e24` | **COPY** | `(unique, 0x1000059e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 303 | `0x489e24` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x489e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x489e2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x489e2c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 307 | `0x489e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x489e30` | **CBRANCH** | `` | `(ram, 0x48a4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x489e30` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x489e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x489e30` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x489e30` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x489e30` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x489e30` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x489e30` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x489e38` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x489e38` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x489e38` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000646, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x489e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x489e3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x489e3c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x489e3c` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x10000656, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x489e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x489e48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 341 | `0x489e4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 342 | `0x489e50` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 343 | `0x489e58` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000533, 4)` | P-code operation |
| 344 | `0x489e58` | **INT_ZEXT** | `(unique, 0x10000533, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x489e5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 346 | `0x489e68` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40a80000, 4)` | Floating-point division |
| 347 | `0x489e6c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 348 | `0x489e70` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 349 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x489e70` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x489e70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x489e70` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x489e70` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x489e70` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x489e70` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x489e70` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x489e78` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 368 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x489e78` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x489e78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x489e78` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x489e78` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x489e78` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x489e78` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x489e78` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x489e80` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 387 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x489e80` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x489e80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x489e80` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x489e80` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x489e80` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x489e80` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x489e80` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x489e88` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 406 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x489e88` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x489e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x489e88` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x489e88` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x489e88` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x489e88` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x489e88` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x489e8c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 425 | `0x489e90` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 426 | `0x489e90` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10000a66, 16)` | P-code operation |
| 427 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x489e90` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x489e90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x489e90` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x489e90` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x489e90` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x489e90` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x489e90` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x489e90` | **CAST** | `(unique, 0x10000a66, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 446 | `0x489e98` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 447 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x489e98` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x489e98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x489e98` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x489e98` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x489e98` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x489e98` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x489e98` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x489e9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 466 | `0x489ea0` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 467 | `0x489ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x489eb8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 469 | `0x489eb8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 470 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x489eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x489eb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x489eb8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x489eb8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x489eb8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x489eb8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x489eb8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x489ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x489ec0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 490 | `0x489ec0` | **SUBPIECE** | `(unique, 0x10000a76, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x489ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x489ec0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x489ec0` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x489ec0` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x489ec0` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x489ec0` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x489ec0` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x489ec0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| 510 | `0x489ecc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (const, 0x3c8f5c29, 4)` | Floating-point multiplication |
| 511 | `0x489ecc` | **PIECE** | `(register, 0x5120, 8)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 512 | `0x489ed0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 513 | `0x489ed0` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 514 | `0x489ed0` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5120, 8)` | Direct copy/assignment of a value |
| 515 | `0x489ed4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 516 | `0x489ed4` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10000a7a, 16)` | P-code operation |
| 517 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x489ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x489ed4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x489ed4` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x489ed4` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x489ed4` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x489ed4` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x489ed4` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x489ed4` | **CAST** | `(unique, 0x10000a7a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 536 | `0x489edc` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 537 | `0x489edc` | **CBRANCH** | `` | `(ram, 0x489ff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 538 | `0x489efc` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d8, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x489f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x489f08` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e220, 8)` | Direct copy/assignment of a value |
| 541 | `0x489f0c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 542 | `0x489f14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x489f14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x489f14` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x489f14` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x489f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x489f14` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x489f14` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x489f14` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x489f14` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x489f14` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x489f14` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x489f14` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x1000067e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x489f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x489f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8)` | Load value from memory address |
| 568 | `0x489f18` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x489f18` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x489f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x489f24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 572 | `0x489f28` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 573 | `0x489f2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbd8a3d71, 4)` | Floating-point multiplication |
| 574 | `0x489f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 575 | `0x489f30` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 576 | `0x489f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005d6, 8), (unique, 0x10000a8a, 8)` | Direct function call |
| 577 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x489f34` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x489f34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x489f34` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x489f34` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x489f34` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x489f34` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x489f34` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x489f34` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x489f34` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 597 | `0x489f40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 598 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x489f40` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x489f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x489f40` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x489f40` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x489f40` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x489f40` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x489f40` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x489f48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 617 | `0x489f48` | **CBRANCH** | `` | `(ram, 0x489f5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 618 | `0x489f4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 619 | `0x489f50` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 620 | `0x489f50` | **SUBPIECE** | `(register, 0x5120, 4)` | `(register, 0x5120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 621 | `0x489f50` | **PIECE** | `(register, 0x5120, 8)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 622 | `0x489f54` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 623 | `0x489f54` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 624 | `0x489f54` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5120, 8)` | Direct copy/assignment of a value |
| 625 | `0x489f58` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 626 | `0x489f58` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10000a92, 16)` | P-code operation |
| 627 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x489f58` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x489f58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x489f58` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x489f58` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x489f58` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x489f58` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x489f58` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x489f58` | **CAST** | `(unique, 0x10000a92, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 646 | `0x489f5c` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x489f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x489f5c` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x489f5c` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x489f5c` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x489f5c` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x489f5c` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x489f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000aa2, 8)` | Direct function call |
| 666 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x489f60` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x489f60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x489f60` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x489f60` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x489f60` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x489f60` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x489f60` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x489f60` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 685 | `0x489f64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 686 | `0x489f64` | **CBRANCH** | `` | `(ram, 0x489f8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x489f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x489f74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ae, 8)` | Direct function call |
| 689 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x489f74` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x489f74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x489f74` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x489f74` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x489f74` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x489f74` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x489f74` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x489f74` | **COPY** | `(unique, 0x100005ae, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 708 | `0x489f78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 709 | `0x489f78` | **CBRANCH** | `` | `(ram, 0x489f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 710 | `0x489f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005de, 8), (unique, 0x23700, 8)` | Direct function call |
| 711 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x489f84` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x489f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x489f84` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x489f84` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x489f84` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x489f84` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x489f84` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x489f84` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x489f88` | **BRANCH** | `` | `(ram, 0x489fc0, 1)` | Unconditional jump to target address |
| 731 | `0x489f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 732 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x489f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x489f8c` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x489f8c` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x489f8c` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x489f8c` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x489f8c` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x489f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x489f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x489f90` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000aaa, 4)` | Zero-extend integer to a larger bit-width |
| 753 | `0x489f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x489f90` | **CAST** | `(unique, 0x10000aaa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 755 | `0x489f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x489f98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 757 | `0x489f9c` | **CBRANCH** | `` | `(ram, 0x489fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 758 | `0x489f9c` | **COPY** | `(unique, 0x100009de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 759 | `0x489fa4` | **BRANCH** | `` | `(ram, 0x489fac, 1)` | Unconditional jump to target address |
| 760 | `0x489fa4` | **COPY** | `(unique, 0x100009d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 761 | `0x489fac` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000ab6, 8), (register, 0x4008, 8), (...` | Direct function call |
| 762 | `0x489fac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100009d6, 8), (unique, 0x100009de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x489fac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x489fac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x489fac` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x489fac` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x489fac` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x489fac` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x489fac` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x489fac` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 782 | `0x489fac` | **CAST** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000aae, 8)` | Type cast without changing bit representation |
| 783 | `0x489fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x489fb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x489fb8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000abe, 8), (unique, 0x10000ac6, 8)` | Direct function call |
| 786 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x489fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x489fb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x489fb8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x489fb8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x489fb8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x489fb8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x489fb8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x489fb8` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 805 | `0x489fb8` | **CAST** | `(unique, 0x10000ac6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 806 | `0x489fbc` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x489fbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ace, 8)` | Type cast without changing bit representation |
| 808 | `0x489fc0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x489fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x489fc0` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x489fc0` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x489fc0` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x489fc0` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x489fc0` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x489fc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 828 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x489fc8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x489fc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x489fc8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x489fc8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x489fc8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x489fc8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x489fc8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x489fd0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 847 | `0x489fd0` | **CBRANCH** | `` | `(ram, 0x489fe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 848 | `0x489fd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 849 | `0x489fd8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 850 | `0x489fd8` | **SUBPIECE** | `(register, 0x5120, 4)` | `(register, 0x5120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 851 | `0x489fd8` | **PIECE** | `(register, 0x5120, 8)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 852 | `0x489fdc` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 853 | `0x489fdc` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 854 | `0x489fdc` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5120, 8)` | Direct copy/assignment of a value |
| 855 | `0x489fe0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 856 | `0x489fe0` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10000ad6, 16)` | P-code operation |
| 857 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x489fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x489fe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x489fe0` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x489fe0` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x489fe0` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x489fe0` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x489fe0` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x489fe0` | **CAST** | `(unique, 0x10000ad6, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 876 | `0x489fe4` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 877 | `0x489fe4` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x489fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x489fe4` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x489fe4` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x489fe4` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x489fe4` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x489fe4` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x489fe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x489fec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 898 | `0x489fec` | **CBRANCH** | `` | `(ram, 0x489f14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 899 | `0x489ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 900 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x489ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x489ff0` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x489ff0` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x489ff0` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x489ff0` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x489ff0` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x489ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x489ff4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 920 | `0x489ff4` | **CBRANCH** | `` | `(ram, 0x48a420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 921 | `0x489ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8)` | Load value from memory address |
| 922 | `0x489ff8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x489ff8` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x489ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ee, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x489ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 926 | `0x489ffc` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x489ffc` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000706, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x489ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x48a004` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5100, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 930 | `0x48a004` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 931 | `0x48a008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 932 | `0x48a008` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 933 | `0x48a00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x48a030` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000aee, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 935 | `0x48a030` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 936 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(unique, 0x48f00, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(unique, 0x10000a0a, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(unique, 0x48f00, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(unique, 0x10000a0e, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x48a030` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x48a030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x48a030` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x48a030` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x48a030` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x48a030` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x48a030` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x48a030` | **COPY** | `(unique, 0x10000a0a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 955 | `0x48a030` | **COPY** | `(unique, 0x10000a0e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 956 | `0x48a030` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 957 | `0x48a030` | **CAST** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000ae6, 8)` | Type cast without changing bit representation |
| 958 | `0x48a034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x48a048` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000afe, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 960 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x48a048` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x48a048` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x48a048` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x48a048` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x48a048` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x48a048` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x48a048` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x48a048` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 979 | `0x48a048` | **CAST** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000af6, 8)` | Type cast without changing bit representation |
| 980 | `0x48a04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x48a060` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b0e, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 982 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x48a060` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x48a060` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x48a060` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x48a060` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x48a060` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x48a060` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x48a060` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x48a060` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1001 | `0x48a060` | **CAST** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000b06, 8)` | Type cast without changing bit representation |
| 1002 | `0x48a064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x48a078` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1004 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x48a078` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x48a078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x48a078` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x48a078` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x48a078` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x48a078` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x48a078` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x48a07c` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x48a07c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b16, 8)` | Type cast without changing bit representation |
| 1024 | `0x48a080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x48a084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x48a088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x48a08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x48a090` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x10000b26, 8), (u...` | Direct function call |
| 1029 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x48a090` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x48a090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x48a090` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x48a090` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x48a090` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x48a090` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x48a090` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x48a090` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1048 | `0x48a090` | **CAST** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b1e, 8)` | Type cast without changing bit representation |
| 1049 | `0x48a090` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1050 | `0x48a090` | **CAST** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000b2e, 8)` | Type cast without changing bit representation |
| 1051 | `0x48a090` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1052 | `0x48a090` | **CAST** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000b3e, 8)` | Type cast without changing bit representation |
| 1053 | `0x48a0b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000b4e, 4), (stack, 0xfffffffffffffb5c, 4)` | Floating-point subtraction |
| 1054 | `0x48a0b8` | **CAST** | `(unique, 0x10000b4e, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 1055 | `0x48a0bc` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 1056 | `0x48a0c0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (const, 0x3ed9999a, 4)` | Floating-point multiplication |
| 1057 | `0x48a0c4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 1058 | `0x48a0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1059 | `0x48a0c8` | **CBRANCH** | `` | `(ram, 0x48a108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x48a0d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000b52, 4), (stack, 0xfffffffffffffb5c, 4)` | Floating-point addition |
| 1061 | `0x48a0d0` | **CAST** | `(unique, 0x10000b52, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 1062 | `0x48a0d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1063 | `0x48a0dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1064 | `0x48a0e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1065 | `0x48a0e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1066 | `0x48a0e8` | **FLOAT_ADD** | `(unique, 0x10000b5a, 4)` | `(register, 0x5180, 4), (unique, 0x10000b56, 4)` | Floating-point addition |
| 1067 | `0x48a0e8` | **CAST** | `(unique, 0x10000b56, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Type cast without changing bit representation |
| 1068 | `0x48a0e8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b5a, 4)` | Type cast without changing bit representation |
| 1069 | `0x48a0ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x10000b5e, 4)` | Floating-point addition |
| 1070 | `0x48a0ec` | **CAST** | `(unique, 0x10000b5e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1071 | `0x48a0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x48a104` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d21f0, 8), (unique, 0x10000b6a, 8)` | Direct function call |
| 1073 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(register, 0x5020, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(register, 0x5000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5040, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x48a104` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5060, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x48a104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x48a104` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x48a104` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x48a104` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x48a104` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x48a104` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x48a104` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1092 | `0x48a104` | **CAST** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000b62, 8)` | Type cast without changing bit representation |
| 1093 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x48a108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x48a108` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x48a108` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x48a108` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x48a108` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x48a108` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x48a10c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1112 | `0x48a10c` | **CBRANCH** | `` | `(ram, 0x48a150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x48a11c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1114 | `0x48a120` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffb58, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 1115 | `0x48a124` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000b72, 4), (stack, 0xfffffffffffffb5c, 4)` | Floating-point addition |
| 1116 | `0x48a124` | **CAST** | `(unique, 0x10000b72, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 1117 | `0x48a128` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1118 | `0x48a12c` | **FLOAT_SUB** | `(unique, 0x10000b76, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1119 | `0x48a12c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b76, 4)` | Type cast without changing bit representation |
| 1120 | `0x48a130` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1121 | `0x48a134` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1122 | `0x48a138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x48a14c` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d21f8, 8), (unique, 0x10000b82, 8)` | Direct function call |
| 1124 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(register, 0x5040, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(register, 0x5020, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5000, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x48a14c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5060, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x48a14c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x48a14c` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x48a14c` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x48a14c` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x48a14c` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x48a14c` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x48a14c` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1143 | `0x48a14c` | **CAST** | `(unique, 0x10000b82, 8)` | `(unique, 0x10000b7a, 8)` | Type cast without changing bit representation |
| 1144 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x48a150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x48a150` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x48a150` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x48a150` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x48a150` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x48a150` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x48a158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1163 | `0x48a158` | **CBRANCH** | `` | `(ram, 0x48a19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x48a168` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1165 | `0x48a16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x48a170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000b8a, 4), (stack, 0xfffffffffffffb58, 4)` | Floating-point addition |
| 1167 | `0x48a170` | **CAST** | `(unique, 0x10000b8a, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Type cast without changing bit representation |
| 1168 | `0x48a174` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (stack, 0xfffffffffffffb5c, 4)` | Floating-point addition |
| 1169 | `0x48a178` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1170 | `0x48a17c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1171 | `0x48a180` | **FLOAT_SUB** | `(unique, 0x10000b8e, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1172 | `0x48a180` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000b8e, 4)` | Type cast without changing bit representation |
| 1173 | `0x48a184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1174 | `0x48a198` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d21e0, 8), (unique, 0x10000b9a, 8)` | Direct function call |
| 1175 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(register, 0x5060, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(register, 0x5040, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x48a198` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5020, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x48a198` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x48a198` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x48a198` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x48a198` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x48a198` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x48a198` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x48a198` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1194 | `0x48a198` | **CAST** | `(unique, 0x10000b9a, 8)` | `(unique, 0x10000b92, 8)` | Type cast without changing bit representation |
| 1195 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x48a19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x48a19c` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x48a19c` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x48a19c` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x48a19c` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x48a19c` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x48a1a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1214 | `0x48a1a0` | **CBRANCH** | `` | `(ram, 0x48a1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x48a1b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1216 | `0x48a1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x48a1b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000ba2, 4), (stack, 0xfffffffffffffb58, 4)` | Floating-point addition |
| 1218 | `0x48a1b8` | **CAST** | `(unique, 0x10000ba2, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Type cast without changing bit representation |
| 1219 | `0x48a1bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000ba6, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 1220 | `0x48a1bc` | **CAST** | `(unique, 0x10000ba6, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 1221 | `0x48a1c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1222 | `0x48a1c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1223 | `0x48a1c8` | **FLOAT_SUB** | `(unique, 0x10000baa, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1224 | `0x48a1c8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000baa, 4)` | Type cast without changing bit representation |
| 1225 | `0x48a1cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1226 | `0x48a1e0` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d21e8, 8), (unique, 0x10000bb6, 8)` | Direct function call |
| 1227 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(register, 0x5060, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(register, 0x5020, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x48a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5040, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x48a1e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x48a1e0` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x48a1e0` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x48a1e0` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x48a1e0` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x48a1e0` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x48a1e0` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1246 | `0x48a1e0` | **CAST** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000bae, 8)` | Type cast without changing bit representation |
| 1247 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x48a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x48a1e4` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x48a1e4` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x48a1e4` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x48a1e4` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x48a1e4` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x48a1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d25d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1266 | `0x48a1e8` | **CBRANCH** | `` | `(ram, 0x48a248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x48a1fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x48a200` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000bbe, 4), (stack, 0xfffffffffffffb58, 4)` | Floating-point addition |
| 1269 | `0x48a200` | **CAST** | `(unique, 0x10000bbe, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Type cast without changing bit representation |
| 1270 | `0x48a204` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000bc2, 4), (stack, 0xfffffffffffffb5c, 4)` | Floating-point subtraction |
| 1271 | `0x48a204` | **CAST** | `(unique, 0x10000bc2, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 1272 | `0x48a208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000bc6, 4), (stack, 0xfffffffffffffb5c, 4)` | Floating-point addition |
| 1273 | `0x48a208` | **CAST** | `(unique, 0x10000bc6, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 1274 | `0x48a210` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 1275 | `0x48a214` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1276 | `0x48a218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1277 | `0x48a21c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 1278 | `0x48a220` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1279 | `0x48a224` | **FLOAT_SUB** | `(unique, 0x10000bca, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1280 | `0x48a224` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000bca, 4)` | Type cast without changing bit representation |
| 1281 | `0x48a228` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1282 | `0x48a22c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1283 | `0x48a230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1284 | `0x48a244` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d25d0, 8), (unique, 0x10000bd6, 8)` | Direct function call |
| 1285 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(register, 0x5060, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(register, 0x5000, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5020, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x48a244` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5080, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x48a244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x48a244` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x48a244` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x48a244` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x48a244` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x48a244` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x48a244` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1304 | `0x48a244` | **CAST** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000bce, 8)` | Type cast without changing bit representation |
| 1305 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x48a248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x48a248` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x48a248` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x48a248` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x48a248` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x48a248` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x48a24c` | **INT_NOTEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1324 | `0x48a24c` | **CBRANCH** | `` | `(ram, 0x48a430, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x48a24c` | **COPY** | `(unique, 0x100009fe, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1326 | `0x48a250` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100009fe, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x48a250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x48a250` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x48a250` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x48a250` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x48a250` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x48a250` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x48a260` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000bde, 4)` | Sign-extend integer to a larger bit-width |
| 1342 | `0x48a260` | **CAST** | `(unique, 0x10000bde, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 1343 | `0x48a270` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000be2, 4)` | Sign-extend integer to a larger bit-width |
| 1344 | `0x48a270` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x10c, 8)` | Integer multiplication |
| 1345 | `0x48a270` | **CAST** | `(unique, 0x10000be2, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 1346 | `0x48a274` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5100, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 1347 | `0x48a274` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1348 | `0x48a274` | **SUBPIECE** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1349 | `0x48a278` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 1350 | `0x48a284` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1351 | `0x48a288` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1352 | `0x48a28c` | **INT_ADD** | `(unique, 0x10000786, 8)` | `(unique, 0x6df00, 8), (const, 0x98, 8)` | Integer addition |
| 1353 | `0x48a28c` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x48a28c` | **INT_ADD** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000be6, 8), (unique, 0x10000786, 8)` | Integer addition |
| 1355 | `0x48a28c` | **CAST** | `(unique, 0x10000be6, 8)` | `(unique, 0x1000078e, 8)` | Type cast without changing bit representation |
| 1356 | `0x48a28c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bee, 8)` | Type cast without changing bit representation |
| 1357 | `0x48a290` | **BRANCH** | `` | `(ram, 0x48a2b0, 1)` | Unconditional jump to target address |
| 1358 | `0x48a294` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x48a294` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4a, 8)` | Load value from memory address |
| 1360 | `0x48a294` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40d8, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x48a294` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c52, 8)` | Load value from memory address |
| 1362 | `0x48a294` | **CAST** | `(unique, 0x10000c4a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1363 | `0x48a294` | **CAST** | `(unique, 0x10000c52, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 1364 | `0x48a29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x48a2a4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000c62, 8), (unique, 0x1000055e, 8),...` | Direct function call |
| 1366 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x48a2a4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x48a2a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x48a2a4` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x48a2a4` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x48a2a4` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x48a2a4` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x48a2a4` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x48a2a4` | **COPY** | `(unique, 0x1000055e, 8)` | `(const, 0x83f22a, 8)` | Direct copy/assignment of a value |
| 1385 | `0x48a2a4` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1386 | `0x48a2a4` | **CAST** | `(unique, 0x10000c62, 8)` | `(unique, 0x10000c5a, 8)` | Type cast without changing bit representation |
| 1387 | `0x48a2a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x48a2ac` | **BRANCH** | `` | `(ram, 0x48a3d4, 1)` | Unconditional jump to target address |
| 1389 | `0x48a2b0` | **LOAD** | `(unique, 0x10000bf6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8)` | Load value from memory address |
| 1390 | `0x48a2b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x48a2b0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x48a2b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x48a2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x48a2b0` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x48a2b0` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x48a2b0` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x48a2b0` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x48a2b0` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x48a2b0` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x48a2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ae, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x48a2b0` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x48a2b0` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000bf6, 4)` | Type cast without changing bit representation |
| 1411 | `0x48a2b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1412 | `0x48a2b4` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x48a2b4` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100007be, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x48a2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x48a2b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1416 | `0x48a2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x48a2e0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c02, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1418 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(unique, 0x48f00, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(unique, 0x10000a06, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(unique, 0x48f00, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(register, 0x5000, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x48a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x48a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x48a2e0` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x48a2e0` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x48a2e0` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x48a2e0` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x48a2e0` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x48a2e0` | **COPY** | `(unique, 0x10000a06, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1437 | `0x48a2e0` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1438 | `0x48a2e0` | **CAST** | `(unique, 0x10000c02, 8)` | `(unique, 0x10000bfa, 8)` | Type cast without changing bit representation |
| 1439 | `0x48a2e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x48a2f8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1441 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x48a2f8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x48a2f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x48a2f8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x48a2f8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x48a2f8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x48a2f8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x48a2f8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x48a2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x48a310` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1461 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x48a310` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x48a310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x48a310` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x48a310` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x48a310` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x48a310` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x48a310` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x48a314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x48a328` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1481 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x48a328` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x48a328` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x48a328` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x48a328` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x48a328` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x48a328` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x48a328` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x48a32c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x48a330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x48a334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x48a338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x48a33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x48a340` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x10000c12, 8), (unique, 0x10000c22, 8),...` | Direct function call |
| 1505 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x48a340` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x48a340` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x48a340` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x48a340` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x48a340` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x48a340` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x48a340` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x48a340` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1524 | `0x48a340` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0x10000c0a, 8)` | Type cast without changing bit representation |
| 1525 | `0x48a340` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1526 | `0x48a340` | **CAST** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 1527 | `0x48a344` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x48a34c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40e0, 8)` | Direct function call |
| 1529 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x48a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x48a34c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x48a34c` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x48a34c` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x48a34c` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x48a34c` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x48a34c` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x48a350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1548 | `0x48a350` | **CBRANCH** | `` | `(ram, 0x48a3a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x48a35c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40d8, 8), (unique, 0x100005be, 8)` | Direct function call |
| 1550 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x48a35c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x48a35c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x48a35c` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x48a35c` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x48a35c` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x48a35c` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x48a35c` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x48a35c` | **COPY** | `(unique, 0x100005be, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 1569 | `0x48a360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1570 | `0x48a360` | **CBRANCH** | `` | `(ram, 0x48a3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1571 | `0x48a36c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40d8, 8), (unique, 0x1000054e, 8)` | Direct function call |
| 1572 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x48a36c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x48a36c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x48a36c` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x48a36c` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x48a36c` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x48a36c` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x48a36c` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x48a36c` | **COPY** | `(unique, 0x1000054e, 8)` | `(const, 0x83e727, 8)` | Direct copy/assignment of a value |
| 1591 | `0x48a370` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1592 | `0x48a370` | **CBRANCH** | `` | `(ram, 0x48a294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x48a37c` | **CALL** | `(unique, 0x10000c92, 8)` | `(ram, 0x319730, 8), (unique, 0x100005e6, 8), (register, 0x40e0, 8)` | Direct function call |
| 1594 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x48a37c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x48a37c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x48a37c` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x48a37c` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x48a37c` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x48a37c` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x48a37c` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x48a37c` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x48a37c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 1614 | `0x48a38c` | **CALL** | `(unique, 0x10000c9a, 8)` | `(ram, 0x319730, 8), (unique, 0x100005ee, 8), (register, 0x40d8, 8)` | Direct function call |
| 1615 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x48a38c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x48a38c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x48a38c` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x48a38c` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x48a38c` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x48a38c` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x48a38c` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x48a38c` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x48a38c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c9a, 8)` | Type cast without changing bit representation |
| 1635 | `0x48a398` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1636 | `0x48a398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca2, 8)` | Load value from memory address |
| 1637 | `0x48a398` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1638 | `0x48a3a4` | **BRANCH** | `` | `(ram, 0x48a3fc, 1)` | Unconditional jump to target address |
| 1639 | `0x48a3a4` | **COPY** | `(unique, 0x100009c6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1640 | `0x48a3a4` | **COPY** | `(unique, 0x100009f6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1641 | `0x48a3a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x48a3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2a, 8)` | Load value from memory address |
| 1643 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x48a3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x48a3a8` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x48a3a8` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x48a3a8` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x48a3a8` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x48a3a8` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x48a3a8` | **CAST** | `(unique, 0x10000c2a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1662 | `0x48a3ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1663 | `0x48a3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c32, 8)` | Load value from memory address |
| 1664 | `0x48a3ac` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1665 | `0x48a3ac` | **CAST** | `(unique, 0x10000c32, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1666 | `0x48a3b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x48a3b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1668 | `0x48a3b8` | **CBRANCH** | `` | `(ram, 0x48a3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1669 | `0x48a3b8` | **COPY** | `(unique, 0x100009ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1670 | `0x48a3c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e220, 8)` | Direct copy/assignment of a value |
| 1671 | `0x48a3c4` | **BRANCH** | `` | `(ram, 0x48a3cc, 1)` | Unconditional jump to target address |
| 1672 | `0x48a3c4` | **COPY** | `(unique, 0x100009e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1673 | `0x48a3cc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000c42, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1674 | `0x48a3cc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100009e6, 8), (unique, 0x100009ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x48a3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x48a3cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x48a3cc` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x48a3cc` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x48a3cc` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x48a3cc` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x48a3cc` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x48a3cc` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1694 | `0x48a3cc` | **CAST** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000c3a, 8)` | Type cast without changing bit representation |
| 1695 | `0x48a3d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x48a3d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x48a3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x48a3d4` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x48a3d4` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x48a3d4` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x48a3d4` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x48a3d4` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x48a3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x48a3d8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000c6a, 8), (unique, 0x10000c72, 8)` | Direct function call |
| 1717 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x48a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x48a3d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x48a3d8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x48a3d8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x48a3d8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x48a3d8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x48a3d8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x48a3d8` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1736 | `0x48a3d8` | **CAST** | `(unique, 0x10000c72, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1737 | `0x48a3e4` | **CALL** | `(unique, 0x10000c7a, 8)` | `(ram, 0x319730, 8), (unique, 0x100005f6, 8), (register, 0x40e0, 8)` | Direct function call |
| 1738 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x48a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x48a3e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x48a3e4` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x48a3e4` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x48a3e4` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x48a3e4` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x48a3e4` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x48a3e4` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x48a3e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c7a, 8)` | Type cast without changing bit representation |
| 1758 | `0x48a3f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1759 | `0x48a3f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c82, 8)` | Load value from memory address |
| 1760 | `0x48a3f0` | **CAST** | `(unique, 0x10000c82, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1761 | `0x48a3f4` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x48a3f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8a, 8)` | Type cast without changing bit representation |
| 1763 | `0x48a3f8` | **COPY** | `(unique, 0x100009ce, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1764 | `0x48a3fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x48a3fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100009c6, 8), (unique, 0x100009ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x48a3fc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100009f6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x48a3fc` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x48a3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x48a3fc` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x48a3fc` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x48a3fc` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x48a3fc` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x48a3fc` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x48a400` | **CALL** | `` | `(ram, 0x48a52c, 8), (register, 0x4000, 8), (unique, 0x10000cae, 8), (...` | Direct function call |
| 1787 | `0x48a400` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x30, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1788 | `0x48a400` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1789 | `0x48a400` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1790 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x48a400` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x48a400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x48a400` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x48a400` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x48a400` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x48a400` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x48a400` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x48a400` | **COPY** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffb44, 4)` | Direct copy/assignment of a value |
| 1809 | `0x48a400` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffb40, 4)` | Direct copy/assignment of a value |
| 1810 | `0x48a400` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffb3c, 4)` | Direct copy/assignment of a value |
| 1811 | `0x48a400` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000caa, 4)` | Direct copy/assignment of a value |
| 1812 | `0x48a400` | **CAST** | `(unique, 0x10000caa, 4)` | `(stack, 0xfffffffffffffb38, 4)` | Type cast without changing bit representation |
| 1813 | `0x48a400` | **CAST** | `(unique, 0x10000cae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1814 | `0x48a400` | **CAST** | `(unique, 0x10000cb6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1815 | `0x48a404` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1816 | `0x48a408` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1817 | `0x48a410` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffef4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1818 | `0x48a414` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 1819 | `0x48a414` | **CBRANCH** | `` | `(ram, 0x48a2b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x48a42c` | **INT_EQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1821 | `0x48a42c` | **CBRANCH** | `` | `(ram, 0x48a250, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1822 | `0x48a430` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5100, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 1823 | `0x48a430` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1824 | `0x48a430` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100009fe, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x48a430` | **SUBPIECE** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1826 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x48a430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x48a430` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x48a430` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x48a430` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x48a430` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x48a430` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x48a434` | **LOAD** | `(unique, 0x10000cbe, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098e, 8)` | Load value from memory address |
| 1845 | `0x48a434` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x48a434` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x48a434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x48a434` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x48a434` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x48a434` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x48a434` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x48a434` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x48a434` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x48a434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x48a434` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x48a434` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000cbe, 4)` | Type cast without changing bit representation |
| 1869 | `0x48a438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1870 | `0x48a438` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x48a438` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000846, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x48a438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x48a440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xbfa00000, 4)` | Floating-point multiplication |
| 1874 | `0x48a440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1875 | `0x48a444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x48a468` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000cca, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1877 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(unique, 0x48f00, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(unique, 0x10000a12, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(unique, 0x48f00, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(register, 0x5000, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x48a468` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x48a468` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x48a468` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x48a468` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x48a468` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x48a468` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x48a468` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x48a468` | **COPY** | `(unique, 0x10000a12, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1900 | `0x48a468` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1901 | `0x48a468` | **CAST** | `(unique, 0x10000cca, 8)` | `(unique, 0x10000cc2, 8)` | Type cast without changing bit representation |
| 1902 | `0x48a46c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x48a480` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1904 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x48a480` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x48a480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x48a480` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x48a480` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x48a480` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x48a480` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x48a480` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x48a484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x48a498` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1928 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x48a498` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x48a498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x48a498` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x48a498` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x48a498` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x48a498` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x48a498` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x48a49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x48a4b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1952 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x48a4b0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x48a4b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x48a4b0` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x48a4b0` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x48a4b0` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x48a4b0` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x48a4b0` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x48a4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x48a4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x48a4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x48a4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x48a4c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x48a4c8` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x10000cda, 8), (unique, 0x10000cea, 8),...` | Direct function call |
| 1980 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x48a4c8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x48a4c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x48a4c8` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x48a4c8` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x48a4c8` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x48a4c8` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x48a4c8` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x48a4c8` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2003 | `0x48a4c8` | **CAST** | `(unique, 0x10000cda, 8)` | `(unique, 0x10000cd2, 8)` | Type cast without changing bit representation |
| 2004 | `0x48a4c8` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2005 | `0x48a4c8` | **CAST** | `(unique, 0x10000cea, 8)` | `(unique, 0x10000ce2, 8)` | Type cast without changing bit representation |
| 2006 | `0x48a4d8` | **PIECE** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000513, 4), (unique, 0x1000050f, 4)` | Concatenate two values into a larger one |
| 2007 | `0x48a4d8` | **PIECE** | `(unique, 0x1000050f, 12)` | `(unique, 0x10000517, 4), (unique, 0x1000050f, 8)` | Concatenate two values into a larger one |
| 2008 | `0x48a4d8` | **PIECE** | `(unique, 0x1000050f, 16)` | `(unique, 0x1000051b, 4), (unique, 0x1000050f, 12)` | Concatenate two values into a larger one |
| 2009 | `0x48a4d8` | **COPY** | `(unique, 0x1000051b, 4)` | `(stack, 0xfffffffffffffd64, 4)` | Direct copy/assignment of a value |
| 2010 | `0x48a4d8` | **COPY** | `(unique, 0x10000517, 4)` | `(stack, 0xfffffffffffffd60, 4)` | Direct copy/assignment of a value |
| 2011 | `0x48a4d8` | **COPY** | `(unique, 0x10000513, 4)` | `(stack, 0xfffffffffffffd5c, 4)` | Direct copy/assignment of a value |
| 2012 | `0x48a4d8` | **COPY** | `(unique, 0x1000050f, 4)` | `(unique, 0x10000cf2, 4)` | Direct copy/assignment of a value |
| 2013 | `0x48a4d8` | **CAST** | `(unique, 0x10000cf2, 4)` | `(stack, 0xfffffffffffffd58, 4)` | Type cast without changing bit representation |
| 2014 | `0x48a4e4` | **CALL** | `` | `(ram, 0x48a6c0, 8), (register, 0x4000, 8), (unique, 0x1000050f, 16), ...` | Direct function call |
| 2015 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x48a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x48a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x48a4e4` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x48a4e4` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x48a4e4` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x48a4e4` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x48a4e4` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x48a4e8` | **INT_ADD** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000213, 8), (const, 0x28, 8)` | Integer addition |
| 2038 | `0x48a4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2039 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x48a4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x48a4e8` | **MULTIEQUAL** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x48a4e8` | **MULTIEQUAL** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x48a4e8` | **MULTIEQUAL** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x48a4e8` | **MULTIEQUAL** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x48a4e8` | **MULTIEQUAL** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x48a4e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf6, 8)` | Type cast without changing bit representation |
| 2062 | `0x48a4f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 2063 | `0x48a4f4` | **CBRANCH** | `` | `(ram, 0x48a528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x48a524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2065 | `0x48a524` | **COPY** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8)` | Direct copy/assignment of a value |
| 2066 | `0x48a524` | **COPY** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8)` | Direct copy/assignment of a value |
| 2067 | `0x48a524` | **COPY** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8)` | Direct copy/assignment of a value |
| 2068 | `0x48a524` | **COPY** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8)` | Direct copy/assignment of a value |
| 2069 | `0x48a524` | **COPY** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8)` | Direct copy/assignment of a value |
| 2070 | `0x48a528` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2071 | `0x48a528` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2072 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb3c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb44, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 4)` | `(stack, 0xfffffffffffffb58, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x48a528` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x48a528` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x48a528` | **INDIRECT** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x48a528` | **COPY** | `(ram, 0x9d21e0, 8)` | `(ram, 0x9d21e0, 8)` | Direct copy/assignment of a value |
| 2091 | `0x48a528` | **INDIRECT** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x48a528` | **COPY** | `(ram, 0x9d21e8, 8)` | `(ram, 0x9d21e8, 8)` | Direct copy/assignment of a value |
| 2093 | `0x48a528` | **INDIRECT** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x48a528` | **COPY** | `(ram, 0x9d21f0, 8)` | `(ram, 0x9d21f0, 8)` | Direct copy/assignment of a value |
| 2095 | `0x48a528` | **INDIRECT** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x48a528` | **COPY** | `(ram, 0x9d21f8, 8)` | `(ram, 0x9d21f8, 8)` | Direct copy/assignment of a value |
| 2097 | `0x48a528` | **INDIRECT** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x48a528` | **COPY** | `(ram, 0x9d25d0, 8)` | `(ram, 0x9d25d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_4a4 | (unique, 0x10000a0e, 4) | ? | — | 8960 | 11935 | 2975 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8933 | 9010 | 77 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8933 | 9014 | 81 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8934 | 9014 | 80 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8935 | 9014 | 79 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8935 | 9013 | 78 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8936 | 9013 | 77 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8937 | 9013 | 76 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8937 | 9012 | 75 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8938 | 9012 | 74 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8939 | 9012 | 73 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8939 | 9011 | 72 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8940 | 9011 | 71 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8941 | 9011 | 70 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8941 | 8942 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8942 | 8943 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8943 | 8944 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8944 | 8945 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8945 | 8946 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8946 | 8947 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8947 | 8948 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8948 | 8949 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8949 | 8997 | 48 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8950 | 8997 | 47 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8950 | 8951 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8951 | 9008 | 57 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8952 | 9008 | 56 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8953 | 9008 | 55 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8953 | 9003 | 50 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8954 | 9003 | 49 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8957 | 9001 | 44 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8955 | 9003 | 48 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8955 | 8956 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8956 | 9001 | 45 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8958 | 9001 | 43 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8958 | 8995 | 37 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8959 | 8995 | 36 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8995 | 8997 | 2 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8993 | 8996 | 3 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8960 | 8961 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8961 | 8962 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8962 | 8963 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8963 | 8964 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 720 | 9009 | 8289 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8965 | 9009 | 44 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 842 | 9009 | 8167 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8966 | 9007 | 41 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 930 | 9007 | 8077 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8967 | 9002 | 35 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8968 | 9002 | 34 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8968 | 9000 | 32 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 1090 | 9000 | 7910 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8969 | 8992 | 23 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8992 | 8994 | 2 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8994 | 9004 | 10 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8979 | 8999 | 20 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8970 | 9004 | 34 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8970 | 8971 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8971 | 8972 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8972 | 8973 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8973 | 8974 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8974 | 8975 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8975 | 9006 | 31 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8976 | 9006 | 30 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8978 | 8982 | 4 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8982 | 8983 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8983 | 8998 | 15 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8977 | 9006 | 29 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8977 | 8999 | 22 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8980 | 8999 | 19 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8980 | 8981 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8981 | 8998 | 17 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8984 | 8998 | 14 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8984 | 9005 | 21 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8993 | 9005 | 12 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8985 | 9005 | 20 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8985 | 8986 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8986 | 8987 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8987 | 8988 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8988 | 8989 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8989 | 8990 | 1 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8990 | 9010 | 20 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8991 | 9010 | 19 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | ? | — | 8991 | 8991 | 0 |
| local_2a8 | (unique, 0x48f00, 4) | ? | — | 9070 | 12029 | 2959 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9018 | 9095 | 77 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9018 | 9099 | 81 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9019 | 9099 | 80 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9020 | 9099 | 79 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9020 | 9098 | 78 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9021 | 9098 | 77 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9022 | 9098 | 76 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9022 | 9097 | 75 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9023 | 9097 | 74 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9024 | 9097 | 73 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9024 | 9096 | 72 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9025 | 9096 | 71 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9095 | 9096 | 1 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9070 | 9071 | 1 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9071 | 9072 | 1 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9072 | 9073 | 1 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9073 | 9074 | 1 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9074 | 12036 | 2962 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9075 | 9095 | 20 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9076 | 9095 | 19 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | ? | — | 9076 | 9076 | 0 |
| local_4a8 | (unique, 0x48f00, 4) | ? | — | 567 | 8878 | 8311 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8851 | 8928 | 77 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8851 | 8932 | 81 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8852 | 8932 | 80 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8853 | 8932 | 79 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8853 | 8931 | 78 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8854 | 8931 | 77 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8855 | 8931 | 76 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8855 | 8930 | 75 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8856 | 8930 | 74 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8857 | 8930 | 73 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8857 | 8929 | 72 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8858 | 8929 | 71 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8859 | 8929 | 70 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8859 | 8860 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8860 | 8861 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8861 | 8862 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8862 | 8863 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8863 | 8864 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8864 | 8865 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8865 | 8866 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8866 | 8867 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8867 | 8915 | 48 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8868 | 8915 | 47 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8868 | 8869 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8869 | 8926 | 57 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8870 | 8926 | 56 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8871 | 8926 | 55 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8871 | 8921 | 50 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8872 | 8921 | 49 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8875 | 8919 | 44 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8873 | 8921 | 48 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8873 | 8874 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8874 | 8919 | 45 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8876 | 8919 | 43 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8876 | 8913 | 37 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8877 | 8913 | 36 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8913 | 8915 | 2 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8911 | 8914 | 3 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8878 | 8879 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8879 | 8880 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8880 | 8881 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8881 | 8882 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8882 | 8927 | 45 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8883 | 8927 | 44 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 837 | 8927 | 8090 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8884 | 8925 | 41 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 925 | 8925 | 8000 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8885 | 8920 | 35 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 1004 | 8920 | 7916 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8886 | 8918 | 32 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 1085 | 8918 | 7833 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8887 | 8910 | 23 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8910 | 8912 | 2 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8912 | 8922 | 10 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8897 | 8917 | 20 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8888 | 8922 | 34 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8888 | 8889 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8889 | 8890 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8890 | 8891 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8891 | 8892 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8892 | 8893 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8893 | 8924 | 31 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8894 | 8924 | 30 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8896 | 8900 | 4 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8900 | 8901 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8901 | 8916 | 15 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8895 | 8924 | 29 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8895 | 8917 | 22 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8898 | 8917 | 19 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8898 | 8899 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8899 | 8916 | 17 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8902 | 8916 | 14 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8902 | 8923 | 21 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8911 | 8923 | 12 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8903 | 8923 | 20 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8903 | 8904 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8904 | 8905 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8905 | 8906 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8906 | 8907 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8907 | 8908 | 1 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8908 | 8928 | 20 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8909 | 8928 | 19 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | ? | — | 8909 | 8909 | 0 |
| local_29c | (register, 0x5000, 4) | ? | — | 1454 | 9316 | 7862 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9264 | 9341 | 77 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9264 | 9345 | 81 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9265 | 9345 | 80 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9266 | 9345 | 79 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9266 | 9344 | 78 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9267 | 9344 | 77 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9268 | 9344 | 76 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9268 | 9343 | 75 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9269 | 9343 | 74 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9270 | 9343 | 73 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9270 | 9342 | 72 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9271 | 9342 | 71 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9341 | 9342 | 1 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9316 | 9317 | 1 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9317 | 9318 | 1 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9318 | 9319 | 1 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9319 | 9320 | 1 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9320 | 11920 | 2600 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9321 | 9341 | 20 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9322 | 9341 | 19 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | ? | — | 9322 | 9322 | 0 |
| local_1a8 | (register, 0x5020, 4) | ? | — | 9378 | 11977 | 2599 |
| local_1a8 | (register, 0x5040, 4) | ? | — | 9379 | 11981 | 2602 |
| local_1a8 | (register, 0x5060, 4) | ? | — | 9382 | 11996 | 2614 |
| local_1a8 | (register, 0x5060, 4) | ? | — | 9381 | 11990 | 2609 |
| local_1a8 | (register, 0x5060, 4) | ? | — | 9380 | 11985 | 2605 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9346 | 9423 | 77 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9346 | 9427 | 81 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9347 | 9427 | 80 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9348 | 9427 | 79 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9348 | 9426 | 78 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9349 | 9426 | 77 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9350 | 9426 | 76 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9350 | 9425 | 75 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9351 | 9425 | 74 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9352 | 9425 | 73 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9352 | 9424 | 72 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9353 | 9424 | 71 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9354 | 9424 | 70 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9354 | 9355 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9355 | 9356 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9356 | 9357 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9357 | 9358 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9358 | 9359 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9359 | 9360 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9360 | 9361 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9361 | 9362 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9362 | 9407 | 45 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9363 | 9407 | 44 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9363 | 9364 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9364 | 9420 | 56 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9365 | 9420 | 55 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9366 | 9420 | 54 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9366 | 9415 | 49 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9367 | 9415 | 48 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9370 | 9413 | 43 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9368 | 9415 | 47 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9368 | 9369 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9369 | 9413 | 44 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9371 | 9413 | 42 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9371 | 9405 | 34 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9372 | 9405 | 33 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9405 | 9407 | 2 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9373 | 9410 | 37 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9373 | 9374 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9374 | 9375 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9375 | 9376 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9376 | 9377 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9377 | 9422 | 45 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9378 | 9422 | 44 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9421 | 9422 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9379 | 9421 | 42 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9416 | 9421 | 5 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9380 | 9416 | 36 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9414 | 9416 | 2 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9381 | 9414 | 33 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9408 | 9414 | 6 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9382 | 9408 | 26 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9408 | 9410 | 2 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9410 | 9417 | 7 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9392 | 9412 | 20 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9383 | 9417 | 34 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9383 | 9384 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9384 | 9385 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9385 | 9386 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9386 | 9387 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9387 | 9388 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9388 | 9419 | 31 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9389 | 9419 | 30 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9391 | 9395 | 4 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9395 | 9396 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9396 | 9411 | 15 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9390 | 9419 | 29 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9390 | 9412 | 22 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9393 | 9412 | 19 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9393 | 9394 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9394 | 9411 | 17 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9397 | 9411 | 14 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9397 | 9418 | 21 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9409 | 9418 | 9 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9398 | 9418 | 20 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9398 | 9399 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9399 | 9400 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9400 | 9401 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9401 | 9402 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9402 | 9403 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9403 | 9423 | 20 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9404 | 9423 | 19 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 9404 | 9404 | 0 |
| local_2a4 | (unique, 0x10000a12, 4) | ? | — | 9152 | 11936 | 2784 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9100 | 9177 | 77 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9100 | 9181 | 81 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9101 | 9181 | 80 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9102 | 9181 | 79 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9102 | 9180 | 78 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9103 | 9180 | 77 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9104 | 9180 | 76 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9104 | 9179 | 75 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9105 | 9179 | 74 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9106 | 9179 | 73 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9106 | 9178 | 72 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9107 | 9178 | 71 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9177 | 9178 | 1 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9152 | 9153 | 1 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9153 | 9154 | 1 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9154 | 9155 | 1 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9155 | 9156 | 1 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9156 | 11922 | 2766 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9157 | 9177 | 20 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9158 | 9177 | 19 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | ? | — | 9158 | 9158 | 0 |
| local_2a0 | (unique, 0x48f00, 4) | ? | — | 1446 | 9234 | 7788 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9182 | 9259 | 77 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9182 | 9263 | 81 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9183 | 9263 | 80 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9184 | 9263 | 79 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9184 | 9262 | 78 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9185 | 9262 | 77 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9186 | 9262 | 76 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9186 | 9261 | 75 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9187 | 9261 | 74 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9188 | 9261 | 73 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9188 | 9260 | 72 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9189 | 9260 | 71 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9259 | 9260 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9234 | 9235 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9235 | 9236 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9236 | 9237 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9237 | 9238 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9238 | 11921 | 2683 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9239 | 9259 | 20 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9240 | 9259 | 19 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | ? | — | 9240 | 9240 | 0 |
| local_19c | (register, 0x5020, 4) | ? | — | 930 | 9626 | 8696 |
| local_19c | (register, 0x5040, 4) | ? | — | 1019 | 9627 | 8608 |
| local_19c | (register, 0x5060, 4) | ? | — | 857 | 9625 | 8768 |
| local_19c | (register, 0x5060, 4) | ? | — | 768 | 9624 | 8856 |
| local_19c | (register, 0x5080, 4) | ? | — | 1136 | 9628 | 8492 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9592 | 9669 | 77 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9592 | 9673 | 81 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9593 | 9673 | 80 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9594 | 9673 | 79 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9594 | 9672 | 78 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9595 | 9672 | 77 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9596 | 9672 | 76 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9596 | 9671 | 75 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9597 | 9671 | 74 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9598 | 9671 | 73 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9598 | 9670 | 72 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9599 | 9670 | 71 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9600 | 9670 | 70 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9600 | 9601 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9601 | 9602 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9602 | 9603 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9603 | 9604 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9604 | 9605 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9605 | 9606 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9606 | 9607 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9607 | 9608 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9608 | 9653 | 45 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9609 | 9653 | 44 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9609 | 9610 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9610 | 9666 | 56 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9611 | 9666 | 55 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9612 | 9666 | 54 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9612 | 9661 | 49 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9613 | 9661 | 48 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9616 | 9659 | 43 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9614 | 9661 | 47 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9614 | 9615 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9615 | 9659 | 44 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9617 | 9659 | 42 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9617 | 9651 | 34 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9618 | 9651 | 33 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9651 | 9653 | 2 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9619 | 9656 | 37 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9619 | 9620 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9620 | 9621 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9621 | 9622 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9622 | 9623 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9623 | 9668 | 45 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9624 | 9668 | 44 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9667 | 9668 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9625 | 9667 | 42 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9662 | 9667 | 5 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9626 | 9662 | 36 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9660 | 9662 | 2 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9627 | 9660 | 33 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9654 | 9660 | 6 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9628 | 9654 | 26 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9654 | 9656 | 2 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9656 | 9663 | 7 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9638 | 9658 | 20 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9629 | 9663 | 34 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9629 | 9630 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9630 | 9631 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9631 | 9632 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9632 | 9633 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9633 | 9634 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9634 | 9665 | 31 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9635 | 9665 | 30 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9637 | 9641 | 4 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9641 | 9642 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9642 | 9657 | 15 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9636 | 9665 | 29 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9636 | 9658 | 22 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9639 | 9658 | 19 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9639 | 9640 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9640 | 9657 | 17 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9643 | 9657 | 14 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9643 | 9664 | 21 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9655 | 9664 | 9 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9644 | 9664 | 20 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9644 | 9645 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9645 | 9646 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9646 | 9647 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9647 | 9648 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9648 | 9649 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9649 | 9669 | 20 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9650 | 9669 | 19 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 9650 | 9650 | 0 |
| local_a8 | (register, 0x4040, 8) | ? | — | 60 | 9751 | 9691 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9674 | 9755 | 81 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9675 | 9755 | 80 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9676 | 9755 | 79 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9676 | 9754 | 78 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9677 | 9754 | 77 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9678 | 9754 | 76 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9678 | 9753 | 75 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9679 | 9753 | 74 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9680 | 9753 | 73 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9680 | 9752 | 72 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9681 | 9752 | 71 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9682 | 9752 | 70 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9682 | 9683 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9683 | 9684 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9684 | 9685 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9685 | 9686 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9686 | 9687 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9687 | 9688 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9688 | 9689 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9689 | 9690 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9690 | 9738 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9691 | 9738 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9691 | 9692 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9692 | 9749 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9693 | 9749 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9694 | 9749 | 55 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9694 | 9744 | 50 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9695 | 9744 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9698 | 9742 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9696 | 9744 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9696 | 9697 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9697 | 9742 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9699 | 9742 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9699 | 9736 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9700 | 9736 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9736 | 9738 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9701 | 9737 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9701 | 9702 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9702 | 9703 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9703 | 9704 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9704 | 9705 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9705 | 9750 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9706 | 9750 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9707 | 9750 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9707 | 9748 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9708 | 9748 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9708 | 9743 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9709 | 9743 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9709 | 9741 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9710 | 9741 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9710 | 9733 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9733 | 9735 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9735 | 9745 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9720 | 9740 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9711 | 9745 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9711 | 9712 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9712 | 9713 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9713 | 9714 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9714 | 9715 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9715 | 9716 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9716 | 9747 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9717 | 9747 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9719 | 9723 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9723 | 9724 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9724 | 9739 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9718 | 9747 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9718 | 9740 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetWager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x489ff0 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a108 | FLOAT_ADD@0x48a124, INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a150 | FLOAT_ADD@0x48a174, INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a19c | INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a1e4 | FLOAT_SUB@0x48a204, FLOAT_ADD@0x48a208, INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4a4 | (stack, 0xfffffffffffffb5c, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | 0x489e30 | MULTIEQUAL@0x48a4e8 |
| local_2a8 | (stack, 0xfffffffffffffd58, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x489ff0 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a108 | FLOAT_SUB@0x48a120, INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a150 | FLOAT_ADD@0x48a170, INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a19c | FLOAT_ADD@0x48a1b8, INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a1e4 | FLOAT_ADD@0x48a200, INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4a8 | (stack, 0xfffffffffffffb58, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | 0x489e30 | MULTIEQUAL@0x48a4e8 |
| local_29c | (stack, 0xfffffffffffffd64, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a108 | MULTIEQUAL@0x48a150 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a150 | MULTIEQUAL@0x48a19c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a19c | MULTIEQUAL@0x48a1e4 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a1e4 | MULTIEQUAL@0x48a248 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | 0x489e30 | MULTIEQUAL@0x48a4e8 |
| local_2a4 | (stack, 0xfffffffffffffd5c, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | 0x489e30 | MULTIEQUAL@0x48a4e8 |
| local_2a0 | (stack, 0xfffffffffffffd60, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a108 | MULTIEQUAL@0x48a150 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a150 | MULTIEQUAL@0x48a19c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a19c | MULTIEQUAL@0x48a1e4 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a1e4 | MULTIEQUAL@0x48a248 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489db8 | INDIRECT@0x489dc0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489de0 | INDIRECT@0x489de8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489e08 | INDIRECT@0x489e10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489f14 | INDIRECT@0x489f34 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489f5c | INDIRECT@0x489f60 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489f8c | INDIRECT@0x489fac |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a108 | INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a150 | INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a19c | INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a1e4 | INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a3fc | INDIRECT@0x48a400 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a434 | INDIRECT@0x48a468 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x48a4e8 | INT_EQUAL@0x48a4f0, INDIRECT@0x48a528 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a108 | MULTIEQUAL@0x48a150 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a150 | MULTIEQUAL@0x48a19c |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a19c | MULTIEQUAL@0x48a1e4 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a1e4 | MULTIEQUAL@0x48a248 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a108 | MULTIEQUAL@0x48a150 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a150 | MULTIEQUAL@0x48a19c |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a19c | MULTIEQUAL@0x48a1e4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a1e4 | MULTIEQUAL@0x48a248 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| this_00 | (register, 0x4000, 8) | 0x48a3fc | CALL@0x48a400 |
| pGxtTop | (register, 0x4008, 8) | 0x48a3fc | CAST@0x48a400 |
| pGVar5 | (register, 0x4000, 8) | 0x489fc0 | CALL@0x489fc8 |
| pGxtBottom | (register, 0x4010, 8) | 0x48a3fc | CAST@0x48a400 |
| __format | (register, 0x4008, 8) | 0x48a3cc | CALL@0x48a3cc |
| aStr | (register, 0x4000, 8) | 0x48a3d4 | PTRSUB@0x48a3d8 |
| uVar8 | (register, 0x40d8, 4) | 0x489e30 | INT_EQUAL@0x489e30, INT2FLOAT@0x489e48, INT_NOTEQUAL@0x489edc, INT_ZEXT@0x489efc, INT_E... |
| uVar8 | (register, 0x40d8, 4) | 0x489e08 | INT_ADD@0x489e2c, MULTIEQUAL@0x489e30, MULTIEQUAL@0x489e30 |
| uVar8 | (register, 0x40d8, 4) | 0x489de0 | INT_ADD@0x489e04, MULTIEQUAL@0x489e08, MULTIEQUAL@0x489e08 |
| uVar8 | (register, 0x40d8, 4) | 0x489db8 | INT_ADD@0x489ddc, MULTIEQUAL@0x489de0, MULTIEQUAL@0x489de0 |
| lVar7 | (register, 0x40b0, 8) | 0x48a2b0 | INT_ADD@0x48a404 |
| Ident | (register, 0x40a8, 8) | 0x489f14 | PTRSUB@0x489f34, PTRSUB@0x489f60, PTRSUB@0x489f68, PTRSUB@0x489f8c, PTRSUB@0x489f90, PT... |
| UVar6 | (register, 0x40a8, 1) | 0x48a434 | CALL@0x48a468, CALL@0x48a480 |
| uVar10 | (register, 0x40e0, 8) | 0x489f14 | INT_SUB@0x489fe4 |
| pcVar9 | (register, 0x4008, 8) | 0x489fac | CALL@0x489fac |
| pcVar9 | (register, 0x40d8, 8) | 0x48a2b0 | PTRADD@0x48a344, CALL@0x48a35c, PTRADD@0x48a3a8, PTRADD@0x48a3ac, CALL@0x48a36c, PTRADD... |
| iVar3 | (register, 0x4018, 4) | 0x48a3fc | CALL@0x48a400 |
| uVar16 | (register, 0x5120, 8) | 0x489f14 | SUBPIECE@0x489f50, MULTIEQUAL@0x489f5c |
| uVar16 | (register, 0x5120, 8) | 0x489fe4 | MULTIEQUAL@0x489f14 |
| uVar16 | (register, 0x5120, 8) | 0x489f5c | SUBPIECE@0x489fd8, MULTIEQUAL@0x489fe4 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a108 | INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a150 | INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a19c | INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a1e4 | INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a248 | MULTIEQUAL@0x48a430 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a3fc | CAST@0x48a400, INDIRECT@0x48a400 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4c8 | (stack, 0xfffffffffffffb38, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| fVar18 | (register, 0x5120, 4) | 0x48a434 | FLOAT_ADD@0x48a440, COPY@0x48a468 |
| fVar18 | (register, 0x5120, 4) | 0x48a2b0 | FLOAT_SUB@0x48a2b8, COPY@0x48a2e0, FLOAT_SUB@0x48a408 |
| fVar18 | (register, 0x5120, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| fVar18 | (register, 0x5120, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a108 | INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a150 | INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a19c | INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a1e4 | INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a248 | MULTIEQUAL@0x48a430 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a3fc | COPY@0x48a400, INDIRECT@0x48a400 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x489ff0 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a108 | INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a150 | CAST@0x48a170, INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a19c | CAST@0x48a1b8, INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a1e4 | CAST@0x48a200, INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a248 | MULTIEQUAL@0x48a430, MULTIEQUAL@0x48a250 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a250 | MULTIEQUAL@0x48a2b0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a2b0 | INDIRECT@0x48a2e0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a3fc | INDIRECT@0x48a400 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a108 | INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a150 | INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a19c | INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a1e4 | INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a248 | MULTIEQUAL@0x48a430 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a3fc | COPY@0x48a400, INDIRECT@0x48a400 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4c4 | (stack, 0xfffffffffffffb3c, 4) | 0x48a4e8 | INDIRECT@0x48a528 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489db8 | INDIRECT@0x489dc0 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489de0 | INDIRECT@0x489de8 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489e08 | INDIRECT@0x489e10 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489e30 | INDIRECT@0x489e70, MULTIEQUAL@0x48a4e8 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489f14 | INDIRECT@0x489f34 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489f5c | INDIRECT@0x489f60 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489f8c | INDIRECT@0x489fac |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489fc0 | INDIRECT@0x489fc8 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489fe4 | MULTIEQUAL@0x489f14, MULTIEQUAL@0x489ff0 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x489ff0 | INDIRECT@0x48a030, MULTIEQUAL@0x48a430 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a108 | INDIRECT@0x48a14c, MULTIEQUAL@0x48a150 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a150 | INDIRECT@0x48a198, MULTIEQUAL@0x48a19c |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a19c | INDIRECT@0x48a1e0, MULTIEQUAL@0x48a1e4 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a1e4 | INDIRECT@0x48a244, MULTIEQUAL@0x48a248 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a248 | MULTIEQUAL@0x48a430 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a3a8 | INDIRECT@0x48a3cc |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a3d4 | INDIRECT@0x48a3d8 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a3fc | COPY@0x48a400, INDIRECT@0x48a400 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a430 | MULTIEQUAL@0x48a434 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a434 | INDIRECT@0x48a468 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x48a4e8 | INDIRECT@0x48a528 |

### SSA Def-Use Graph

Nodes: 1206 | Edges: 2841

## Decompiler AST

Nodes: 4255 | Edges: 4254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x489d40 | — |
| block_1 | BlockNode | B1 | 0x489d88 | — |
| block_2 | BlockNode | B2 | 0x489db4 | — |
| block_3 | BlockNode | B3 | 0x489d98 | — |
| block_4 | BlockNode | B4 | 0x489db8 | — |
| block_5 | BlockNode | B5 | 0x489dc8 | — |
| block_6 | BlockNode | B6 | 0x489ddc | — |
| block_7 | BlockNode | B7 | 0x489de0 | — |
| block_8 | BlockNode | B8 | 0x489df0 | — |
| block_9 | BlockNode | B9 | 0x489e04 | — |
| block_10 | BlockNode | B10 | 0x489e08 | — |
| block_11 | BlockNode | B11 | 0x489e18 | — |
| block_12 | BlockNode | B12 | 0x489e2c | — |
| block_13 | BlockNode | B13 | 0x489e30 | — |
| block_14 | BlockNode | B14 | 0x489e34 | — |
| block_15 | BlockNode | B15 | 0x489ee0 | — |
| block_16 | BlockNode | B16 | 0x489f14 | — |
| block_17 | BlockNode | B17 | 0x489f4c | — |
| block_18 | BlockNode | B18 | 0x489f5c | — |
| block_19 | BlockNode | B19 | 0x489f68 | — |
| block_20 | BlockNode | B20 | 0x489f8c | — |
| block_21 | BlockNode | B21 | 0x489fa0 | — |
| block_22 | BlockNode | B22 | 0x489fac | — |
| block_23 | BlockNode | B23 | 0x489f7c | — |
| block_24 | BlockNode | B24 | 0x489fc0 | — |
| block_25 | BlockNode | B25 | 0x489fd4 | — |
| block_26 | BlockNode | B26 | 0x489fe4 | — |
| block_27 | BlockNode | B27 | 0x489ff0 | — |
| block_28 | BlockNode | B28 | 0x48a420 | — |
| block_29 | BlockNode | B29 | 0x489ff8 | — |
| block_30 | BlockNode | B30 | 0x48a0cc | — |
| block_31 | BlockNode | B31 | 0x48a108 | — |
| block_32 | BlockNode | B32 | 0x48a110 | — |
| block_33 | BlockNode | B33 | 0x48a150 | — |
| block_34 | BlockNode | B34 | 0x48a15c | — |
| block_35 | BlockNode | B35 | 0x48a19c | — |
| block_36 | BlockNode | B36 | 0x48a1a4 | — |
| block_37 | BlockNode | B37 | 0x48a1e4 | — |
| block_38 | BlockNode | B38 | 0x48a1ec | — |
| block_39 | BlockNode | B39 | 0x48a248 | — |
| block_40 | BlockNode | B40 | 0x48a430 | — |
| block_41 | BlockNode | B41 | 0x48a250 | — |
| block_42 | BlockNode | B42 | 0x48a2b0 | — |
| block_43 | BlockNode | B43 | 0x48a354 | — |
| block_44 | BlockNode | B44 | 0x48a3a8 | — |
| block_45 | BlockNode | B45 | 0x48a3bc | — |
| block_46 | BlockNode | B46 | 0x48a3cc | — |
| block_47 | BlockNode | B47 | 0x48a364 | — |
| block_48 | BlockNode | B48 | 0x48a294 | — |
| block_49 | BlockNode | B49 | 0x48a3d4 | — |
| block_50 | BlockNode | B50 | 0x48a374 | — |
| block_51 | BlockNode | B51 | 0x48a3fc | — |
| block_52 | BlockNode | B52 | 0x48a434 | — |
| block_53 | BlockNode | B53 | 0x48a4e8 | — |
| block_54 | BlockNode | B54 | 0x48a528 | — |
| block_55 | BlockNode | B55 | 0x48a4f8 | — |
| stmt_0 | StmtNode | call | 0x489d70 | 0 |
| expr_1 | ExprNode | (unique, 0x10000213, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x489d74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000a16, 8) (unique, 0x10000213, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x489d74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x489d74 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a16, 8) | — | — |
| stmt_8 | StmtNode | load | 0x489d80 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x489d80 | 5 |
| expr_11 | ExprNode | (unique, 0x100005fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x489d80 | 6 |
| expr_13 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x100005fe, 8), (const, 0x55, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x489d80 | 7 |
| expr_15 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x100008a3, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x489d80 | 8 |
| expr_17 | ExprNode | (unique, 0x1000099e, 8) (unique, 0x1000094e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x489d80 | 9 |
| expr_19 | ExprNode | (unique, 0x100009ae, 8) (unique, 0x1000099e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x489d80 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a1e, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x489d80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000a1e, 8) (unique, 0x100009ae, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x489d84 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x489d84 | 13 |
| expr_27 | ExprNode | None (ram, 0x48a4e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x489d88 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_30 | StmtNode | call | 0x489d90 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000a26, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x489d90 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x489d90 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x489d90 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x489d90 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x489d90 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x489d90 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x489d90 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x489d90 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x489d90 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x489d90 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x489d90 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x489d90 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x489d90 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x489d90 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x489d90 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x489d90 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x489d90 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x489d90 | 33 |
| expr_67 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x489d90 | 34 |
| expr_69 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x489d90 | 35 |
| expr_71 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x489d90 | 36 |
| expr_73 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x489d90 | 37 |
| expr_75 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x489d90 | 38 |
| expr_77 | ExprNode | (unique, 0x10000a26, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x489d94 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x489d94 | 40 |
| expr_81 | ExprNode | None (ram, 0x489db4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x489da4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000a2e, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x489da4 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x489da4 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x489da4 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x489da4 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x489da4 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x489da4 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x489da4 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x489da4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x489da4 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x489da4 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x489da4 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x489da4 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x489da4 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x489da4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x489da4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x489da4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x5c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x489da4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x489da4 | 59 |
| expr_119 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (const, 0x5c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x489da4 | 60 |
| expr_121 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x489da4 | 61 |
| expr_123 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (const, 0x5c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x489da4 | 62 |
| expr_125 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (const, 0x5c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x489da4 | 63 |
| expr_127 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x489da4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000056e, 8) (const, 0x85ce47, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x489da4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a2e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x489da8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x489dac | 67 |
| expr_135 | ExprNode | (register, 0x40d8, 4) (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x489db0 | 68 |
| expr_137 | ExprNode | None (ram, 0x489db8, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x489db4 | 69 |
| expr_139 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x489db8 | 70 |
| expr_141 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x489db8 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x489db8 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x489db8 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x489db8 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x489db8 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x489db8 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x489db8 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x489db8 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x489db8 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x489db8 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x489db8 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x489db8 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x489db8 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x489db8 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x489db8 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x489db8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x489db8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x489db8 | 88 |
| expr_177 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x489db8 | 89 |
| expr_179 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x489db8 | 90 |
| expr_181 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x489db8 | 91 |
| expr_183 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x489db8 | 92 |
| expr_185 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x489db8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000616, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x489db8 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000616, 8), (const, 0x1, 8), (const, 0x10c, 8) | — | — |
| stmt_190 | StmtNode | call | 0x489dc0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000a36, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x489dc0 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (const, 0x73, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x489dc0 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (const, 0x73, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x489dc0 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x73, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x489dc0 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (const, 0x73, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x489dc0 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x73, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x489dc0 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x73, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x489dc0 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (const, 0x73, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x489dc0 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (const, 0x73, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x489dc0 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x73, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x489dc0 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x73, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x489dc0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (const, 0x73, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x489dc0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (const, 0x73, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x489dc0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x73, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x489dc0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x73, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x489dc0 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x73, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x489dc0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x73, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x489dc0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x73, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x489dc0 | 113 |
| expr_227 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (const, 0x73, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x489dc0 | 114 |
| expr_229 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (const, 0x73, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x489dc0 | 115 |
| expr_231 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (const, 0x73, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x489dc0 | 116 |
| expr_233 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (const, 0x73, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x489dc0 | 117 |
| expr_235 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (const, 0x73, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x489dc0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000a36, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x489dc4 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x489dc4 | 120 |
| expr_241 | ExprNode | None (ram, 0x489de0, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x489dd4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000a3e, 8), (unique, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x489dd4 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (const, 0x80, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x489dd4 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (const, 0x80, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x489dd4 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x80, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x489dd4 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (const, 0x80, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x489dd4 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x80, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x489dd4 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x80, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x489dd4 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x489dd4 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (const, 0x80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x489dd4 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x489dd4 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x80, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x489dd4 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (const, 0x80, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x489dd4 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (const, 0x80, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x489dd4 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x80, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x489dd4 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x80, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x489dd4 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x80, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x489dd4 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x489dd4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x80, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x489dd4 | 139 |
| expr_279 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (const, 0x80, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x489dd4 | 140 |
| expr_281 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (const, 0x80, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x489dd4 | 141 |
| expr_283 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (const, 0x80, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x489dd4 | 142 |
| expr_285 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (const, 0x80, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x489dd4 | 143 |
| expr_287 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (const, 0x80, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x489dd4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000057e, 8) (const, 0x85ce47, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x489dd4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000a3e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x489dd8 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x489ddc | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x489ddc | 148 |
| expr_297 | ExprNode | (unique, 0x34700, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x489de0 | 149 |
| expr_299 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_300 | StmtNode | assignment | 0x489de0 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x489de0 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x489de0 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x489de0 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x489de0 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x489de0 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x489de0 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x489de0 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x489de0 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x489de0 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x489de0 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x489de0 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x489de0 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x489de0 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x489de0 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x489de0 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x489de0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x489de0 | 167 |
| expr_335 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x489de0 | 168 |
| expr_337 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x489de0 | 169 |
| expr_339 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x489de0 | 170 |
| expr_341 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x489de0 | 171 |
| expr_343 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x489de0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000626, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x489de0 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x10c, 8) | — | — |
| stmt_348 | StmtNode | call | 0x489de8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000a46, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x489de8 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (const, 0x9a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x489de8 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (const, 0x9a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x489de8 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x9a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x489de8 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (const, 0x9a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x489de8 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x9a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x489de8 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x9a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x489de8 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (const, 0x9a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x489de8 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (const, 0x9a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x489de8 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x9a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x489de8 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x9a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x489de8 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (const, 0x9a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x489de8 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (const, 0x9a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x489de8 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x9a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x489de8 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x9a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x489de8 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x9a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x489de8 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x9a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x489de8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x9a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x489de8 | 192 |
| expr_385 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (const, 0x9a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x489de8 | 193 |
| expr_387 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (const, 0x9a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x489de8 | 194 |
| expr_389 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (const, 0x9a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x489de8 | 195 |
| expr_391 | ExprNode | (ram, 0x9d21f8, 8) (ram, 0x9d21f8, 8), (const, 0x9a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x489de8 | 196 |
| expr_393 | ExprNode | (ram, 0x9d25d0, 8) (ram, 0x9d25d0, 8), (const, 0x9a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x489de8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a46, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x489dec | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x489dec | 199 |
| expr_399 | ExprNode | None (ram, 0x489e08, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | call | 0x489dfc | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000a4e, 8), (unique, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x489dfc | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffb38, 4) (stack, 0xfffffffffffffb38, 4), (const, 0xa7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x489dfc | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffb3c, 4) (stack, 0xfffffffffffffb3c, 4), (const, 0xa7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x489dfc | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xa7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x489dfc | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffb44, 4) (stack, 0xfffffffffffffb44, 4), (const, 0xa7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x489dfc | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0xa7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x489dfc | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0xa7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x489dfc | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffb58, 4) (stack, 0xfffffffffffffb58, 4), (const, 0xa7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x489dfc | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffb5c, 4) (stack, 0xfffffffffffffb5c, 4), (const, 0xa7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x489dfc | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0xa7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x489dfc | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0xa7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x489dfc | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffd60, 4) (stack, 0xfffffffffffffd60, 4), (const, 0xa7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x489dfc | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffd64, 4) (stack, 0xfffffffffffffd64, 4), (const, 0xa7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x489dfc | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0xa7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x489dfc | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0xa7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x489dfc | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0xa7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x489dfc | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0xa7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x489dfc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x489dfc | 218 |
| expr_437 | ExprNode | (ram, 0x9d21e0, 8) (ram, 0x9d21e0, 8), (const, 0xa7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x489dfc | 219 |
| expr_439 | ExprNode | (ram, 0x9d21e8, 8) (ram, 0x9d21e8, 8), (const, 0xa7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x489dfc | 220 |
| expr_441 | ExprNode | (ram, 0x9d21f0, 8) (ram, 0x9d21f0, 8), (const, 0xa7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x489dfc | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x489d70 | (unique, 0x10000213, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000213, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x489d74 | (unique, 0x10000a16, 8) = (unique, 0x10000213, 8) + (const, 0x28, 8) | (unique, 0x10000a16, 8) | (unique, 0x10000213, 8), (const, 0x28, 8) | exact |
| 2 | 0x489d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x489d74 | (unique, 0xc200, 8) = cast((unique, 0x10000a16, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a16, 8) | inferred |
| 4 | 0x489d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x489d80 | (unique, 0x100005fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x489d80 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x55, 8)) | (unique, 0x100008a3, 8) | (unique, 0x100005fe, 8), (const, 0x55, 8) | inferred |
| 7 | 0x489d80 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x100008a3, 8), (const, 0x0, 8) | inferred |
| 8 | 0x489d80 | (unique, 0x1000099e, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x1000094e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x489d80 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x1000099e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x489d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a1e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a1e, 8), (const, 0x3, 8) | inferred |
| 11 | 0x489d80 | (unique, 0x10000a1e, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x0, 4)) | (unique, 0x10000a1e, 8) | (unique, 0x100009ae, 8), (const, 0x0, 4) | inferred |
| 12 | 0x489d84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x489d84 | if ((unique, 0x31500, 1)) goto (ram, 0x48a4e8, 1) |  | (ram, 0x48a4e8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x489d88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 15 | 0x489d90 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000a26, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000a26, 8) | inferred |
| 16 | 0x489d90 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x489d90 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x489d90 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x4f, 4) | inferred |
| 19 | 0x489d90 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x4f, 4) | inferred |
| 20 | 0x489d90 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x4f, 4) | inferred |
| 21 | 0x489d90 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x4f, 4) | inferred |
| 22 | 0x489d90 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x489d90 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x489d90 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x4f, 4) | inferred |
| 25 | 0x489d90 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x4f, 4) | inferred |
| 26 | 0x489d90 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0x4f, 4) | inferred |
| 27 | 0x489d90 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x489d90 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x4f, 4) | inferred |
| 29 | 0x489d90 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x489d90 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x489d90 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x489d90 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x489d90 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x4f, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x489d90 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x4f, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x4f, 4) | inferred |
| 35 | 0x489d90 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x4f, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x4f, 4) | inferred |
| 36 | 0x489d90 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x4f, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x4f, 4) | inferred |
| 37 | 0x489d90 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x4f, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x4f, 4) | inferred |
| 38 | 0x489d90 | (unique, 0x10000a26, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a26, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 39 | 0x489d94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x489d94 | if ((unique, 0x31600, 1)) goto (ram, 0x489db4, 1) |  | (ram, 0x489db4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x489da4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000a2e, 8), (unique, 0x1000056e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000a2e, 8), (unique, 0x1000056e, 8) | inferred |
| 42 | 0x489da4 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x5c, 4) | inferred |
| 43 | 0x489da4 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x5c, 4) | inferred |
| 44 | 0x489da4 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x5c, 4) | inferred |
| 45 | 0x489da4 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x5c, 4) | inferred |
| 46 | 0x489da4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x5c, 4) | inferred |
| 47 | 0x489da4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x5c, 4) | inferred |
| 48 | 0x489da4 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x489da4 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x5c, 4) | inferred |
| 50 | 0x489da4 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x489da4 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x5c, 4) | inferred |
| 52 | 0x489da4 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0x5c, 4) | inferred |
| 53 | 0x489da4 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0x5c, 4) | inferred |
| 54 | 0x489da4 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x5c, 4) | inferred |
| 55 | 0x489da4 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x5c, 4) | inferred |
| 56 | 0x489da4 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x5c, 4) | inferred |
| 57 | 0x489da4 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x5c, 4) | inferred |
| 58 | 0x489da4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5c, 4) | inferred |
| 59 | 0x489da4 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x5c, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x5c, 4) | inferred |
| 60 | 0x489da4 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x5c, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x5c, 4) | inferred |
| 61 | 0x489da4 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x5c, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x5c, 4) | inferred |
| 62 | 0x489da4 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x5c, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x5c, 4) | inferred |
| 63 | 0x489da4 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x5c, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x5c, 4) | inferred |
| 64 | 0x489da4 | (unique, 0x1000056e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000056e, 8) | (const, 0x85ce47, 8) | inferred |
| 65 | 0x489da4 | (unique, 0x10000a2e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a2e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 66 | 0x489da8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x489dac | (register, 0x40d8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40d8, 4) | (register, 0x108, 1) | inferred |
| 68 | 0x489db0 | branch((ram, 0x489db8, 1)) |  | (ram, 0x489db8, 1) | inferred |
| 69 | 0x489db4 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x489db8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 71 | 0x489db8 | (stack, 0xfffffffffffffb38, 4) = phi((stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4) | inferred |
| 72 | 0x489db8 | (stack, 0xfffffffffffffb3c, 4) = phi((stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4) | inferred |
| 73 | 0x489db8 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 74 | 0x489db8 | (stack, 0xfffffffffffffb44, 4) = phi((stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4) | inferred |
| 75 | 0x489db8 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 76 | 0x489db8 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 77 | 0x489db8 | (stack, 0xfffffffffffffb58, 4) = phi((stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4) | inferred |
| 78 | 0x489db8 | (stack, 0xfffffffffffffb5c, 4) = phi((stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4) | inferred |
| 79 | 0x489db8 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4) | inferred |
| 80 | 0x489db8 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4) | inferred |
| 81 | 0x489db8 | (stack, 0xfffffffffffffd60, 4) = phi((stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4) | inferred |
| 82 | 0x489db8 | (stack, 0xfffffffffffffd64, 4) = phi((stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4) | inferred |
| 83 | 0x489db8 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 84 | 0x489db8 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4) | inferred |
| 85 | 0x489db8 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 86 | 0x489db8 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 87 | 0x489db8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 88 | 0x489db8 | (ram, 0x9d21e0, 8) = phi((ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8) | inferred |
| 89 | 0x489db8 | (ram, 0x9d21e8, 8) = phi((ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8) | inferred |
| 90 | 0x489db8 | (ram, 0x9d21f0, 8) = phi((ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8) | inferred |
| 91 | 0x489db8 | (ram, 0x9d21f8, 8) = phi((ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8) | inferred |
| 92 | 0x489db8 | (ram, 0x9d25d0, 8) = phi((ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8) | inferred |
| 93 | 0x489db8 | (unique, 0x10000616, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 94 | 0x489db8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000616, 8), (const, 0x1, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000616, 8), (const, 0x1, 8), (const, 0x10c, 8) | inferred |
| 95 | 0x489dc0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000a36, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000a36, 8) | inferred |
| 96 | 0x489dc0 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x73, 4) | inferred |
| 97 | 0x489dc0 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x73, 4) | inferred |
| 98 | 0x489dc0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x73, 4) | inferred |
| 99 | 0x489dc0 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x73, 4) | inferred |
| 100 | 0x489dc0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x73, 4) | inferred |
| 101 | 0x489dc0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x73, 4) | inferred |
| 102 | 0x489dc0 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x73, 4) | inferred |
| 103 | 0x489dc0 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x73, 4) | inferred |
| 104 | 0x489dc0 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x73, 4) | inferred |
| 105 | 0x489dc0 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x73, 4) | inferred |
| 106 | 0x489dc0 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0x73, 4) | inferred |
| 107 | 0x489dc0 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0x73, 4) | inferred |
| 108 | 0x489dc0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x73, 4) | inferred |
| 109 | 0x489dc0 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x73, 4) | inferred |
| 110 | 0x489dc0 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x73, 4) | inferred |
| 111 | 0x489dc0 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x73, 4) | inferred |
| 112 | 0x489dc0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x73, 4) | inferred |
| 113 | 0x489dc0 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x73, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x73, 4) | inferred |
| 114 | 0x489dc0 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x73, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x73, 4) | inferred |
| 115 | 0x489dc0 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x73, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x73, 4) | inferred |
| 116 | 0x489dc0 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x73, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x73, 4) | inferred |
| 117 | 0x489dc0 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x73, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x73, 4) | inferred |
| 118 | 0x489dc0 | (unique, 0x10000a36, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a36, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 119 | 0x489dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x489dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x489de0, 1) |  | (ram, 0x489de0, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x489dd4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000a3e, 8), (unique, 0x1000057e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000a3e, 8), (unique, 0x1000057e, 8) | inferred |
| 122 | 0x489dd4 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x80, 4) | inferred |
| 123 | 0x489dd4 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x80, 4) | inferred |
| 124 | 0x489dd4 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x80, 4) | inferred |
| 125 | 0x489dd4 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x80, 4) | inferred |
| 126 | 0x489dd4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x80, 4) | inferred |
| 127 | 0x489dd4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x80, 4) | inferred |
| 128 | 0x489dd4 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x80, 4) | inferred |
| 129 | 0x489dd4 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x80, 4) | inferred |
| 130 | 0x489dd4 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x80, 4) | inferred |
| 131 | 0x489dd4 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x80, 4) | inferred |
| 132 | 0x489dd4 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0x80, 4) | inferred |
| 133 | 0x489dd4 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0x80, 4) | inferred |
| 134 | 0x489dd4 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x80, 4) | inferred |
| 135 | 0x489dd4 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x80, 4) | inferred |
| 136 | 0x489dd4 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x80, 4) | inferred |
| 137 | 0x489dd4 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x80, 4) | inferred |
| 138 | 0x489dd4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x80, 4) | inferred |
| 139 | 0x489dd4 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x80, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x80, 4) | inferred |
| 140 | 0x489dd4 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x80, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x80, 4) | inferred |
| 141 | 0x489dd4 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x80, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x80, 4) | inferred |
| 142 | 0x489dd4 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x80, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x80, 4) | inferred |
| 143 | 0x489dd4 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x80, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x80, 4) | inferred |
| 144 | 0x489dd4 | (unique, 0x1000057e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000057e, 8) | (const, 0x85ce47, 8) | inferred |
| 145 | 0x489dd4 | (unique, 0x10000a3e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a3e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 146 | 0x489dd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 147 | 0x489ddc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x489ddc | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 149 | 0x489de0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 150 | 0x489de0 | (stack, 0xfffffffffffffb38, 4) = phi((stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (st... | inferred |
| 151 | 0x489de0 | (stack, 0xfffffffffffffb3c, 4) = phi((stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (st... | inferred |
| 152 | 0x489de0 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (st... | inferred |
| 153 | 0x489de0 | (stack, 0xfffffffffffffb44, 4) = phi((stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (st... | inferred |
| 154 | 0x489de0 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (st... | inferred |
| 155 | 0x489de0 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (st... | inferred |
| 156 | 0x489de0 | (stack, 0xfffffffffffffb58, 4) = phi((stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (st... | inferred |
| 157 | 0x489de0 | (stack, 0xfffffffffffffb5c, 4) = phi((stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (st... | inferred |
| 158 | 0x489de0 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (st... | inferred |
| 159 | 0x489de0 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (st... | inferred |
| 160 | 0x489de0 | (stack, 0xfffffffffffffd60, 4) = phi((stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (st... | inferred |
| 161 | 0x489de0 | (stack, 0xfffffffffffffd64, 4) = phi((stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (st... | inferred |
| 162 | 0x489de0 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 163 | 0x489de0 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (st... | inferred |
| 164 | 0x489de0 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (st... | inferred |
| 165 | 0x489de0 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (st... | inferred |
| 166 | 0x489de0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 167 | 0x489de0 | (ram, 0x9d21e0, 8) = phi((ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8) | inferred |
| 168 | 0x489de0 | (ram, 0x9d21e8, 8) = phi((ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8) | inferred |
| 169 | 0x489de0 | (ram, 0x9d21f0, 8) = phi((ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8) | inferred |
| 170 | 0x489de0 | (ram, 0x9d21f8, 8) = phi((ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8) | inferred |
| 171 | 0x489de0 | (ram, 0x9d25d0, 8) = phi((ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8) | inferred |
| 172 | 0x489de0 | (unique, 0x10000626, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000626, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 173 | 0x489de0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x10c, 8) | inferred |
| 174 | 0x489de8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000a46, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000a46, 8) | inferred |
| 175 | 0x489de8 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x9a, 4) | inferred |
| 176 | 0x489de8 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x9a, 4) | inferred |
| 177 | 0x489de8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x9a, 4) | inferred |
| 178 | 0x489de8 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x9a, 4) | inferred |
| 179 | 0x489de8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x9a, 4) | inferred |
| 180 | 0x489de8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x9a, 4) | inferred |
| 181 | 0x489de8 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x9a, 4) | inferred |
| 182 | 0x489de8 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x9a, 4) | inferred |
| 183 | 0x489de8 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x9a, 4) | inferred |
| 184 | 0x489de8 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x9a, 4) | inferred |
| 185 | 0x489de8 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0x9a, 4) | inferred |
| 186 | 0x489de8 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0x9a, 4) | inferred |
| 187 | 0x489de8 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x9a, 4) | inferred |
| 188 | 0x489de8 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x9a, 4) | inferred |
| 189 | 0x489de8 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x9a, 4) | inferred |
| 190 | 0x489de8 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x9a, 4) | inferred |
| 191 | 0x489de8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x9a, 4) | inferred |
| 192 | 0x489de8 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x9a, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x9a, 4) | inferred |
| 193 | 0x489de8 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x9a, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x9a, 4) | inferred |
| 194 | 0x489de8 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x9a, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x9a, 4) | inferred |
| 195 | 0x489de8 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x9a, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x9a, 4) | inferred |
| 196 | 0x489de8 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x9a, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x9a, 4) | inferred |
| 197 | 0x489de8 | (unique, 0x10000a46, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a46, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 198 | 0x489dec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x489dec | if ((unique, 0x31600, 1)) goto (ram, 0x489e08, 1) |  | (ram, 0x489e08, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x489dfc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000a4e, 8), (unique, 0x1000058e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000a4e, 8), (unique, 0x1000058e, 8) | inferred |
| 201 | 0x489dfc | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0xa7, 4) | inferred |
| 202 | 0x489dfc | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0xa7, 4) | inferred |
| 203 | 0x489dfc | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xa7, 4) | inferred |
| 204 | 0x489dfc | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0xa7, 4) | inferred |
| 205 | 0x489dfc | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0xa7, 4) | inferred |
| 206 | 0x489dfc | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0xa7, 4) | inferred |
| 207 | 0x489dfc | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0xa7, 4) | inferred |
| 208 | 0x489dfc | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0xa7, 4) | inferred |
| 209 | 0x489dfc | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0xa7, 4) | inferred |
| 210 | 0x489dfc | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0xa7, 4) | inferred |
| 211 | 0x489dfc | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0xa7, 4) | inferred |
| 212 | 0x489dfc | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0xa7, 4) | inferred |
| 213 | 0x489dfc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xa7, 4) | inferred |
| 214 | 0x489dfc | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0xa7, 4) | inferred |
| 215 | 0x489dfc | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0xa7, 4) | inferred |
| 216 | 0x489dfc | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0xa7, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0xa7, 4) | inferred |
| 217 | 0x489dfc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa7, 4) | inferred |
| 218 | 0x489dfc | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0xa7, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0xa7, 4) | inferred |
| 219 | 0x489dfc | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0xa7, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0xa7, 4) | inferred |
| 220 | 0x489dfc | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0xa7, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0xa7, 4) | inferred |
| 221 | 0x489dfc | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0xa7, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0xa7, 4) | inferred |
| 222 | 0x489dfc | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0xa7, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0xa7, 4) | inferred |
| 223 | 0x489dfc | (unique, 0x1000058e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000058e, 8) | (const, 0x85ce47, 8) | inferred |
| 224 | 0x489dfc | (unique, 0x10000a4e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a4e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 225 | 0x489e00 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x489e04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 227 | 0x489e04 | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 228 | 0x489e08 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 229 | 0x489e08 | (stack, 0xfffffffffffffb38, 4) = phi((stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (st... | inferred |
| 230 | 0x489e08 | (stack, 0xfffffffffffffb3c, 4) = phi((stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (st... | inferred |
| 231 | 0x489e08 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (st... | inferred |
| 232 | 0x489e08 | (stack, 0xfffffffffffffb44, 4) = phi((stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (st... | inferred |
| 233 | 0x489e08 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (st... | inferred |
| 234 | 0x489e08 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (st... | inferred |
| 235 | 0x489e08 | (stack, 0xfffffffffffffb58, 4) = phi((stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (st... | inferred |
| 236 | 0x489e08 | (stack, 0xfffffffffffffb5c, 4) = phi((stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (st... | inferred |
| 237 | 0x489e08 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (st... | inferred |
| 238 | 0x489e08 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (st... | inferred |
| 239 | 0x489e08 | (stack, 0xfffffffffffffd60, 4) = phi((stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (st... | inferred |
| 240 | 0x489e08 | (stack, 0xfffffffffffffd64, 4) = phi((stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (st... | inferred |
| 241 | 0x489e08 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 242 | 0x489e08 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (st... | inferred |
| 243 | 0x489e08 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (st... | inferred |
| 244 | 0x489e08 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (st... | inferred |
| 245 | 0x489e08 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 246 | 0x489e08 | (ram, 0x9d21e0, 8) = phi((ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8) | inferred |
| 247 | 0x489e08 | (ram, 0x9d21e8, 8) = phi((ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8) | inferred |
| 248 | 0x489e08 | (ram, 0x9d21f0, 8) = phi((ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8) | inferred |
| 249 | 0x489e08 | (ram, 0x9d21f8, 8) = phi((ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8) | inferred |
| 250 | 0x489e08 | (ram, 0x9d25d0, 8) = phi((ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8) | inferred |
| 251 | 0x489e08 | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 252 | 0x489e08 | (unique, 0x23700, 8) = ptradd((unique, 0x10000636, 8), (const, 0x3, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000636, 8), (const, 0x3, 8), (const, 0x10c, 8) | inferred |
| 253 | 0x489e10 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000a56, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000a56, 8) | inferred |
| 254 | 0x489e10 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0xc1, 4) | inferred |
| 255 | 0x489e10 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0xc1, 4) | inferred |
| 256 | 0x489e10 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xc1, 4) | inferred |
| 257 | 0x489e10 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0xc1, 4) | inferred |
| 258 | 0x489e10 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0xc1, 4) | inferred |
| 259 | 0x489e10 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0xc1, 4) | inferred |
| 260 | 0x489e10 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0xc1, 4) | inferred |
| 261 | 0x489e10 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0xc1, 4) | inferred |
| 262 | 0x489e10 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0xc1, 4) | inferred |
| 263 | 0x489e10 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0xc1, 4) | inferred |
| 264 | 0x489e10 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0xc1, 4) | inferred |
| 265 | 0x489e10 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0xc1, 4) | inferred |
| 266 | 0x489e10 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xc1, 4) | inferred |
| 267 | 0x489e10 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0xc1, 4) | inferred |
| 268 | 0x489e10 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0xc1, 4) | inferred |
| 269 | 0x489e10 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0xc1, 4) | inferred |
| 270 | 0x489e10 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc1, 4) | inferred |
| 271 | 0x489e10 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0xc1, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0xc1, 4) | inferred |
| 272 | 0x489e10 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0xc1, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0xc1, 4) | inferred |
| 273 | 0x489e10 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0xc1, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0xc1, 4) | inferred |
| 274 | 0x489e10 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0xc1, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0xc1, 4) | inferred |
| 275 | 0x489e10 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0xc1, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0xc1, 4) | inferred |
| 276 | 0x489e10 | (unique, 0x10000a56, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a56, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 277 | 0x489e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x489e14 | if ((unique, 0x31600, 1)) goto (ram, 0x489e30, 1) |  | (ram, 0x489e30, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x489e24 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000a5e, 8), (unique, 0x1000059e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000a5e, 8), (unique, 0x1000059e, 8) | inferred |
| 280 | 0x489e24 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0xce, 4) | inferred |
| 281 | 0x489e24 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0xce, 4) | inferred |
| 282 | 0x489e24 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xce, 4) | inferred |
| 283 | 0x489e24 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0xce, 4) | inferred |
| 284 | 0x489e24 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0xce, 4) | inferred |
| 285 | 0x489e24 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0xce, 4) | inferred |
| 286 | 0x489e24 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0xce, 4) | inferred |
| 287 | 0x489e24 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0xce, 4) | inferred |
| 288 | 0x489e24 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0xce, 4) | inferred |
| 289 | 0x489e24 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0xce, 4) | inferred |
| 290 | 0x489e24 | (stack, 0xfffffffffffffd60, 4) = indirect((stack, 0xfffffffffffffd60, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (const, 0xce, 4) | inferred |
| 291 | 0x489e24 | (stack, 0xfffffffffffffd64, 4) = indirect((stack, 0xfffffffffffffd64, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (const, 0xce, 4) | inferred |
| 292 | 0x489e24 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xce, 4) | inferred |
| 293 | 0x489e24 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0xce, 4) | inferred |
| 294 | 0x489e24 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0xce, 4) | inferred |
| 295 | 0x489e24 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0xce, 4) | inferred |
| 296 | 0x489e24 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xce, 4) | inferred |
| 297 | 0x489e24 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0xce, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0xce, 4) | inferred |
| 298 | 0x489e24 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0xce, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0xce, 4) | inferred |
| 299 | 0x489e24 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0xce, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0xce, 4) | inferred |
| 300 | 0x489e24 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0xce, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0xce, 4) | inferred |
| 301 | 0x489e24 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0xce, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0xce, 4) | inferred |
| 302 | 0x489e24 | (unique, 0x1000059e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000059e, 8) | (const, 0x85ce47, 8) | inferred |
| 303 | 0x489e24 | (unique, 0x10000a5e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a5e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 304 | 0x489e28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 305 | 0x489e2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 306 | 0x489e2c | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 307 | 0x489e30 | (unique, 0x31500, 1) = int_equal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 308 | 0x489e30 | if ((unique, 0x31500, 1)) goto (ram, 0x48a4e8, 1) |  | (ram, 0x48a4e8, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x489e30 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 310 | 0x489e30 | (stack, 0xfffffffffffffb38, 4) = phi((stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (stack, 0xfffffffffffffb38, 4), (st... | inferred |
| 311 | 0x489e30 | (stack, 0xfffffffffffffb3c, 4) = phi((stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (stack, 0xfffffffffffffb3c, 4), (st... | inferred |
| 312 | 0x489e30 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (st... | inferred |
| 313 | 0x489e30 | (stack, 0xfffffffffffffb44, 4) = phi((stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb44, 4), (st... | inferred |
| 314 | 0x489e30 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (st... | inferred |
| 315 | 0x489e30 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (st... | inferred |
| 316 | 0x489e30 | (stack, 0xfffffffffffffb58, 4) = phi((stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (stack, 0xfffffffffffffb58, 4), (st... | inferred |
| 317 | 0x489e30 | (stack, 0xfffffffffffffb5c, 4) = phi((stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb5c, 4), (st... | inferred |
| 318 | 0x489e30 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (st... | inferred |
| 319 | 0x489e30 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (st... | inferred |
| 320 | 0x489e30 | (stack, 0xfffffffffffffd60, 4) = phi((stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4)) | (stack, 0xfffffffffffffd60, 4) | (stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd60, 4), (st... | inferred |
| 321 | 0x489e30 | (stack, 0xfffffffffffffd64, 4) = phi((stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4)) | (stack, 0xfffffffffffffd64, 4) | (stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd64, 4), (st... | inferred |
| 322 | 0x489e30 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 323 | 0x489e30 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (st... | inferred |
| 324 | 0x489e30 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (st... | inferred |
| 325 | 0x489e30 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (st... | inferred |
| 326 | 0x489e30 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 327 | 0x489e30 | (ram, 0x9d21e0, 8) = phi((ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8), (ram, 0x9d21e0, 8) | inferred |
| 328 | 0x489e30 | (ram, 0x9d21e8, 8) = phi((ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8), (ram, 0x9d21e8, 8) | inferred |
| 329 | 0x489e30 | (ram, 0x9d21f0, 8) = phi((ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8), (ram, 0x9d21f0, 8) | inferred |
| 330 | 0x489e30 | (ram, 0x9d21f8, 8) = phi((ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8), (ram, 0x9d21f8, 8) | inferred |
| 331 | 0x489e30 | (ram, 0x9d25d0, 8) = phi((ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8), (ram, 0x9d25d0, 8) | inferred |
| 332 | 0x489e38 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x489e38 | (unique, 0x10000646, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x489e38 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x2c, 8)) | (unique, 0x100008cb, 8) | (unique, 0x10000646, 8), (const, 0x2c, 8) | inferred |
| 335 | 0x489e38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008cb, 8), (const, 0x4, 8) | inferred |
| 336 | 0x489e3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x489e3c | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x489e3c | (unique, 0x100008db, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x2c, 8)) | (unique, 0x100008db, 8) | (unique, 0x10000656, 8), (const, 0x2c, 8) | inferred |
| 339 | 0x489e3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008db, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008db, 8), (const, 0xc, 8) | inferred |
| 340 | 0x489e48 | (register, 0x5020, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5020, 4) | (register, 0x40d8, 4) | inferred |
| 341 | 0x489e4c | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x489e50 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 343 | 0x489e58 | (register, 0x5060, 4) = int2float((unique, 0x10000533, 4)) | (register, 0x5060, 4) | (unique, 0x10000533, 4) | inferred |
| 344 | 0x489e58 | (unique, 0x10000533, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000533, 4) | (unique, 0x4a100, 1) | inferred |
| 345 | 0x489e5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 346 | 0x489e68 | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x40a80000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x40a80000, 4) | inferred |
| 347 | 0x489e6c | (register, 0x5100, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 348 | 0x489e70 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 349 | 0x489e70 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x124, 4) | inferred |
| 350 | 0x489e70 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x124, 4) | inferred |
| 351 | 0x489e70 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x124, 4) | inferred |
| 352 | 0x489e70 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x124, 4) | inferred |
| 353 | 0x489e70 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x124, 4) | inferred |
| 354 | 0x489e70 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x124, 4) | inferred |
| 355 | 0x489e70 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x124, 4) | inferred |
| 356 | 0x489e70 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x124, 4) | inferred |
| 357 | 0x489e70 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x124, 4) | inferred |
| 358 | 0x489e70 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x124, 4) | inferred |
| 359 | 0x489e70 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x124, 4) | inferred |
| 360 | 0x489e70 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x124, 4) | inferred |
| 361 | 0x489e70 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x124, 4) | inferred |
| 362 | 0x489e70 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x124, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x124, 4) | inferred |
| 363 | 0x489e70 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x124, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x124, 4) | inferred |
| 364 | 0x489e70 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x124, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x124, 4) | inferred |
| 365 | 0x489e70 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x124, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x124, 4) | inferred |
| 366 | 0x489e70 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x124, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x124, 4) | inferred |
| 367 | 0x489e78 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 368 | 0x489e78 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x127, 4) | inferred |
| 369 | 0x489e78 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x127, 4) | inferred |
| 370 | 0x489e78 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x127, 4) | inferred |
| 371 | 0x489e78 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x127, 4) | inferred |
| 372 | 0x489e78 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x127, 4) | inferred |
| 373 | 0x489e78 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x127, 4) | inferred |
| 374 | 0x489e78 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x127, 4) | inferred |
| 375 | 0x489e78 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x127, 4) | inferred |
| 376 | 0x489e78 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x127, 4) | inferred |
| 377 | 0x489e78 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x127, 4) | inferred |
| 378 | 0x489e78 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x127, 4) | inferred |
| 379 | 0x489e78 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x127, 4) | inferred |
| 380 | 0x489e78 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x127, 4) | inferred |
| 381 | 0x489e78 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x127, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x127, 4) | inferred |
| 382 | 0x489e78 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x127, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x127, 4) | inferred |
| 383 | 0x489e78 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x127, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x127, 4) | inferred |
| 384 | 0x489e78 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x127, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x127, 4) | inferred |
| 385 | 0x489e78 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x127, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x127, 4) | inferred |
| 386 | 0x489e80 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 387 | 0x489e80 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x12a, 4) | inferred |
| 388 | 0x489e80 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x12a, 4) | inferred |
| 389 | 0x489e80 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x12a, 4) | inferred |
| 390 | 0x489e80 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x12a, 4) | inferred |
| 391 | 0x489e80 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x12a, 4) | inferred |
| 392 | 0x489e80 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x12a, 4) | inferred |
| 393 | 0x489e80 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x12a, 4) | inferred |
| 394 | 0x489e80 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x12a, 4) | inferred |
| 395 | 0x489e80 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x12a, 4) | inferred |
| 396 | 0x489e80 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x12a, 4) | inferred |
| 397 | 0x489e80 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x12a, 4) | inferred |
| 398 | 0x489e80 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x12a, 4) | inferred |
| 399 | 0x489e80 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x12a, 4) | inferred |
| 400 | 0x489e80 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x12a, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x12a, 4) | inferred |
| 401 | 0x489e80 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x12a, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x12a, 4) | inferred |
| 402 | 0x489e80 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x12a, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x12a, 4) | inferred |
| 403 | 0x489e80 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x12a, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x12a, 4) | inferred |
| 404 | 0x489e80 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x12a, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x12a, 4) | inferred |
| 405 | 0x489e88 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 406 | 0x489e88 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x12d, 4) | inferred |
| 407 | 0x489e88 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x12d, 4) | inferred |
| 408 | 0x489e88 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x12d, 4) | inferred |
| 409 | 0x489e88 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x12d, 4) | inferred |
| 410 | 0x489e88 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x12d, 4) | inferred |
| 411 | 0x489e88 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x12d, 4) | inferred |
| 412 | 0x489e88 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x12d, 4) | inferred |
| 413 | 0x489e88 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x12d, 4) | inferred |
| 414 | 0x489e88 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x12d, 4) | inferred |
| 415 | 0x489e88 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x12d, 4) | inferred |
| 416 | 0x489e88 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x12d, 4) | inferred |
| 417 | 0x489e88 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x12d, 4) | inferred |
| 418 | 0x489e88 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x12d, 4) | inferred |
| 419 | 0x489e88 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x12d, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x12d, 4) | inferred |
| 420 | 0x489e88 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x12d, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x12d, 4) | inferred |
| 421 | 0x489e88 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x12d, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x12d, 4) | inferred |
| 422 | 0x489e88 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x12d, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x12d, 4) | inferred |
| 423 | 0x489e88 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x12d, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x12d, 4) | inferred |
| 424 | 0x489e8c | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 425 | 0x489e90 | (ram, 0x327340, 8)((VARIABLE, 0x20, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x20, 4) | inferred |
| 426 | 0x489e90 | (VARIABLE, 0x20, 4) = float2float((unique, 0x10000a66, 16)) | (VARIABLE, 0x20, 4) | (unique, 0x10000a66, 16) | inferred |
| 427 | 0x489e90 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x135, 4) | inferred |
| 428 | 0x489e90 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x135, 4) | inferred |
| 429 | 0x489e90 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x135, 4) | inferred |
| 430 | 0x489e90 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x135, 4) | inferred |
| 431 | 0x489e90 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x135, 4) | inferred |
| 432 | 0x489e90 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x135, 4) | inferred |
| 433 | 0x489e90 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x135, 4) | inferred |
| 434 | 0x489e90 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x135, 4) | inferred |
| 435 | 0x489e90 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x135, 4) | inferred |
| 436 | 0x489e90 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x135, 4) | inferred |
| 437 | 0x489e90 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x135, 4) | inferred |
| 438 | 0x489e90 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x135, 4) | inferred |
| 439 | 0x489e90 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x135, 4) | inferred |
| 440 | 0x489e90 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x135, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x135, 4) | inferred |
| 441 | 0x489e90 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x135, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x135, 4) | inferred |
| 442 | 0x489e90 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x135, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x135, 4) | inferred |
| 443 | 0x489e90 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x135, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x135, 4) | inferred |
| 444 | 0x489e90 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x135, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x135, 4) | inferred |
| 445 | 0x489e90 | (unique, 0x10000a66, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000a66, 16) | (register, 0x5000, 16) | inferred |
| 446 | 0x489e98 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 447 | 0x489e98 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x139, 4) | inferred |
| 448 | 0x489e98 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x139, 4) | inferred |
| 449 | 0x489e98 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x139, 4) | inferred |
| 450 | 0x489e98 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x139, 4) | inferred |
| 451 | 0x489e98 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x139, 4) | inferred |
| 452 | 0x489e98 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x139, 4) | inferred |
| 453 | 0x489e98 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x139, 4) | inferred |
| 454 | 0x489e98 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x139, 4) | inferred |
| 455 | 0x489e98 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x139, 4) | inferred |
| 456 | 0x489e98 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x139, 4) | inferred |
| 457 | 0x489e98 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x139, 4) | inferred |
| 458 | 0x489e98 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x139, 4) | inferred |
| 459 | 0x489e98 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x139, 4) | inferred |
| 460 | 0x489e98 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x139, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x139, 4) | inferred |
| 461 | 0x489e98 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x139, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x139, 4) | inferred |
| 462 | 0x489e98 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x139, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x139, 4) | inferred |
| 463 | 0x489e98 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x139, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x139, 4) | inferred |
| 464 | 0x489e98 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x139, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x139, 4) | inferred |
| 465 | 0x489e9c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x437f0000, 4) | inferred |
| 466 | 0x489ea0 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 467 | 0x489ea4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd50, 8) | inferred |
| 468 | 0x489eb8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 469 | 0x489eb8 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 470 | 0x489eb8 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x150, 4) | inferred |
| 471 | 0x489eb8 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x150, 4) | inferred |
| 472 | 0x489eb8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x150, 4) | inferred |
| 473 | 0x489eb8 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x150, 4) | inferred |
| 474 | 0x489eb8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x150, 4) | inferred |
| 475 | 0x489eb8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x150, 4) | inferred |
| 476 | 0x489eb8 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x150, 4) | inferred |
| 477 | 0x489eb8 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x150, 4) | inferred |
| 478 | 0x489eb8 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x150, 4) | inferred |
| 479 | 0x489eb8 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x150, 4) | inferred |
| 480 | 0x489eb8 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x150, 4) | inferred |
| 481 | 0x489eb8 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x150, 4) | inferred |
| 482 | 0x489eb8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x150, 4) | inferred |
| 483 | 0x489eb8 | (ram, 0x9d21e0, 8) = indirect((ram, 0x9d21e0, 8), (const, 0x150, 4)) | (ram, 0x9d21e0, 8) | (ram, 0x9d21e0, 8), (const, 0x150, 4) | inferred |
| 484 | 0x489eb8 | (ram, 0x9d21e8, 8) = indirect((ram, 0x9d21e8, 8), (const, 0x150, 4)) | (ram, 0x9d21e8, 8) | (ram, 0x9d21e8, 8), (const, 0x150, 4) | inferred |
| 485 | 0x489eb8 | (ram, 0x9d21f0, 8) = indirect((ram, 0x9d21f0, 8), (const, 0x150, 4)) | (ram, 0x9d21f0, 8) | (ram, 0x9d21f0, 8), (const, 0x150, 4) | inferred |
| 486 | 0x489eb8 | (ram, 0x9d21f8, 8) = indirect((ram, 0x9d21f8, 8), (const, 0x150, 4)) | (ram, 0x9d21f8, 8) | (ram, 0x9d21f8, 8), (const, 0x150, 4) | inferred |
| 487 | 0x489eb8 | (ram, 0x9d25d0, 8) = indirect((ram, 0x9d25d0, 8), (const, 0x150, 4)) | (ram, 0x9d25d0, 8) | (ram, 0x9d25d0, 8), (const, 0x150, 4) | inferred |
| 488 | 0x489ebc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd50, 8) | inferred |
| 489 | 0x489ec0 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 490 | 0x489ec0 | (unique, 0x10000a76, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a76, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 491 | 0x489ec0 | (stack, 0xfffffffffffffb38, 4) = indirect((stack, 0xfffffffffffffb38, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 4), (const, 0x159, 4) | inferred |
| 492 | 0x489ec0 | (stack, 0xfffffffffffffb3c, 4) = indirect((stack, 0xfffffffffffffb3c, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb3c, 4), (const, 0x159, 4) | inferred |
| 493 | 0x489ec0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x159, 4) | inferred |
| 494 | 0x489ec0 | (stack, 0xfffffffffffffb44, 4) = indirect((stack, 0xfffffffffffffb44, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb44, 4) | (stack, 0xfffffffffffffb44, 4), (const, 0x159, 4) | inferred |
| 495 | 0x489ec0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x159, 4) | inferred |
| 496 | 0x489ec0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x159, 4) | inferred |
| 497 | 0x489ec0 | (stack, 0xfffffffffffffb58, 4) = indirect((stack, 0xfffffffffffffb58, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb58, 4) | (stack, 0xfffffffffffffb58, 4), (const, 0x159, 4) | inferred |
| 498 | 0x489ec0 | (stack, 0xfffffffffffffb5c, 4) = indirect((stack, 0xfffffffffffffb5c, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb5c, 4) | (stack, 0xfffffffffffffb5c, 4), (const, 0x159, 4) | inferred |
| 499 | 0x489ec0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x159, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1248 | local_4e0 | undefined8 | local | 0 | 0 | 0 |
| -1224 | local_4c8 | undefined4 | local | 0 | 0 | 0 |
| -1220 | local_4c4 | undefined4 | local | 0 | 0 | 0 |
| -1216 | local_4c0 | undefined4 | local | 0 | 0 | 0 |
| -1212 | local_4bc | undefined4 | local | 0 | 0 | 0 |
| -1200 | local_4b0 | undefined4 | local | 0 | 0 | 0 |
| -1196 | local_4ac | undefined4 | local | 0 | 0 | 0 |
| -1192 | local_4a8 | undefined4 | local | 0 | 0 | 0 |
| -1188 | local_4a4 | undefined4 | local | 0 | 0 | 0 |
| -680 | local_2a8 | undefined4 | local | 0 | 0 | 0 |
| -676 | local_2a4 | undefined4 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined4 | local | 0 | 0 | 0 |
| -668 | local_29c | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined4 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 56 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x489d40\n0x489d84"]
    BB1["Block 1\n0x489d88\n0x489d94"]
    BB2["Block 2\n0x489db4\n0x489db4"]
    BB3["Block 3\n0x489d98\n0x489db0"]
    BB4["Block 4\n0x489db8\n0x489dc4"]
    BB5["Block 5\n0x489dc8\n0x489ddc"]
    BB6["Block 6\n0x489ddc\n0x489ddc"]
    BB7["Block 7\n0x489de0\n0x489dec"]
    BB8["Block 8\n0x489df0\n0x489e04"]
    BB9["Block 9\n0x489e04\n0x489e04"]
    BB10["Block 10\n0x489e08\n0x489e14"]
    BB11["Block 11\n0x489e18\n0x489e2c"]
    BB12["Block 12\n0x489e2c\n0x489e2c"]
    BB13["Block 13\n0x489e30\n0x489e30"]
    BB14["Block 14\n0x489e34\n0x489edc"]
    BB15["Block 15\n0x489ee0\n0x489f10"]
    BB16["Block 16\n0x489f14\n0x489f48"]
    BB17["Block 17\n0x489f4c\n0x489f58"]
    BB18["Block 18\n0x489f5c\n0x489f64"]
    BB19["Block 19\n0x489f68\n0x489f78"]
    BB20["Block 20\n0x489f8c\n0x489f9c"]
    BB21["Block 21\n0x489fa0\n0x489fa4"]
    BB22["Block 22\n0x489fac\n0x489fbc"]
    BB23["Block 23\n0x489f7c\n0x489f88"]
    BB24["Block 24\n0x489fc0\n0x489fd0"]
    BB25["Block 25\n0x489fd4\n0x489fe0"]
    BB26["Block 26\n0x489fe4\n0x489fec"]
    BB27["Block 27\n0x489ff0\n0x489ff4"]
    BB28["Block 28\n0x48a420\n0x48a42c"]
    BB29["Block 29\n0x489ff8\n0x48a0c8"]
    BB30["Block 30\n0x48a0cc\n0x48a104"]
    BB31["Block 31\n0x48a108\n0x48a10c"]
    BB32["Block 32\n0x48a110\n0x48a14c"]
    BB33["Block 33\n0x48a150\n0x48a158"]
    BB34["Block 34\n0x48a15c\n0x48a198"]
    BB35["Block 35\n0x48a19c\n0x48a1a0"]
    BB36["Block 36\n0x48a1a4\n0x48a1e0"]
    BB37["Block 37\n0x48a1e4\n0x48a1e8"]
    BB38["Block 38\n0x48a1ec\n0x48a244"]
    BB39["Block 39\n0x48a248\n0x48a24c"]
    BB40["Block 40\n0x48a430\n0x48a430"]
    BB41["Block 41\n0x48a250\n0x48a290"]
    BB42["Block 42\n0x48a2b0\n0x48a350"]
    BB43["Block 43\n0x48a354\n0x48a360"]
    BB44["Block 44\n0x48a3a8\n0x48a3b8"]
    BB45["Block 45\n0x48a3bc\n0x48a3c4"]
    BB46["Block 46\n0x48a3cc\n0x48a3d0"]
    BB47["Block 47\n0x48a364\n0x48a370"]
    BB48["Block 48\n0x48a294\n0x48a2ac"]
    BB49["Block 49\n0x48a3d4\n0x48a3f8"]
    BB50["Block 50\n0x48a374\n0x48a3a4"]
    BB51["Block 51\n0x48a3fc\n0x48a414"]
    BB52["Block 52\n0x48a434\n0x48a4e4"]
    BB53["Block 53\n0x48a4e8\n0x48a4f4"]
    BB54["Block 54\n0x48a528\n0x48a528"]
    BB55["Block 55\n0x48a4f8\n0x48a524"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB53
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
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB53
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB16
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB40
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB52
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB42
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489d40 | 0x489d84 | 0 | 2 |
| 1 | 0x489d88 | 0x489d94 | 1 | 2 |
| 2 | 0x489db4 | 0x489db4 | 1 | 1 |
| 3 | 0x489d98 | 0x489db0 | 1 | 1 |
| 4 | 0x489db8 | 0x489dc4 | 2 | 2 |
| 5 | 0x489dc8 | 0x489ddc | 1 | 2 |
| 6 | 0x489ddc | 0x489ddc | 1 | 1 |
| 7 | 0x489de0 | 0x489dec | 3 | 2 |
| 8 | 0x489df0 | 0x489e04 | 1 | 2 |
| 9 | 0x489e04 | 0x489e04 | 1 | 1 |
| 10 | 0x489e08 | 0x489e14 | 3 | 2 |
| 11 | 0x489e18 | 0x489e2c | 1 | 2 |
| 12 | 0x489e2c | 0x489e2c | 1 | 1 |
| 13 | 0x489e30 | 0x489e30 | 3 | 2 |
| 14 | 0x489e34 | 0x489edc | 1 | 2 |
| 15 | 0x489ee0 | 0x489f10 | 1 | 1 |
| 16 | 0x489f14 | 0x489f48 | 2 | 2 |
| 17 | 0x489f4c | 0x489f58 | 1 | 1 |
| 18 | 0x489f5c | 0x489f64 | 2 | 2 |
| 19 | 0x489f68 | 0x489f78 | 1 | 2 |
| 20 | 0x489f8c | 0x489f9c | 2 | 2 |
| 21 | 0x489fa0 | 0x489fa4 | 1 | 1 |
| 22 | 0x489fac | 0x489fbc | 2 | 1 |
| 23 | 0x489f7c | 0x489f88 | 1 | 1 |
| 24 | 0x489fc0 | 0x489fd0 | 2 | 2 |
| 25 | 0x489fd4 | 0x489fe0 | 1 | 1 |
| 26 | 0x489fe4 | 0x489fec | 2 | 2 |
| 27 | 0x489ff0 | 0x489ff4 | 2 | 2 |
| 28 | 0x48a420 | 0x48a42c | 1 | 2 |
| 29 | 0x489ff8 | 0x48a0c8 | 1 | 2 |
| 30 | 0x48a0cc | 0x48a104 | 1 | 1 |
| 31 | 0x48a108 | 0x48a10c | 2 | 2 |
| 32 | 0x48a110 | 0x48a14c | 1 | 1 |
| 33 | 0x48a150 | 0x48a158 | 2 | 2 |
| 34 | 0x48a15c | 0x48a198 | 1 | 1 |
| 35 | 0x48a19c | 0x48a1a0 | 2 | 2 |
| 36 | 0x48a1a4 | 0x48a1e0 | 1 | 1 |
| 37 | 0x48a1e4 | 0x48a1e8 | 2 | 2 |
| 38 | 0x48a1ec | 0x48a244 | 1 | 1 |
| 39 | 0x48a248 | 0x48a24c | 2 | 2 |
| 40 | 0x48a430 | 0x48a430 | 2 | 1 |
| 41 | 0x48a250 | 0x48a290 | 2 | 1 |
| 42 | 0x48a2b0 | 0x48a350 | 2 | 2 |
| 43 | 0x48a354 | 0x48a360 | 1 | 2 |
| 44 | 0x48a3a8 | 0x48a3b8 | 2 | 2 |
| 45 | 0x48a3bc | 0x48a3c4 | 1 | 1 |
| 46 | 0x48a3cc | 0x48a3d0 | 2 | 1 |
| 47 | 0x48a364 | 0x48a370 | 1 | 2 |
| 48 | 0x48a294 | 0x48a2ac | 1 | 1 |
| 49 | 0x48a3d4 | 0x48a3f8 | 2 | 1 |
| 50 | 0x48a374 | 0x48a3a4 | 1 | 1 |
| 51 | 0x48a3fc | 0x48a414 | 2 | 2 |
| 52 | 0x48a434 | 0x48a4e4 | 2 | 1 |
| 53 | 0x48a4e8 | 0x48a4f4 | 3 | 2 |
| 54 | 0x48a528 | 0x48a528 | 1 | 0 |
| 55 | 0x48a4f8 | 0x48a524 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x489d40\n0x489d87"]
    BB1["Block 1\n0x489d88\n0x489d97"]
    BB2["Block 2\n0x489d98\n0x489db3"]
    BB3["Block 3\n0x489db4\n0x489db7"]
    BB4["Block 4\n0x489db8\n0x489dc7"]
    BB5["Block 5\n0x489dc8\n0x489ddf"]
    BB6["Block 6\n0x489de0\n0x489def"]
    BB7["Block 7\n0x489df0\n0x489e07"]
    BB8["Block 8\n0x489e08\n0x489e17"]
    BB9["Block 9\n0x489e18\n0x489e2f"]
    BB10["Block 10\n0x489e30\n0x489e33"]
    BB11["Block 11\n0x489e34\n0x489edf"]
    BB12["Block 12\n0x489ee0\n0x489f13"]
    BB13["Block 13\n0x489f14\n0x489f4b"]
    BB14["Block 14\n0x489f4c\n0x489f5b"]
    BB15["Block 15\n0x489f5c\n0x489f67"]
    BB16["Block 16\n0x489f68\n0x489f7b"]
    BB17["Block 17\n0x489f7c\n0x489f8b"]
    BB18["Block 18\n0x489f8c\n0x489f9f"]
    BB19["Block 19\n0x489fa0\n0x489fa7"]
    BB20["Block 20\n0x489fa8\n0x489fab"]
    BB21["Block 21\n0x489fac\n0x489fbf"]
    BB22["Block 22\n0x489fc0\n0x489fd3"]
    BB23["Block 23\n0x489fd4\n0x489fe3"]
    BB24["Block 24\n0x489fe4\n0x489fef"]
    BB25["Block 25\n0x489ff0\n0x489ff7"]
    BB26["Block 26\n0x489ff8\n0x48a0cb"]
    BB27["Block 27\n0x48a0cc\n0x48a107"]
    BB28["Block 28\n0x48a108\n0x48a10f"]
    BB29["Block 29\n0x48a110\n0x48a14f"]
    BB30["Block 30\n0x48a150\n0x48a15b"]
    BB31["Block 31\n0x48a15c\n0x48a19b"]
    BB32["Block 32\n0x48a19c\n0x48a1a3"]
    BB33["Block 33\n0x48a1a4\n0x48a1e3"]
    BB34["Block 34\n0x48a1e4\n0x48a1eb"]
    BB35["Block 35\n0x48a1ec\n0x48a247"]
    BB36["Block 36\n0x48a248\n0x48a24f"]
    BB37["Block 37\n0x48a250\n0x48a293"]
    BB38["Block 38\n0x48a294\n0x48a2a3"]
    BB39["Block 39\n0x48a2a4\n0x48a2af"]
    BB40["Block 40\n0x48a2b0\n0x48a353"]
    BB41["Block 41\n0x48a354\n0x48a363"]
    BB42["Block 42\n0x48a364\n0x48a373"]
    BB43["Block 43\n0x48a374\n0x48a3a7"]
    BB44["Block 44\n0x48a3a8\n0x48a3bb"]
    BB45["Block 45\n0x48a3bc\n0x48a3c7"]
    BB46["Block 46\n0x48a3c8\n0x48a3cb"]
    BB47["Block 47\n0x48a3cc\n0x48a3d3"]
    BB48["Block 48\n0x48a3d4\n0x48a3fb"]
    BB49["Block 49\n0x48a3fc\n0x48a417"]
    BB50["Block 50\n0x48a418\n0x48a41f"]
    BB51["Block 51\n0x48a420\n0x48a42f"]
    BB52["Block 52\n0x48a430\n0x48a433"]
    BB53["Block 53\n0x48a434\n0x48a4e7"]
    BB54["Block 54\n0x48a4e8\n0x48a4f7"]
    BB55["Block 55\n0x48a4f8\n0x48a527"]
    BB56["Block 56\n0x48a528\n0x48a52b"]
    BB0 -->|"CONDITIONAL JUMP"| BB54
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
    BB10 -->|"CONDITIONAL JUMP"| BB54
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB13
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB51
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB52
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB48
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB49
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB40
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"CONDITIONAL JUMP"| BB37
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x489d40 | 0x489d87 | 18 |
| 1 | 0x489d88 | 0x489d97 | 4 |
| 2 | 0x489d98 | 0x489db3 | 7 |
| 3 | 0x489db4 | 0x489db7 | 1 |
| 4 | 0x489db8 | 0x489dc7 | 4 |
| 5 | 0x489dc8 | 0x489ddf | 6 |
| 6 | 0x489de0 | 0x489def | 4 |
| 7 | 0x489df0 | 0x489e07 | 6 |
| 8 | 0x489e08 | 0x489e17 | 4 |
| 9 | 0x489e18 | 0x489e2f | 6 |
| 10 | 0x489e30 | 0x489e33 | 1 |
| 11 | 0x489e34 | 0x489edf | 43 |
| 12 | 0x489ee0 | 0x489f13 | 13 |
| 13 | 0x489f14 | 0x489f4b | 14 |
| 14 | 0x489f4c | 0x489f5b | 4 |
| 15 | 0x489f5c | 0x489f67 | 3 |
| 16 | 0x489f68 | 0x489f7b | 5 |
| 17 | 0x489f7c | 0x489f8b | 4 |
| 18 | 0x489f8c | 0x489f9f | 5 |
| 19 | 0x489fa0 | 0x489fa7 | 2 |
| 20 | 0x489fa8 | 0x489fab | 1 |
| 21 | 0x489fac | 0x489fbf | 5 |
| 22 | 0x489fc0 | 0x489fd3 | 5 |
| 23 | 0x489fd4 | 0x489fe3 | 4 |
| 24 | 0x489fe4 | 0x489fef | 3 |
| 25 | 0x489ff0 | 0x489ff7 | 2 |
| 26 | 0x489ff8 | 0x48a0cb | 53 |
| 27 | 0x48a0cc | 0x48a107 | 15 |
| 28 | 0x48a108 | 0x48a10f | 2 |
| 29 | 0x48a110 | 0x48a14f | 16 |
| 30 | 0x48a150 | 0x48a15b | 3 |
| 31 | 0x48a15c | 0x48a19b | 16 |
| 32 | 0x48a19c | 0x48a1a3 | 2 |
| 33 | 0x48a1a4 | 0x48a1e3 | 16 |
| 34 | 0x48a1e4 | 0x48a1eb | 2 |
| 35 | 0x48a1ec | 0x48a247 | 23 |
| 36 | 0x48a248 | 0x48a24f | 2 |
| 37 | 0x48a250 | 0x48a293 | 17 |
| 38 | 0x48a294 | 0x48a2a3 | 4 |
| 39 | 0x48a2a4 | 0x48a2af | 3 |
| 40 | 0x48a2b0 | 0x48a353 | 41 |
| 41 | 0x48a354 | 0x48a363 | 4 |
| 42 | 0x48a364 | 0x48a373 | 4 |
| 43 | 0x48a374 | 0x48a3a7 | 13 |
| 44 | 0x48a3a8 | 0x48a3bb | 5 |
| 45 | 0x48a3bc | 0x48a3c7 | 3 |
| 46 | 0x48a3c8 | 0x48a3cb | 1 |
| 47 | 0x48a3cc | 0x48a3d3 | 2 |
| 48 | 0x48a3d4 | 0x48a3fb | 10 |
| 49 | 0x48a3fc | 0x48a417 | 7 |
| 50 | 0x48a418 | 0x48a41f | 2 |
| 51 | 0x48a420 | 0x48a42f | 4 |
| 52 | 0x48a430 | 0x48a433 | 1 |
| 53 | 0x48a434 | 0x48a4e7 | 45 |
| 54 | 0x48a4e8 | 0x48a4f7 | 4 |
| 55 | 0x48a4f8 | 0x48a527 | 12 |
| 56 | 0x48a528 | 0x48a52b | 1 |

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
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 18 | 24 |
| 24 | 25 |
| 24 | 26 |
| 14 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 27 | 40 |
| 27 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 43 | 47 |
| 47 | 48 |
| 42 | 49 |
| 47 | 50 |
| 42 | 51 |
| 27 | 52 |
| 0 | 53 |
| 53 | 54 |
| 53 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetWager * |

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
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |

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
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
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
    SetScreenRect_callee["SetScreenRect"]
    Draw -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    Draw -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    Draw -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    Draw -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    Draw -->|"call"| SetScreenRect_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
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
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    RenderRowText_callee["RenderRowText"]
    Draw -->|"call"| RenderRowText_callee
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
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x489d70` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x489d90` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x489da4` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x489dc0` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x489dd4` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x489de8` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x489dfc` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x489e10` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x489e24` | No | Yes | strcasecmp |
| `SetBackground` | `CFont` | `0x31f520` | `0x489e70` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x489e78` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x489e80` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x489e88` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x489e90` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x489e98` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489eb8` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x489ec0` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x489ed4` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x489f34` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x489f40` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x489f58` | No | Yes | SetScale |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x489f60` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x489f74` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x489f84` | No | Yes | Get |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x489fac` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x489fb8` | No | Yes | AsciiToGxtChar |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x489fc8` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x489fe0` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a030` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a048` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a060` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a078` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x48a090` | No | Yes | DrawRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x48a104` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x48a14c` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x48a198` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x48a1e0` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x48a244` | No | Yes | SetScreenRect |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x48a2a4` | No | Yes | sprintf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a2e0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a2f8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a310` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a328` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x48a340` | No | Yes | DrawRect |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x48a34c` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x48a35c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x48a36c` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x48a37c` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x48a38c` | No | Yes | Get |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x48a3cc` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x48a3d8` | No | Yes | AsciiToGxtChar |
| `Get` | `CText` | `0x319730` | `0x48a3e4` | No | Yes | Get |
| `RenderRowText` | `CWidgetWager` | `0x48a52c` | `0x48a400` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a468` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a480` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a498` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a4b0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x48a4c8` | No | Yes | DrawRect |
| `RenderTitleText` | `CWidgetWager` | `0x48a6c0` | `0x48a4e4` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x48a528` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870298` | — | — | INDIRECTION | No | Yes |
| `0x8ae190` | — | — | DATA | No | Yes |
| `0x92b668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWidgetWager::Draw | CWidgetWager | WRITE | Yes | Yes |

## Class Context: `CWidgetWager`

```mermaid
classDiagram
    class CWidgetWager {
        CWidget super_CWidget
        char[128] m_szTitle
        SDataCell[4] m_DataCell
        bool m_bExtraCell
        undefined ?
        CWidgetWager()
        CWidgetWager()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b630`
