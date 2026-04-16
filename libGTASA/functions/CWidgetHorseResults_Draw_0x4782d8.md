# Function: `Draw`

> **Qualified Name:** `CWidgetHorseResults::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4782d8` |
| **Signature** | `void Draw(CWidgetHorseResults * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHorseResults` |
| **Class** | `CWidgetHorseResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 535 |
| **Body Range** | `0x4782d8` .. `0x478b33` |

## Function Metadata

**Comment:**

WidgetHorseResults.cpp:32
DWARF DIE: 37550e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetHorseResults * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4782d8
 * Qualified namespace: CWidgetHorseResults
 * Class / struct (namespace): CWidgetHorseResults
 * Signature: void Draw(CWidgetHorseResults * this)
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
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtCharStrcat @ 0x31dd00 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CWidgetHorseResults * | CWidgetHorseResults
 * TYPE: int * | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[128] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[128
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetHorseResults": ignoring overlapping field "m_DataCell" */
/* WidgetHorseResults.cpp:32
   DWARF DIE: 37550e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetHorseResults * this) */

void __thiscall CWidgetHorseResults::Draw(CWidgetHorseResults *this)

{
  undefined1 *__s;
  int iVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  GxtChar *pGVar7;
  Int32 NumberToInsert;
  char *pcVar8;
  UInt8 alpha;
  UInt8 alpha_00;
  long lVar9;
  int *piVar10;
  undefined1[16] auVar11 [16];
  undefined1[16] auVar12 [16];
  undefined1[16] auVar13 [16];
  ulong uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CRGBA aCStack_5f0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_5e8 [128];
  CRGBA aCStack_3e8 [2];
  CRect local_3e0;
  CRGBA aCStack_3d0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_3c8 [2];
  CRect local_3c0;
  GxtChar aGStack_3b0 [256];
  CRGBA aCStack_1b0 [2];
  uint local_1a8;
  byte local_1a4;
  long local_a8;
  
                    /* Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +1128]
                       Unresolved local var: GxtChar[256] GxtTempString@[DW_OP_breg31(sp): +608]
                       Unresolved local var: int nDataCells@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fClientHeight@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fTop@[???] */
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  bVar2 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar2 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    __s = &(this->super_CWidget).field_0xa4;
    sVar6 = strlen(__s);
    if (sVar6 == 0) {
      cVar4 = false;
    }
    else {
      iVar5 = strcasecmp(__s,"DUMMY");
      cVar4 = iVar5 != 0;
    }
    sVar6 = strlen(&this->field_0x1b0);
    if ((sVar6 != 0) && (iVar5 = strcasecmp(&this->field_0x1b0,"DUMMY"), iVar5 != 0)) {
      cVar4 = cVar4 + '\x01';
    }
    sVar6 = strlen(&this->field_0x2bc);
    if ((sVar6 != 0) && (iVar5 = strcasecmp(&this->field_0x2bc,"DUMMY"), iVar5 != 0)) {
      cVar4 = cVar4 + '\x01';
    }
    sVar6 = strlen(&this->field_0x3c8);
    if ((sVar6 != 0) && (iVar5 = strcasecmp(&this->field_0x3c8,"DUMMY"), iVar5 != 0)) {
      cVar4 = cVar4 + '\x01';
    }
    sVar6 = strlen(&this->field_0x4d4);
    if ((sVar6 != 0) && (iVar5 = strcasecmp(&this->field_0x4d4,"DUMMY"), iVar5 != 0)) {
      cVar4 = cVar4 + '\x01';
    }
    sVar6 = strlen(&this->field_0x5e0);
    if ((sVar6 != 0) && (iVar5 = strcasecmp(&this->field_0x5e0,"DUMMY"), iVar5 != 0)) {
      cVar4 = cVar4 + '\x01';
    }
    sVar6 = strlen(&this->field_0x6ec);
    if ((sVar6 != 0) && (iVar5 = strcasecmp(&this->field_0x6ec,"DUMMY"), iVar5 != 0)) {
      cVar4 = cVar4 + '\x01';
    }
    if (cVar4 == '\a') {
                    /* Begin: inline float Height(CRect * this) */
      fVar16 = (float)bVar2 / 255.0;
      fVar20 = (ABS((this->super_CWidget).m_RectScreen.top -
                    (this->super_CWidget).m_RectScreen.bottom) + -6.0) * 0.125;
      CFont::SetBackground('\0','\0');
      CFont::SetProportional('\x01');
      CFont::SetOrientation('\x01');
      CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
      CFont::SetEdge('\0');
      alpha = (UInt8)(int)(fVar16 * 255.0);
      CRGBA::CRGBA(aCStack_1b0,'\0','\0','\0',alpha);
      CFont::SetDropColor((RwRGBA)SUB84(aCStack_1b0,0));
      CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
      CFont::SetFontStyle('\x02');
      uVar14 = CONCAT44(0,fVar20 * 0.021);
      uVar15 = 0;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar14;
      CFont::SetScale((float)(float16)auVar11);
                    /* Begin: lexical_block_2
                       Unresolved local var: int ndx@[???] */
      pcVar8 = &(this->super_CWidget).field_0xa4;
      lVar9 = -1;
      do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float fWidthLimit@[???]
                       Begin: inline float Width(CRect * this) */
        fVar18 = (this->super_CWidget).m_RectScreen.right;
        fVar21 = (this->super_CWidget).m_RectScreen.left;
        sVar6 = strlen(pcVar8);
        if ((sVar6 != 0) && (iVar5 = strcasecmp(pcVar8,"DUMMY"), iVar5 != 0)) {
                    /* Begin: lexical_block_2_0_1 - Disjoint
                       Unresolved local var: float fWidth@[???] */
          fVar21 = ABS(fVar18 - fVar21) * 0.625;
          pGVar7 = CText::Get(&TheText,pcVar8);
          fVar18 = CFont::GetStringWidth(pGVar7,'\x01','\0');
          if (fVar21 < fVar18) {
            uVar14 = CONCAT44(0,(float)uVar14 * (fVar21 / fVar18));
            uVar15 = 0;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = uVar14;
            CFont::SetScale((float)(float16)auVar12);
          }
        }
        lVar9 = lVar9 + 1;
        pcVar8 = pcVar8 + 0x10c;
      } while (lVar9 < 6);
      fVar18 = (this->super_CWidget).m_RectScreen.bottom;
      lVar9 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: int ndx@[???] */
      piVar10 = (int *)&this->field_0x1a4;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CRect RectCell@[???]
                       Unresolved local var: CRect RectColoredSquare@[???] */
        local_3c0.left = (this->super_CWidget).m_RectScreen.left;
        local_3c0.right = (this->super_CWidget).m_RectScreen.right;
        iVar5 = (int)lVar9;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        if ((iVar5 == 6) || (local_3c0.top = fVar20, iVar5 == 0)) {
          local_3c0.top = fVar20 * 1.5;
        }
        local_3c0.top = local_3c0.top + fVar18;
        alpha_00 = (UInt8)(int)(fVar16 * 128.0);
        local_3c0.bottom = fVar18;
        CRGBA::CRGBA((CRGBA *)&local_5e8[0].field_0,'\0','\0','\0',alpha_00);
        CRGBA::CRGBA((CRGBA *)&local_3e0,'\0','\0','\0',alpha_00);
        CRGBA::CRGBA((CRGBA *)&local_3c8[0].field_0,'\0','\0','\0',alpha);
        CRGBA::CRGBA(aCStack_3d0,'\0','\0','\0',alpha);
        CSprite2d::DrawRect(&local_3c0,(CRGBA *)&local_5e8[0].field_0,(CRGBA *)&local_3e0,
                            (CRGBA *)&local_3c8[0].field_0,aCStack_3d0);
        local_3e0.right = 0.0;
        local_3e0.bottom = 0.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        local_3e0.left = 0.0;
        local_3e0.top = 0.0;
        if (4 < iVar5 - 1U) {
                    /* Begin: lexical_block_3_0_2 - Disjoint
                       Unresolved local var: GxtChar[256] GxtTemp@[DW_OP_breg31(sp): +40] */
          pGVar7 = CText::Get(&TheText,(char *)(piVar10 + -0x40));
          GxtCharStrcpy(aGStack_3b0,pGVar7);
          local_1a4 = 0;
          local_1a8 = 0x207e677e;
          AsciiToGxtChar((Char *)&local_1a8,(GxtChar *)local_5e8[0].col);
          GxtCharStrcat(aGStack_3b0,(GxtChar *)local_5e8[0].col);
          pGVar7 = CText::Get(&TheText,"DOLLAR");
          GxtCharStrcat(aGStack_3b0,pGVar7);
          sprintf((char *)&local_1a8,"%d",*piVar10);
          AsciiToGxtChar((Char *)&local_1a8,(GxtChar *)local_5e8[0].col);
          GxtCharStrcat(aGStack_3b0,(GxtChar *)local_5e8[0].col);
          CFont::SetScale((float)(float16)ZEXT416((uint)((float)uVar14 * 1.5)));
          CRGBA::CRGBA(aCStack_5f0,0xff,0xff,0xff,alpha);
          CFont::SetColor((RwRGBA)SUB84(aCStack_5f0,0));
          CFont::SetOrientation('\0');
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
          fVar21 = (local_3c0.left + local_3c0.right) * 0.5;
          goto LAB_00478a98;
        }
                    /* Begin: lexical_block_3_0_1 - Disjoint
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: CRGBA Color@[???] */
        iVar1 = *piVar10;
        if (iVar1 == 0) {
          CRGBA::CRGBA((CRGBA *)&local_3c8[0].field_0,'*','`',0xe4,alpha);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          iVar1 = *piVar10;
          local_5e8[0].field_0.red = local_3c8[0].field_0.red;
          local_5e8[0].field_0.green = local_3c8[0].field_0.green;
          local_5e8[0].field_0.blue = local_3c8[0].field_0.blue;
          local_5e8[0].field_0.alpha = local_3c8[0].field_0.alpha;
        }
        if (iVar1 == 1) {
          CRGBA::CRGBA((CRGBA *)&local_3c8[0].field_0,0xd1,'t','t',alpha);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          iVar1 = *piVar10;
          local_5e8[0].field_0.red = local_3c8[0].field_0.red;
          local_5e8[0].field_0.green = local_3c8[0].field_0.green;
          local_5e8[0].field_0.blue = local_3c8[0].field_0.blue;
          local_5e8[0].field_0.alpha = local_3c8[0].field_0.alpha;
        }
        if (iVar1 == 2) {
          CRGBA::CRGBA((CRGBA *)&local_3c8[0].field_0,0xde,0xb9,'g',alpha);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          iVar1 = *piVar10;
          local_5e8[0].field_0.red = local_3c8[0].field_0.red;
          local_5e8[0].field_0.green = local_3c8[0].field_0.green;
          local_5e8[0].field_0.blue = local_3c8[0].field_0.blue;
          local_5e8[0].field_0.alpha = local_3c8[0].field_0.alpha;
        }
        if (iVar1 == 3) {
          CRGBA::CRGBA((CRGBA *)&local_3c8[0].field_0,0x85,'A',0xbe,alpha);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          iVar1 = *piVar10;
          local_5e8[0].field_0.red = local_3c8[0].field_0.red;
          local_5e8[0].field_0.green = local_3c8[0].field_0.green;
          local_5e8[0].field_0.blue = local_3c8[0].field_0.blue;
          local_5e8[0].field_0.alpha = local_3c8[0].field_0.alpha;
        }
        if (iVar1 == 4) {
          CRGBA::CRGBA((CRGBA *)&local_3c8[0].field_0,'A',0xbe,0x97,alpha);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          local_5e8[0].field_0.red = local_3c8[0].field_0.red;
          local_5e8[0].field_0.green = local_3c8[0].field_0.green;
          local_5e8[0].field_0.blue = local_3c8[0].field_0.blue;
          local_5e8[0].field_0.alpha = local_3c8[0].field_0.alpha;
        }
                    /* Begin: inline float Height(CRect * this) */
        fVar21 = ABS(local_3c0.top - local_3c0.bottom) * 0.15;
        local_3e0.top = local_3c0.top - fVar21;
        local_3e0.left = local_3c0.left + fVar21;
        local_3e0.bottom = local_3c0.bottom + fVar21;
        local_3e0.right =
             local_3c0.left + fVar21 + ABS(local_3c0.top - local_3c0.bottom) + fVar21 * -2.0;
        CSprite2d::DrawRect(&local_3e0,(CRGBA *)&local_5e8[0].field_0);
        auVar13._8_8_ = uVar15;
        auVar13._0_8_ = uVar14;
        CFont::SetScale((float)(float16)auVar13);
        CFont::SetOrientation('\x01');
        CRGBA::CRGBA(aCStack_3e8,0xff,0xff,0xff,alpha);
        CFont::SetColor((RwRGBA)SUB84(aCStack_3e8,0));
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
        fVar19 = local_3c0.top + local_3c0.bottom;
        fVar17 = local_3e0.right +
                 ABS((this->super_CWidget).m_RectScreen.right -
                     (this->super_CWidget).m_RectScreen.left) * 0.03;
        fVar21 = CFont::GetHeight(false);
        pGVar7 = CText::Get(&TheText,(char *)(piVar10 + -0x40));
        CFont::PrintString(fVar17,fVar21 * -0.5 + fVar19 * 0.5,pGVar7);
        switch(iVar5) {
        case 1:
          pcVar8 = "FIRST";
          break;
        case 2:
          pcVar8 = "SECOND";
          break;
        case 3:
          pcVar8 = "THIRD";
          break;
        case 4:
          pGVar7 = CText::Get(&TheText,"NTH");
          NumberToInsert = 4;
          goto LAB_00478a54;
        case 5:
          pGVar7 = CText::Get(&TheText,"NTH");
          NumberToInsert = 5;
LAB_00478a54:
          CMessages::InsertNumberInString(pGVar7,NumberToInsert,-1,-1,-1,-1,-1,aGStack_3b0);
        default:
          goto switchD_0047880c_default;
        }
        pGVar7 = CText::Get(&TheText,pcVar8);
        GxtCharStrcpy(aGStack_3b0,pGVar7);
switchD_0047880c_default:
        CFont::SetOrientation('\x02');
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
        fVar21 = local_3c0.right + ABS(local_3c0.right - local_3c0.left) * -0.03;
LAB_00478a98:
        fVar19 = local_3c0.top + local_3c0.bottom;
        fVar17 = CFont::GetHeight(false);
        CFont::PrintString(fVar21,fVar17 * -0.5 + fVar19 * 0.5,aGStack_3b0);
        CFont::RenderFontBuffer();
        if ((iVar5 == 6) || (fVar21 = fVar20, iVar5 == 0)) {
          fVar21 = fVar20 * 1.5;
        }
        lVar9 = lVar9 + 1;
        fVar18 = fVar18 + fVar21 + 1.0;
        piVar10 = piVar10 + 0x43;
      } while (lVar9 != 7);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478308` | **CALLOTHER** | `(unique, 0x10000276, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47830c` | **INT_ADD** | `(unique, 0x10000bc2, 8)` | `(unique, 0x10000276, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47830c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47830c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc2, 8)` | Type cast without changing bit representation |
| 4 | `0x478318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x478318` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x478318` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x1000070e, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x478318` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x100009a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x478318` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x478318` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x478318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bca, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x478318` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000a92, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x47831c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x47831c` | **CBRANCH** | `` | `(ram, 0x478af0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x478320` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x478320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000071e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x478328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x478328` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x478328` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x478328` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47832c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x47832c` | **CBRANCH** | `` | `(ram, 0x47834c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x47833c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000064e, 8)` | Direct function call |
| 38 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47833c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x47833c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47833c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47833c` | **COPY** | `(unique, 0x1000064e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 57 | `0x478340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x478348` | **BRANCH** | `` | `(ram, 0x478350, 1)` | Unconditional jump to target address |
| 59 | `0x47834c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x478350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x478350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x478350` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x478350` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x108, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x478350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x478358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x478358` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x478358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x478358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47835c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x47835c` | **CBRANCH** | `` | `(ram, 0x478378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x47836c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000065e, 8)` | Direct function call |
| 102 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47836c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47836c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47836c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47836c` | **COPY** | `(unique, 0x1000065e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 121 | `0x478370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x478374` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x478374` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Integer addition |
| 124 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x478378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x478378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x478378` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x478378` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x478378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2bc, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x478380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x478380` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x478380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x478380` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x478384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x478384` | **CBRANCH** | `` | `(ram, 0x4783a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x478394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000066e, 8)` | Direct function call |
| 166 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x478394` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x478394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x478394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x478394` | **COPY** | `(unique, 0x1000066e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 185 | `0x478398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x47839c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x47839c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Integer addition |
| 188 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4783a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4783a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4783a0` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4783a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4783a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 209 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4783a8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4783a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4783a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4783ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x4783ac` | **CBRANCH** | `` | `(ram, 0x4783c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4783bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000067e, 8)` | Direct function call |
| 230 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4783bc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4783bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4783bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4783bc` | **COPY** | `(unique, 0x1000067e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 249 | `0x4783c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 250 | `0x4783c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4783c4` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Integer addition |
| 252 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4783c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4783c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4783c8` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4783c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4783d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 273 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4783d0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4783d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4783d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4783d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 292 | `0x4783d4` | **CBRANCH** | `` | `(ram, 0x4783f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4783e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000068e, 8)` | Direct function call |
| 294 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4783e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4783e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4783e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4783e4` | **COPY** | `(unique, 0x1000068e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 313 | `0x4783e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x4783ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x4783ec` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Integer addition |
| 316 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4783f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4783f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4783f0` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4783f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5e0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4783f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 337 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4783f8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4783f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4783f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4783fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 356 | `0x4783fc` | **CBRANCH** | `` | `(ram, 0x478418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 357 | `0x47840c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000069e, 8)` | Direct function call |
| 358 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x47840c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x47840c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x47840c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x47840c` | **COPY** | `(unique, 0x1000069e, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 377 | `0x478410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 378 | `0x478414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x478414` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Integer addition |
| 380 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x478418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x478418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x478418` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x478418` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x478418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x478420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 401 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x478420` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x478420` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x478420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x478424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x478424` | **CBRANCH** | `` | `(ram, 0x478440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x478434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006ae, 8)` | Direct function call |
| 422 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x478434` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x478434` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x478434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x478434` | **COPY** | `(unique, 0x100006ae, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 441 | `0x478438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 442 | `0x47843c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x47843c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Integer addition |
| 444 | `0x478440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 445 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x478440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x478440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x478440` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x478440` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x478444` | **CBRANCH** | `` | `(ram, 0x478af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x47844c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 466 | `0x47844c` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x47844c` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x1000075e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x47844c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x478450` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x478450` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x478450` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x1000076e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x478450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x478460` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 474 | `0x478464` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 475 | `0x478468` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000601, 4)` | P-code operation |
| 476 | `0x478468` | **INT_ZEXT** | `(unique, 0x10000601, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x47846c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 478 | `0x47847c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 479 | `0x478480` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 480 | `0x478484` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 481 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x478484` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x478484` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x478484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x47848c` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 496 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x47848c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x47848c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x47848c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x478494` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 511 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x478494` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x478494` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x478494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x478498` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 526 | `0x47849c` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 527 | `0x47849c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000bd2, 16)` | P-code operation |
| 528 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x47849c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x47849c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x47849c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x47849c` | **CAST** | `(unique, 0x10000bd2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 543 | `0x4784a4` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 544 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4784a4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4784a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4784a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4784a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 559 | `0x4784ac` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 560 | `0x4784b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4784c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 562 | `0x4784c4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4784c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4784c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4784c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4784c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4784cc` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 579 | `0x4784cc` | **SUBPIECE** | `(unique, 0x10000be2, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 580 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4784cc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4784cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4784cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4784cc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000be2, 4)` | Type cast without changing bit representation |
| 595 | `0x4784dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 596 | `0x4784dc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000be6, 4)` | Zero-extend integer to a larger bit-width |
| 597 | `0x4784dc` | **CAST** | `(unique, 0x10000be6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 598 | `0x4784e0` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 599 | `0x4784e0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000bea, 16)` | P-code operation |
| 600 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4784e0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4784e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4784e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4784e0` | **CAST** | `(unique, 0x10000bea, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 615 | `0x4784e8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 616 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4784e8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4784e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4784e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4784f4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (const, 0x3cac0831, 4)` | Floating-point multiplication |
| 631 | `0x4784f4` | **COPY** | `(register, 0x5108, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 632 | `0x4784f4` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 633 | `0x4784f8` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 634 | `0x4784f8` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 635 | `0x4784f8` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 636 | `0x4784fc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 637 | `0x4784fc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000bfa, 16)` | P-code operation |
| 638 | `0x4784fc` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4784fc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4784fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4784fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4784fc` | **CAST** | `(unique, 0x10000bfa, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 654 | `0x47850c` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x47850c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000078e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x478510` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 657 | `0x47851c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x47851c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x47851c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x47851c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x47851c` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x47851c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x47851c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x47851c` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x47851c` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x1000079e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x47851c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x478520` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007be, 8)` | Load value from memory address |
| 680 | `0x478520` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x478520` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x478520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ae, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x478528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a8, 8)` | Direct function call |
| 684 | `0x478528` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x478528` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x478528` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x478528` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x47852c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 700 | `0x47852c` | **CBRANCH** | `` | `(ram, 0x47857c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 701 | `0x478538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x100006be, 8)` | Direct function call |
| 702 | `0x478538` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x478538` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x478538` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x478538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x478538` | **COPY** | `(unique, 0x100006be, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 718 | `0x47853c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 719 | `0x47853c` | **CBRANCH** | `` | `(ram, 0x47857c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 720 | `0x478540` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 721 | `0x478544` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 722 | `0x478550` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| 723 | `0x478554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100006d6, 8), (register, 0x40a8, 8)` | Direct function call |
| 724 | `0x478554` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x478554` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x478554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x478554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x478554` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x478560` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 741 | `0x478560` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x478560` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x478560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x478560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x478568` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 757 | `0x478568` | **CBRANCH** | `` | `(ram, 0x47857c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 758 | `0x47856c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 759 | `0x478570` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 760 | `0x478570` | **COPY** | `(register, 0x5108, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 761 | `0x478570` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 762 | `0x478570` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 763 | `0x478574` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 764 | `0x478574` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 765 | `0x478574` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 766 | `0x478578` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 767 | `0x478578` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000c0a, 16)` | P-code operation |
| 768 | `0x478578` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x478578` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x478578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x478578` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x478578` | **CAST** | `(unique, 0x10000c0a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 784 | `0x47857c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 785 | `0x47857c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x47857c` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x47857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x47857c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x478584` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x478588` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Signed integer less-than (<) |
| 803 | `0x478588` | **CBRANCH** | `` | `(ram, 0x47851c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 804 | `0x478590` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5120, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 805 | `0x478590` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 806 | `0x47859c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 807 | `0x4785a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 808 | `0x4785a0` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x4785a4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x4785a4` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4785a4` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x100007c6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4785a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4785dc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 814 | `0x4785e0` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4785e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 816 | `0x478600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8)` | Load value from memory address |
| 817 | `0x478600` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x478600` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x478600` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x478600` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x478600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x478600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x478600` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x478600` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x478600` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x478600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007de, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x478604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 839 | `0x478604` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x478604` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x100007f6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x478604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x478608` | **FLOAT_ADD** | `(stack, 0xfffffffffffffc44, 4)` | `(unique, 0x1000062a, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 843 | `0x47860c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 844 | `0x47860c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 845 | `0x478620` | **CBRANCH** | `` | `(ram, 0x478628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x478624` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 847 | `0x478624` | **CBRANCH** | `` | `(ram, 0x47863c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 848 | `0x478624` | **COPY** | `(unique, 0x10000baa, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 849 | `0x478638` | **COPY** | `(unique, 0x10000bae, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 850 | `0x47863c` | **MULTIEQUAL** | `(unique, 0x1000062a, 4)` | `(unique, 0x10000baa, 4), (unique, 0x10000bae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x47863c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x478650` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c2a, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 853 | `0x478650` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 854 | `0x478650` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(unique, 0x48f00, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(unique, 0x48f00, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(unique, 0x10000ba6, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x478650` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x478650` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x478650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x478650` | **COPY** | `(unique, 0x10000ba6, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 874 | `0x478650` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x478650` | **CAST** | `(unique, 0x10000c2a, 8)` | `(unique, 0x10000c22, 8)` | Type cast without changing bit representation |
| 876 | `0x478654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x478668` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c32, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 878 | `0x478668` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x478668` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x478668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x478668` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x478668` | **CAST** | `(unique, 0x10000c32, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 898 | `0x47866c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x478680` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c42, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 900 | `0x478680` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x478680` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x478680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x478680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x478680` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 920 | `0x478680` | **CAST** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000c3a, 8)` | Type cast without changing bit representation |
| 921 | `0x478684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x478698` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 923 | `0x478698` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x478698` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x478698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x478698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x47869c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4786a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4786a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4786a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4786ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4786b0` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x10000c52, 8), (u...` | Direct function call |
| 948 | `0x4786b0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4786b0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4786b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4786b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4786b0` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 968 | `0x4786b0` | **CAST** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000c4a, 8)` | Type cast without changing bit representation |
| 969 | `0x4786b0` | **CAST** | `(unique, 0x10000c5a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 970 | `0x4786b0` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 971 | `0x4786b0` | **CAST** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c62, 8)` | Type cast without changing bit representation |
| 972 | `0x4786b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 973 | `0x4786bc` | **PIECE** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc28, 4)` | Concatenate two values into a larger one |
| 974 | `0x4786bc` | **COPY** | `(stack, 0xfffffffffffffc28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 975 | `0x4786bc` | **COPY** | `(stack, 0xfffffffffffffc2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 976 | `0x4786c0` | **PIECE** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc20, 4)` | Concatenate two values into a larger one |
| 977 | `0x4786c0` | **COPY** | `(stack, 0xfffffffffffffc20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 978 | `0x4786c0` | **COPY** | `(stack, 0xfffffffffffffc24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 979 | `0x4786c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 980 | `0x4786c4` | **CBRANCH** | `` | `(ram, 0x478820, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 981 | `0x4786c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 982 | `0x4786cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 983 | `0x4786cc` | **CBRANCH** | `` | `(ram, 0x4788e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 984 | `0x4786d8` | **INT_EQUAL** | `(unique, 0x10000b03, 1)` | `(unique, 0x10000b0c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 985 | `0x4786dc` | **CBRANCH** | `` | `(ram, 0x47896c, 1), (unique, 0x10000b03, 1)` | Conditional branch based on boolean condition |
| 986 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b04, 8)` | `(register, 0x5108, 8), (unique, 0x10000b57, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b0c, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000b52, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b10, 1)` | `(unique, 0x10000bba, 1), (unique, 0x10000b5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b12, 1)` | `(unique, 0x10000bbb, 1), (unique, 0x10000b60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b14, 1)` | `(unique, 0x10000bbc, 1), (unique, 0x10000b61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b16, 1)` | `(unique, 0x10000bbd, 1), (unique, 0x10000b62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b18, 8)` | `(stack, 0xfffffffffffffc20, 8), (unique, 0x10000b63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b20, 8)` | `(stack, 0xfffffffffffffc28, 8), (unique, 0x10000b6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b28, 1)` | `(stack, 0xfffffffffffffc38, 1), (unique, 0x10000b74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b29, 1)` | `(stack, 0xfffffffffffffc39, 1), (unique, 0x10000b76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b2a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (unique, 0x10000b78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b2b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (unique, 0x10000b7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b2c, 4)` | `(stack, 0xfffffffffffffc40, 4), (unique, 0x10000b7b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b30, 4)` | `(stack, 0xfffffffffffffc44, 4), (unique, 0x10000b7f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b34, 4)` | `(stack, 0xfffffffffffffc48, 4), (unique, 0x10000b83, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b38, 4)` | `(stack, 0xfffffffffffffc4c, 4), (unique, 0x10000b87, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b3c, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10000b8b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b40, 1)` | `(stack, 0xfffffffffffffe5c, 1), (unique, 0x10000b8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b41, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x10000b90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x4786dc` | **MULTIEQUAL** | `(unique, 0x10000b49, 4)` | `(ram, 0xd9b328, 4), (unique, 0x10000b98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x4786e8` | **INT_EQUAL** | `(unique, 0x10000956, 1)` | `(unique, 0x1000099b, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1007 | `0x4786ec` | **CBRANCH** | `` | `(ram, 0x478728, 1), (unique, 0x10000956, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000957, 8)` | `(register, 0x5108, 8), (unique, 0x10000ab5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000095f, 1)` | `(unique, 0x10000bb2, 1), (unique, 0x10000abd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000960, 1)` | `(unique, 0x10000bb3, 1), (unique, 0x10000abe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000961, 1)` | `(unique, 0x10000bb4, 1), (unique, 0x10000abf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000962, 1)` | `(unique, 0x10000bb5, 1), (unique, 0x10000ac0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000963, 8)` | `(stack, 0xfffffffffffffc20, 8), (unique, 0x10000ac1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000096b, 8)` | `(stack, 0xfffffffffffffc28, 8), (unique, 0x10000ac9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000973, 1)` | `(stack, 0xfffffffffffffc38, 1), (unique, 0x10000ad2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000974, 1)` | `(stack, 0xfffffffffffffc39, 1), (unique, 0x10000ad4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000975, 1)` | `(stack, 0xfffffffffffffc3a, 1), (unique, 0x10000ad6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000976, 1)` | `(stack, 0xfffffffffffffc3b, 1), (unique, 0x10000ad8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000977, 4)` | `(stack, 0xfffffffffffffc40, 4), (unique, 0x10000ad9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000097b, 4)` | `(stack, 0xfffffffffffffc44, 4), (unique, 0x10000add, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000097f, 4)` | `(stack, 0xfffffffffffffc48, 4), (unique, 0x10000ae1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000983, 4)` | `(stack, 0xfffffffffffffc4c, 4), (unique, 0x10000ae5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000987, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10000ae9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000098b, 1)` | `(stack, 0xfffffffffffffe5c, 1), (unique, 0x10000aed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000098c, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x10000aee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x10000994, 4)` | `(ram, 0xd9b328, 4), (unique, 0x10000af6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4786ec` | **MULTIEQUAL** | `(unique, 0x1000099b, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000ab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4786f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x478704` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d32, 8), (const, 0x41, 1), (const...` | Direct function call |
| 1030 | `0x478704` | **INDIRECT** | `(register, 0x5108, 8)` | `(unique, 0x10000957, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(unique, 0x1000095f, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(unique, 0x10000960, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(unique, 0x10000961, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(unique, 0x10000962, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(unique, 0x10000963, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(unique, 0x1000096b, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(unique, 0x10000973, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(unique, 0x10000974, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(unique, 0x10000975, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(unique, 0x10000976, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(unique, 0x10000977, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(unique, 0x1000097b, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(unique, 0x1000097f, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(unique, 0x10000983, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000987, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x478704` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(unique, 0x1000098b, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x478704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000098c, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x478704` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000994, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x478704` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1050 | `0x478704` | **CAST** | `(unique, 0x10000d32, 8)` | `(unique, 0x10000d2a, 8)` | Type cast without changing bit representation |
| 1051 | `0x478718` | **COPY** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffc38, 1)` | Direct copy/assignment of a value |
| 1052 | `0x47871c` | **COPY** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffc39, 1)` | Direct copy/assignment of a value |
| 1053 | `0x478720` | **COPY** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffc3a, 1)` | Direct copy/assignment of a value |
| 1054 | `0x478724` | **COPY** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffc3b, 1)` | Direct copy/assignment of a value |
| 1055 | `0x478728` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(unique, 0x10000957, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(unique, 0x1000095f, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(unique, 0x10000960, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(unique, 0x10000961, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(unique, 0x10000962, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(unique, 0x10000973, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(unique, 0x10000974, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(unique, 0x10000975, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(unique, 0x10000976, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(unique, 0x10000977, 4), (stack, 0xfffffffffffffc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(unique, 0x1000097b, 4), (stack, 0xfffffffffffffc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(unique, 0x1000097f, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(unique, 0x10000983, 4), (stack, 0xfffffffffffffc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000987, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x478728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(unique, 0x1000098b, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x478728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000098c, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x478728` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000994, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x47873c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc4c, 4)` | Floating-point subtraction |
| 1073 | `0x478740` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1074 | `0x478744` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 1075 | `0x478748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 1076 | `0x478748` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1077 | `0x47874c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffc40, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1078 | `0x478750` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffc4c, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1079 | `0x478754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffc44, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1080 | `0x478758` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1081 | `0x47875c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x478760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x478768` | **PIECE** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc20, 4)` | Concatenate two values into a larger one |
| 1084 | `0x478768` | **COPY** | `(stack, 0xfffffffffffffc24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1085 | `0x478768` | **COPY** | `(stack, 0xfffffffffffffc20, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1086 | `0x478770` | **PIECE** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc28, 4)` | Concatenate two values into a larger one |
| 1087 | `0x478770` | **COPY** | `(stack, 0xfffffffffffffc2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1088 | `0x478770` | **COPY** | `(stack, 0xfffffffffffffc28, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1089 | `0x478774` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000d42, 8)` | Direct function call |
| 1090 | `0x478774` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x478774` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x478774` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x478774` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x478774` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1110 | `0x478774` | **CAST** | `(unique, 0x10000d42, 8)` | `(unique, 0x10000d3a, 8)` | Type cast without changing bit representation |
| 1111 | `0x478778` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 1112 | `0x478778` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 1113 | `0x478778` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 1114 | `0x47877c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1115 | `0x47877c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000d4a, 16)` | P-code operation |
| 1116 | `0x47877c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x47877c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x47877c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x47877c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x47877c` | **CAST** | `(unique, 0x10000d4a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1136 | `0x478784` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 1137 | `0x478784` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x478784` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x478784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x478784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x478788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc18, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x47879c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1158 | `0x47879c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x47879c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x47879c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x47879c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4787a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc18, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x4787a4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1179 | `0x4787a4` | **SUBPIECE** | `(unique, 0x10000d5a, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x4787a4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4787a4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4787a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4787a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4787a4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000d5a, 4)` | Type cast without changing bit representation |
| 1200 | `0x4787a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1201 | `0x4787a8` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x4787a8` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000876, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x4787a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x4787ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000896, 8)` | Load value from memory address |
| 1205 | `0x4787ac` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x4787ac` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x4787ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000886, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x4787b0` | **SUBPIECE** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1209 | `0x4787bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1210 | `0x4787c4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1211 | `0x4787cc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc4c, 4)` | Floating-point addition |
| 1212 | `0x4787d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 1213 | `0x4787d0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(stack, 0xfffffffffffffc28, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1214 | `0x4787d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1215 | `0x4787d4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4787d4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4787d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4787d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4787d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1235 | `0x4787dc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x4787e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1237 | `0x4787e4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1238 | `0x4787e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100006de, 8), (unique, 0x10000d5e, 8)` | Direct function call |
| 1239 | `0x4787e8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4787e8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4787e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4787e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4787e8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x4787e8` | **CAST** | `(unique, 0x10000d5e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1260 | `0x4787f4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 1261 | `0x4787f4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4787f4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4787f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4787f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x47880c` | **BRANCHIND** | `` | `(register, 0x40b8, 4)` | Indirect (computed) branch; target from register/memory |
| 1281 | `0x478818` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x80f800, 8)` | Direct copy/assignment of a value |
| 1282 | `0x47881c` | **BRANCH** | `` | `(ram, 0x478a14, 1)` | Unconditional jump to target address |
| 1283 | `0x478820` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x478828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100006e6, 8), (unique, 0x10000c72, 8)` | Direct function call |
| 1285 | `0x478828` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x478828` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x478828` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x478828` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x478828` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x478828` | **CAST** | `(unique, 0x10000c72, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1306 | `0x478830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x478834` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1308 | `0x478834` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x478834` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x478834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x478834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x478838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x47883c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x478840` | **COPY** | `(stack, 0xfffffffffffffe5c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1330 | `0x478844` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x207e677e, 4)` | Direct copy/assignment of a value |
| 1331 | `0x478848` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000c7a, 8), (unique, 0x10000c8a, 8)` | Direct function call |
| 1332 | `0x478848` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x478848` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x478848` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x478848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x478848` | **CAST** | `(unique, 0x10000c7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1352 | `0x478848` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1353 | `0x478848` | **CAST** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000c82, 8)` | Type cast without changing bit representation |
| 1354 | `0x47884c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x478850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x478854` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x23700, 8), (unique, 0x10000c9a, 8)` | Direct function call |
| 1357 | `0x478854` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x478854` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x478854` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x478854` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x478854` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1377 | `0x478854` | **CAST** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 1378 | `0x478860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100006ee, 8), (unique, 0x1000063e, 8)` | Direct function call |
| 1379 | `0x478860` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x478860` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x478860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x478860` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x478860` | **COPY** | `(unique, 0x1000063e, 8)` | `(const, 0x83de22, 8)` | Direct copy/assignment of a value |
| 1399 | `0x478860` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x478868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x47886c` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1402 | `0x47886c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x47886c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x47886c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x47886c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x478870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1422 | `0x478874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x47887c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000ca2, 8), (unique, 0x100006ce, 8),...` | Direct function call |
| 1424 | `0x47887c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x47887c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x47887c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x47887c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x47887c` | **COPY** | `(unique, 0x100006ce, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 1444 | `0x47887c` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1445 | `0x478880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x478884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x478888` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000caa, 8), (unique, 0x10000cba, 8)` | Direct function call |
| 1448 | `0x478888` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x478888` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x478888` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x478888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x478888` | **CAST** | `(unique, 0x10000caa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1468 | `0x478888` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1469 | `0x478888` | **CAST** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000cb2, 8)` | Type cast without changing bit representation |
| 1470 | `0x47888c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x478890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa18, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x478894` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x23700, 8), (unique, 0x10000cca, 8)` | Direct function call |
| 1473 | `0x478894` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x478894` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x478894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x478894` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x478894` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1493 | `0x478894` | **CAST** | `(unique, 0x10000cca, 8)` | `(unique, 0x10000cc2, 8)` | Type cast without changing bit representation |
| 1494 | `0x478898` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000cd2, 4)` | Zero-extend integer to a larger bit-width |
| 1495 | `0x478898` | **CAST** | `(unique, 0x10000cd2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1496 | `0x47889c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1497 | `0x47889c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000cd6, 16)` | P-code operation |
| 1498 | `0x47889c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x47889c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x47889c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x47889c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x47889c` | **CAST** | `(unique, 0x10000cd6, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1518 | `0x4788a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa10, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x4788b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1520 | `0x4788b4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4788b4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4788b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4788b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4788b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa10, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x4788bc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1541 | `0x4788bc` | **SUBPIECE** | `(unique, 0x10000ce6, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1542 | `0x4788bc` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4788bc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4788bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4788bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4788bc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000ce6, 4)` | Type cast without changing bit representation |
| 1562 | `0x4788c4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 1563 | `0x4788c4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4788c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4788c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4788c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4788d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc48, 4)` | Floating-point addition |
| 1583 | `0x4788dc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1584 | `0x4788e0` | **BRANCH** | `` | `(ram, 0x478a98, 1)` | Unconditional jump to target address |
| 1585 | `0x4788e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x4788f8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000cf2, 8), (const, 0x2a, 1), (const...` | Direct function call |
| 1587 | `0x4788f8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4788f8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4788f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4788f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4788f8` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1607 | `0x4788f8` | **CAST** | `(unique, 0x10000cf2, 8)` | `(unique, 0x10000cea, 8)` | Type cast without changing bit representation |
| 1608 | `0x47891c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1609 | `0x478920` | **INT_EQUAL** | `(unique, 0x10000b56, 1)` | `(unique, 0x10000b52, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1610 | `0x478924` | **CBRANCH** | `` | `(ram, 0x4786d8, 1), (unique, 0x10000b56, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b52, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b57, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b5f, 1)` | `(unique, 0x10000bbe, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b60, 1)` | `(unique, 0x10000bbf, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b61, 1)` | `(unique, 0x10000bc0, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b62, 1)` | `(unique, 0x10000bc1, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b63, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b6b, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b74, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b76, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b78, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b7a, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b7b, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b7f, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b83, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b87, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b8b, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b8f, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b90, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x478924` | **MULTIEQUAL** | `(unique, 0x10000b98, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x478924` | **COPY** | `(unique, 0x10000bbe, 1)` | `(stack, 0xfffffffffffffc38, 1)` | Direct copy/assignment of a value |
| 1632 | `0x478924` | **COPY** | `(unique, 0x10000bbf, 1)` | `(stack, 0xfffffffffffffc39, 1)` | Direct copy/assignment of a value |
| 1633 | `0x478924` | **COPY** | `(unique, 0x10000bc0, 1)` | `(stack, 0xfffffffffffffc3a, 1)` | Direct copy/assignment of a value |
| 1634 | `0x478924` | **COPY** | `(unique, 0x10000bc1, 1)` | `(stack, 0xfffffffffffffc3b, 1)` | Direct copy/assignment of a value |
| 1635 | `0x478928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x47893c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d02, 8), (const, 0xd1, 1), (const...` | Direct function call |
| 1637 | `0x47893c` | **INDIRECT** | `(register, 0x5108, 8)` | `(unique, 0x10000b57, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(unique, 0x10000b5f, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(unique, 0x10000b60, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(unique, 0x10000b61, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(unique, 0x10000b62, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(unique, 0x10000b63, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(unique, 0x10000b6b, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(unique, 0x10000b74, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(unique, 0x10000b76, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(unique, 0x10000b78, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(unique, 0x10000b7a, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(unique, 0x10000b7b, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(unique, 0x10000b7f, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(unique, 0x10000b83, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(unique, 0x10000b87, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000b8b, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x47893c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(unique, 0x10000b8f, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x47893c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000b90, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x47893c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000b98, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x47893c` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1657 | `0x47893c` | **CAST** | `(unique, 0x10000d02, 8)` | `(unique, 0x10000cfa, 8)` | Type cast without changing bit representation |
| 1658 | `0x478960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1659 | `0x478968` | **COPY** | `(unique, 0x10000bba, 1)` | `(stack, 0xfffffffffffffc38, 1)` | Direct copy/assignment of a value |
| 1660 | `0x478968` | **COPY** | `(unique, 0x10000bbb, 1)` | `(stack, 0xfffffffffffffc39, 1)` | Direct copy/assignment of a value |
| 1661 | `0x478968` | **COPY** | `(unique, 0x10000bbc, 1)` | `(stack, 0xfffffffffffffc3a, 1)` | Direct copy/assignment of a value |
| 1662 | `0x478968` | **COPY** | `(unique, 0x10000bbd, 1)` | `(stack, 0xfffffffffffffc3b, 1)` | Direct copy/assignment of a value |
| 1663 | `0x47896c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x478980` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d12, 8), (const, 0xde, 1), (const...` | Direct function call |
| 1665 | `0x478980` | **INDIRECT** | `(register, 0x5108, 8)` | `(unique, 0x10000b04, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(unique, 0x10000b10, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(unique, 0x10000b12, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(unique, 0x10000b14, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(unique, 0x10000b16, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(unique, 0x10000b18, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(unique, 0x10000b20, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(unique, 0x10000b28, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(unique, 0x10000b29, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(unique, 0x10000b2a, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(unique, 0x10000b2b, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(unique, 0x10000b2c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(unique, 0x10000b30, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(unique, 0x10000b34, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(unique, 0x10000b38, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000b3c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x478980` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(unique, 0x10000b40, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x478980` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000b41, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x478980` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000b49, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x478980` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1685 | `0x478980` | **CAST** | `(unique, 0x10000d12, 8)` | `(unique, 0x10000d0a, 8)` | Type cast without changing bit representation |
| 1686 | `0x4789a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1687 | `0x4789a8` | **INT_EQUAL** | `(unique, 0x10000ab4, 1)` | `(unique, 0x10000ab0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1688 | `0x4789ac` | **CBRANCH** | `` | `(ram, 0x4786e8, 1), (unique, 0x10000ab4, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ab0, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000b0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ab5, 8)` | `(register, 0x5108, 8), (unique, 0x10000b04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000abd, 1)` | `(unique, 0x10000bb6, 1), (unique, 0x10000b10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000abe, 1)` | `(unique, 0x10000bb7, 1), (unique, 0x10000b12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000abf, 1)` | `(unique, 0x10000bb8, 1), (unique, 0x10000b14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ac0, 1)` | `(unique, 0x10000bb9, 1), (unique, 0x10000b16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ac1, 8)` | `(stack, 0xfffffffffffffc20, 8), (unique, 0x10000b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ac9, 8)` | `(stack, 0xfffffffffffffc28, 8), (unique, 0x10000b20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ad2, 1)` | `(stack, 0xfffffffffffffc38, 1), (unique, 0x10000b28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ad4, 1)` | `(stack, 0xfffffffffffffc39, 1), (unique, 0x10000b29, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ad6, 1)` | `(stack, 0xfffffffffffffc3a, 1), (unique, 0x10000b2a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ad8, 1)` | `(stack, 0xfffffffffffffc3b, 1), (unique, 0x10000b2b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ad9, 4)` | `(stack, 0xfffffffffffffc40, 4), (unique, 0x10000b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000add, 4)` | `(stack, 0xfffffffffffffc44, 4), (unique, 0x10000b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ae1, 4)` | `(stack, 0xfffffffffffffc48, 4), (unique, 0x10000b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ae5, 4)` | `(stack, 0xfffffffffffffc4c, 4), (unique, 0x10000b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000ae9, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10000b3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000aed, 1)` | `(stack, 0xfffffffffffffe5c, 1), (unique, 0x10000b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000aee, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x10000b41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x4789ac` | **MULTIEQUAL** | `(unique, 0x10000af6, 4)` | `(ram, 0xd9b328, 4), (unique, 0x10000b49, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x4789ac` | **COPY** | `(unique, 0x10000bb6, 1)` | `(stack, 0xfffffffffffffc38, 1)` | Direct copy/assignment of a value |
| 1710 | `0x4789ac` | **COPY** | `(unique, 0x10000bb7, 1)` | `(stack, 0xfffffffffffffc39, 1)` | Direct copy/assignment of a value |
| 1711 | `0x4789ac` | **COPY** | `(unique, 0x10000bb8, 1)` | `(stack, 0xfffffffffffffc3a, 1)` | Direct copy/assignment of a value |
| 1712 | `0x4789ac` | **COPY** | `(unique, 0x10000bb9, 1)` | `(stack, 0xfffffffffffffc3b, 1)` | Direct copy/assignment of a value |
| 1713 | `0x4789b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x4789c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d22, 8), (const, 0x85, 1), (const...` | Direct function call |
| 1715 | `0x4789c4` | **INDIRECT** | `(register, 0x5108, 8)` | `(unique, 0x10000ab5, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(unique, 0x10000abd, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(unique, 0x10000abe, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(unique, 0x10000abf, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(unique, 0x10000ac0, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(unique, 0x10000ac1, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(unique, 0x10000ac9, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(unique, 0x10000ad2, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(unique, 0x10000ad4, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(unique, 0x10000ad6, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(unique, 0x10000ad8, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(unique, 0x10000ad9, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(unique, 0x10000add, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(unique, 0x10000ae1, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(unique, 0x10000ae5, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000ae9, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4789c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(unique, 0x10000aed, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4789c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000aee, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4789c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000af6, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4789c4` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1735 | `0x4789c4` | **CAST** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000d1a, 8)` | Type cast without changing bit representation |
| 1736 | `0x4789e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1737 | `0x4789f0` | **COPY** | `(unique, 0x10000bb2, 1)` | `(stack, 0xfffffffffffffc38, 1)` | Direct copy/assignment of a value |
| 1738 | `0x4789f0` | **COPY** | `(unique, 0x10000bb3, 1)` | `(stack, 0xfffffffffffffc39, 1)` | Direct copy/assignment of a value |
| 1739 | `0x4789f0` | **COPY** | `(unique, 0x10000bb4, 1)` | `(stack, 0xfffffffffffffc3a, 1)` | Direct copy/assignment of a value |
| 1740 | `0x4789f0` | **COPY** | `(unique, 0x10000bb5, 1)` | `(stack, 0xfffffffffffffc3b, 1)` | Direct copy/assignment of a value |
| 1741 | `0x478a00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83de0c, 8)` | Direct copy/assignment of a value |
| 1742 | `0x478a04` | **BRANCH** | `` | `(ram, 0x478a14, 1)` | Unconditional jump to target address |
| 1743 | `0x478a10` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83de13, 8)` | Direct copy/assignment of a value |
| 1744 | `0x478a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100006f6, 8), (register, 0x4008, 8)` | Direct function call |
| 1745 | `0x478a14` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x478a14` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x478a14` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x478a14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x478a14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x478a14` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x478a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x478a20` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1768 | `0x478a20` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x478a20` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x478a20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x478a20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x478a24` | **BRANCH** | `` | `(ram, 0x478a70, 1)` | Unconditional jump to target address |
| 1788 | `0x478a34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100006fe, 8), (unique, 0x1000062e, 8)` | Direct function call |
| 1789 | `0x478a34` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x478a34` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x478a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x478a34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x478a34` | **COPY** | `(unique, 0x1000062e, 8)` | `(const, 0x83de19, 8)` | Direct copy/assignment of a value |
| 1809 | `0x478a34` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x478a38` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1811 | `0x478a3c` | **BRANCH** | `` | `(ram, 0x478a54, 1)` | Unconditional jump to target address |
| 1812 | `0x478a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000706, 8), (unique, 0x10000636, 8)` | Direct function call |
| 1813 | `0x478a4c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x478a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x478a4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x478a4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x478a4c` | **COPY** | `(unique, 0x10000636, 8)` | `(const, 0x83de19, 8)` | Direct copy/assignment of a value |
| 1833 | `0x478a4c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x478a50` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1835 | `0x478a54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x478a54` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x478a54` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x478a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x478a54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x478a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x478a6c` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1858 | `0x478a6c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x478a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x478a6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x478a6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x478a70` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x478a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x478a70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x478a74` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 1897 | `0x478a74` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x478a74` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x478a74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x478a74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x478a8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc40, 4)` | Floating-point subtraction |
| 1917 | `0x478a90` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1918 | `0x478a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbcf5c28f, 4)` | Floating-point multiplication |
| 1919 | `0x478a94` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(stack, 0xfffffffffffffc48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1920 | `0x478a98` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x478a98` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x478a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x478a98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x478a9c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc4c, 4)` | Floating-point addition |
| 1941 | `0x478aa0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1942 | `0x478aa0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x478aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x478aa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x478aa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x478aa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1962 | `0x478aa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1963 | `0x478aa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1964 | `0x478aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x478ab4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1966 | `0x478ab4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x478ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x478ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x478ab4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x478ab8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 1986 | `0x478ab8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 1)` | `(stack, 0xfffffffffffffc38, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc39, 1)` | `(stack, 0xfffffffffffffc39, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc3a, 1)` | `(stack, 0xfffffffffffffc3a, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc3b, 1)` | `(stack, 0xfffffffffffffc3b, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x478ab8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x478ab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x478ab8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x478abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2006 | `0x478ac0` | **CBRANCH** | `` | `(ram, 0x478acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x478ac8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2008 | `0x478ac8` | **CBRANCH** | `` | `(ram, 0x478ad0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2009 | `0x478ac8` | **COPY** | `(unique, 0x10000b9e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2010 | `0x478acc` | **COPY** | `(unique, 0x10000ba2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2011 | `0x478ad0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b9e, 4), (unique, 0x10000ba2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x478ad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2013 | `0x478ad8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 2014 | `0x478adc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2015 | `0x478ae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Integer inequality comparison (!=) |
| 2016 | `0x478ae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x43, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2017 | `0x478ae8` | **CBRANCH** | `` | `(ram, 0x478600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2018 | `0x478af0` | **INT_ADD** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000276, 8), (const, 0x28, 8)` | Integer addition |
| 2019 | `0x478af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2020 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x478af0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x478af0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x478af0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d66, 8)` | Type cast without changing bit representation |
| 2035 | `0x478af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer inequality comparison (!=) |
| 2036 | `0x478afc` | **CBRANCH** | `` | `(ram, 0x478b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2037 | `0x478b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2038 | `0x478b2c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2039 | `0x478b30` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2040 | `0x478b30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2041 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 1)` | `(stack, 0xfffffffffffffa18, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffa19, 1)` | `(stack, 0xfffffffffffffa19, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffa1a, 1)` | `(stack, 0xfffffffffffffa1a, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffa1b, 1)` | `(stack, 0xfffffffffffffa1b, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x478b30` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x478b30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x478b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x478b30` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3c0 | (unique, 0x48f00, 4) | ? | — | 739 | 11910 | 11171 |
| local_3c0 | (unique, 0x10000977, 4) | ? | — | 11932 | 14633 | 2701 |
| local_3c0 | (unique, 0x10000ad9, 4) | ? | — | 11931 | 14711 | 2780 |
| local_3c0 | (unique, 0x10000b2c, 4) | ? | — | 11930 | 14745 | 2815 |
| local_3c0 | (unique, 0x10000b7b, 4) | ? | — | 11929 | 14775 | 2846 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11881 | 11962 | 81 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11881 | 11973 | 92 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11882 | 11973 | 91 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11883 | 11973 | 90 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11883 | 11972 | 89 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11884 | 11972 | 88 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11885 | 11972 | 87 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11885 | 11971 | 86 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11886 | 11971 | 85 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11887 | 11971 | 84 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11887 | 11970 | 83 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11888 | 11970 | 82 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11889 | 11970 | 81 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11889 | 11969 | 80 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11890 | 11969 | 79 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11891 | 11969 | 78 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11891 | 11968 | 77 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11892 | 11968 | 76 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11893 | 11968 | 75 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11893 | 11967 | 74 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11894 | 11967 | 73 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11962 | 11967 | 5 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11910 | 11911 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11911 | 11912 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11912 | 11913 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11913 | 11914 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11914 | 14775 | 2861 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11932 | 11954 | 22 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 1038 | 11954 | 10916 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11933 | 11934 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11934 | 11935 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11935 | 11936 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11936 | 11937 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11937 | 11938 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11938 | 11939 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11939 | 11940 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11940 | 11951 | 11 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11915 | 11916 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11916 | 11917 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11917 | 11918 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11918 | 11919 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11919 | 11920 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11920 | 11921 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11921 | 11922 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11922 | 11923 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11923 | 11924 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11924 | 11925 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11925 | 11926 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11926 | 11927 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 1851 | 11953 | 10102 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11928 | 14775 | 2847 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11929 | 14745 | 2816 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11930 | 14711 | 2781 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11931 | 14633 | 2702 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11944 | 11945 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11945 | 11951 | 6 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11942 | 11952 | 10 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11941 | 11952 | 11 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11943 | 11952 | 9 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11943 | 11951 | 8 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11946 | 11951 | 5 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 1257 | 11953 | 10696 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11947 | 11953 | 6 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11947 | 11948 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11948 | 11949 | 1 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11949 | 11962 | 13 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11950 | 11962 | 12 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | ? | — | 11950 | 11950 | 0 |
| local_a8 | (unique, 0x1000098c, 8) | ? | — | 12488 | 14639 | 2151 |
| local_a8 | (unique, 0x10000aee, 8) | ? | — | 12487 | 14717 | 2230 |
| local_a8 | (unique, 0x10000b41, 8) | ? | — | 12486 | 14751 | 2265 |
| local_a8 | (unique, 0x10000b90, 8) | ? | — | 12485 | 14781 | 2296 |
| local_a8 | (register, 0x4040, 8) | ? | — | 62 | 12518 | 12456 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12437 | 12528 | 91 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12438 | 12528 | 90 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12439 | 12528 | 89 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12439 | 12527 | 88 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12440 | 12527 | 87 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12441 | 12527 | 86 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12441 | 12526 | 85 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12442 | 12526 | 84 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12443 | 12526 | 83 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12443 | 12525 | 82 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12444 | 12525 | 81 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12445 | 12525 | 80 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12445 | 12524 | 79 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12446 | 12524 | 78 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12447 | 12524 | 77 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12447 | 12523 | 76 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12448 | 12523 | 75 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12449 | 12523 | 74 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12449 | 12522 | 73 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12450 | 12522 | 72 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12451 | 12522 | 71 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12451 | 12452 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12452 | 12453 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12453 | 12454 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12454 | 12455 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12455 | 12456 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12456 | 12457 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12457 | 12458 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12458 | 12459 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12459 | 12460 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12460 | 12521 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12461 | 12521 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12461 | 12520 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12462 | 12520 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12463 | 12464 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12464 | 12520 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12465 | 12520 | 55 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12519 | 12521 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12466 | 12519 | 53 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12466 | 12467 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12467 | 12468 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12468 | 12469 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12469 | 12470 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12470 | 14781 | 2311 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12488 | 12510 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12489 | 12510 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12489 | 12490 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12490 | 12491 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12491 | 12492 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12492 | 12493 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12493 | 12494 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12494 | 12495 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12495 | 12496 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12496 | 12507 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12471 | 12472 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12472 | 12473 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12473 | 12474 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12474 | 12475 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12475 | 12476 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12476 | 12477 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12477 | 12478 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12478 | 12479 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12479 | 12480 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12480 | 12481 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12481 | 12482 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12482 | 12483 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12483 | 12509 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12484 | 14781 | 2297 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12485 | 14751 | 2266 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12486 | 14717 | 2231 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12487 | 14639 | 2152 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12500 | 12501 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12501 | 12507 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12498 | 12508 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12497 | 12508 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12499 | 12508 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12499 | 12507 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12502 | 12507 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12502 | 12509 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12503 | 12509 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12503 | 12504 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12504 | 12505 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12505 | 12519 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1369 | 12518 | 11149 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12506 | 12506 | 0 |
| local_1a8 | (unique, 0x10000987, 4) | ? | — | 12304 | 14637 | 2333 |
| local_1a8 | (unique, 0x10000ae9, 4) | ? | — | 12303 | 14715 | 2412 |
| local_1a8 | (unique, 0x10000b3c, 4) | ? | — | 12302 | 14749 | 2447 |
| local_1a8 | (unique, 0x10000b8b, 4) | ? | — | 12301 | 14779 | 2478 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12253 | 12334 | 81 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12253 | 12344 | 91 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12254 | 12344 | 90 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12255 | 12344 | 89 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12255 | 12343 | 88 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12256 | 12343 | 87 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12257 | 12343 | 86 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12257 | 12342 | 85 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12258 | 12342 | 84 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12259 | 12342 | 83 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12259 | 12341 | 82 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12260 | 12341 | 81 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12261 | 12341 | 80 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12261 | 12340 | 79 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12262 | 12340 | 78 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12263 | 12340 | 77 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12263 | 12339 | 76 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12264 | 12339 | 75 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12265 | 12339 | 74 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12265 | 12338 | 73 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12266 | 12338 | 72 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12267 | 12338 | 71 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12267 | 12268 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12268 | 12269 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12269 | 12270 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12270 | 12271 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12271 | 12272 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12272 | 12273 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12273 | 12274 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12274 | 12275 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12275 | 12276 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12276 | 12337 | 61 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12277 | 12337 | 60 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12277 | 12336 | 59 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12278 | 12336 | 58 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12279 | 12280 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12280 | 12336 | 56 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12281 | 12336 | 55 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12335 | 12337 | 2 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12282 | 12335 | 53 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12282 | 12283 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12283 | 12284 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12284 | 12285 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12285 | 12286 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12286 | 14779 | 2493 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12304 | 12326 | 22 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12305 | 12326 | 21 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12305 | 12306 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12306 | 12307 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12307 | 12308 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12308 | 12309 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12309 | 12310 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12310 | 12311 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12311 | 12312 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12312 | 12323 | 11 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12287 | 12288 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12288 | 12288 | 0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 1709 | 12289 | 10580 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12289 | 12290 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12290 | 12291 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12291 | 12292 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12292 | 12293 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12293 | 12294 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12294 | 12295 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12295 | 12296 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12296 | 12297 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12297 | 12298 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12298 | 12299 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12299 | 12325 | 26 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12300 | 14779 | 2479 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12301 | 14749 | 2448 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12302 | 14715 | 2413 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12303 | 14637 | 2334 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12316 | 12317 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12317 | 12323 | 6 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12314 | 12324 | 10 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12313 | 12324 | 11 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12315 | 12324 | 9 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12315 | 12323 | 8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12318 | 12323 | 5 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12318 | 12325 | 7 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12319 | 12325 | 6 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12319 | 12320 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12320 | 12321 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12321 | 12335 | 14 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12322 | 12334 | 12 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 12322 | 12322 | 0 |
| local_1a4 | (unique, 0x1000098b, 1) | ? | — | 12396 | 14638 | 2242 |
| local_1a4 | (unique, 0x10000aed, 1) | ? | — | 12395 | 14716 | 2321 |
| local_1a4 | (unique, 0x10000b40, 1) | ? | — | 12394 | 14750 | 2356 |
| local_1a4 | (unique, 0x10000b8f, 1) | ? | — | 12393 | 14780 | 2387 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12345 | 12426 | 81 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12345 | 12436 | 91 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12346 | 12436 | 90 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12347 | 12436 | 89 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12347 | 12435 | 88 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12348 | 12435 | 87 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12349 | 12435 | 86 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12349 | 12434 | 85 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12350 | 12434 | 84 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12351 | 12434 | 83 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12351 | 12433 | 82 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12352 | 12433 | 81 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12353 | 12433 | 80 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12353 | 12432 | 79 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12354 | 12432 | 78 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12355 | 12432 | 77 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12355 | 12431 | 76 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12356 | 12431 | 75 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12357 | 12431 | 74 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12357 | 12430 | 73 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12358 | 12430 | 72 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12359 | 12430 | 71 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12359 | 12360 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12360 | 12361 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12361 | 12362 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12362 | 12363 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12363 | 12364 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12364 | 12365 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12365 | 12366 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12366 | 12367 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12367 | 12368 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12368 | 12429 | 61 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12369 | 12429 | 60 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12369 | 12428 | 59 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12370 | 12428 | 58 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12371 | 12372 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12372 | 12428 | 56 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12373 | 12428 | 55 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12427 | 12429 | 2 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12374 | 12427 | 53 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12374 | 12375 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12375 | 12376 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12376 | 12377 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12377 | 12378 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12378 | 14780 | 2402 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12396 | 12418 | 22 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12397 | 12418 | 21 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12397 | 12398 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12398 | 12399 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12399 | 12400 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12400 | 12401 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12401 | 12402 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12402 | 12403 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12403 | 12404 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12404 | 12415 | 11 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12379 | 12380 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12380 | 12380 | 0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 1707 | 12381 | 10674 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12381 | 12382 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12382 | 12383 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12383 | 12384 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12384 | 12385 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12385 | 12386 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12386 | 12387 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12387 | 12388 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12388 | 12389 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12389 | 12390 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12390 | 12391 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12391 | 12417 | 26 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12392 | 14780 | 2388 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12393 | 14750 | 2357 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12394 | 14716 | 2322 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12395 | 14638 | 2243 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12408 | 12409 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12409 | 12415 | 6 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12406 | 12416 | 10 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12405 | 12416 | 11 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12407 | 12416 | 9 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12407 | 12415 | 8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12410 | 12415 | 5 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12410 | 12417 | 7 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12411 | 12417 | 6 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12411 | 12412 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12412 | 12413 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12413 | 12427 | 14 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12414 | 12426 | 12 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | ? | — | 12414 | 12414 | 0 |
| uVar15 | (unique, 0x10000957, 8) | ? | — | 7568 | 14622 | 7054 |
| uVar15 | (unique, 0x10000ab5, 8) | ? | — | 7567 | 14696 | 7129 |
| uVar15 | (unique, 0x10000b04, 8) | ? | — | 7566 | 14729 | 7163 |
| uVar15 | (unique, 0x10000b57, 8) | ? | — | 7565 | 14760 | 7195 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7585 | 7599 | 14 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7584 | 7585 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7583 | 7584 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7583 | 7589 | 6 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7582 | 7589 | 7 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7582 | 7587 | 5 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7581 | 7587 | 6 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7580 | 7581 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7578 | 7588 | 10 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7577 | 7588 | 11 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7576 | 7587 | 11 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7575 | 7576 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7574 | 7575 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7573 | 7574 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7572 | 7573 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7571 | 7572 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7570 | 7571 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7569 | 14799 | 7230 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7569 | 7590 | 21 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7579 | 7587 | 8 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7579 | 7588 | 9 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7564 | 14760 | 7196 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7563 | 7589 | 26 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7562 | 7563 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7561 | 7562 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7560 | 7561 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7559 | 7560 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7558 | 7559 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7557 | 7558 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7556 | 7557 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7555 | 7556 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7554 | 7555 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7553 | 7554 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7552 | 7553 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7551 | 7552 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7550 | 14760 | 7210 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7549 | 7550 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7548 | 7549 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7547 | 7548 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7546 | 7547 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7546 | 7599 | 53 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7568 | 7590 | 22 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7599 | 7601 | 2 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7544 | 7600 | 56 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7543 | 7544 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7542 | 7600 | 58 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7541 | 7600 | 59 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7541 | 7601 | 60 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7545 | 7600 | 55 |
| uVar15 | (register, 0x5108, 8) | ? | — | 601 | 7545 | 6944 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7540 | 7601 | 61 |
| uVar15 | (register, 0x5108, 8) | ? | — | 500 | 7540 | 7040 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7567 | 14622 | 7055 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7566 | 14696 | 7130 |
| uVar15 | (register, 0x5108, 8) | ? | — | 7565 | 14729 | 7164 |
| fVar16 | (register, 0x5120, 4) | ? | — | 410 | 641 | 231 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1277 | 1278 | 1 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1172 | 1193 | 21 |
| fVar18 | (register, 0x5000, 4) | ? | — | 578 | 594 | 16 |
| fVar18 | (register, 0x5160, 4) | ? | — | 533 | 555 | 22 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 744 | 14803 | 14059 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 657 | 9945 | 9288 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 1335 | 9945 | 8610 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1166 | 1182 | 16 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1271 | 1283 | 12 |
| fVar20 | (register, 0x5180, 4) | ? | — | 415 | 14804 | 14389 |
| fVar21 | (unique, 0x10000b9e, 4) | ? | — | 10230 | 14801 | 4571 |
| fVar21 | (unique, 0x10000ba2, 4) | ? | — | 10230 | 14802 | 4572 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1174 | 1175 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1323 | 10230 | 8907 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1031 | 1048 | 17 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1296 | 10207 | 8911 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1268 | 10207 | 8939 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1856 | 10207 | 8351 |
| fVar21 | (register, 0x5160, 4) | ? | — | 567 | 594 | 27 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 539 | 555 | 16 |
| alpha | (register, 0x4020, 1) | ? | — | 462 | 3725 | 3263 |
| this | (register, 0x4000, 8) | ? | — | 14548 | 14595 | 47 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 798 | 3726 | 2928 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 612 | 4594 | 3982 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1331 | 4590 | 3259 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 1331 | 4590 | 3259 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 694 | 4590 | 3896 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 612 | 4594 | 3982 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 519 | 4594 | 4075 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 4595 | 14830 | 10235 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 4595 | 14620 | 10025 |
| piVar10 | (register, 0x40c8, 8) | ? | — | 906 | 14620 | 13714 |
| auVar11 | (register, 0x5000, 16) | ? | — | 4732 | 14828 | 10096 |
| auVar12 | (register, 0x5000, 16) | ? | — | 4734 | 14829 | 10095 |
| auVar13 | (register, 0x5000, 16) | ? | — | 4736 | 14868 | 10132 |
| uVar14 | (register, 0x5100, 8) | ? | — | 7501 | 14800 | 7299 |
| uVar14 | (register, 0x5100, 8) | ? | — | 7500 | 7515 | 15 |
| uVar14 | (register, 0x5100, 8) | ? | — | 7513 | 14788 | 7275 |
| uVar14 | (register, 0x5100, 8) | ? | — | 7511 | 14786 | 7275 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 68 | 14372 | 14304 |
| lVar3 | (unique, 0x10000276, 8) | ? | — | 61 | 2094 | 2033 |
| cVar4 | (unique, 0x34700, 1) | ? | — | 14501 | 14502 | 1 |
| cVar4 | (unique, 0x34700, 1) | ? | — | 14504 | 14505 | 1 |
| cVar4 | (unique, 0x34700, 1) | ? | — | 14507 | 14508 | 1 |
| cVar4 | (unique, 0x34700, 1) | ? | — | 14510 | 14511 | 1 |
| cVar4 | (unique, 0x34700, 1) | ? | — | 14513 | 14514 | 1 |
| cVar4 | (unique, 0x34700, 1) | ? | — | 14516 | 14517 | 1 |
| cVar4 | (register, 0x108, 1) | ? | — | 100 | 14500 | 14400 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 347 | 14516 | 14169 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14513 | 14517 | 4 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14510 | 14514 | 4 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14507 | 14511 | 4 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14504 | 14508 | 4 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14501 | 14505 | 4 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14500 | 14502 | 2 |
| cVar4 | (register, 0x40b0, 1) | ? | — | 14500 | 14519 | 19 |
| iVar5 | (register, 0x4000, 4) | ? | — | 94 | 100 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 130 | 136 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 169 | 175 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 208 | 214 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 247 | 253 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 286 | 292 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 325 | 331 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 552 | 553 | 1 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 754 | 4581 | 3827 |
| sVar6 | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 117 | 118 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 156 | 157 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 195 | 196 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 234 | 235 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 273 | 274 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 312 | 313 | 1 |
| sVar6 | (register, 0x4000, 8) | ? | — | 546 | 547 | 1 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 573 | 578 | 5 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1679 | 1689 | 10 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1731 | 1741 | 10 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1185 | 1193 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1889 | 3383 | 1494 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1874 | 3383 | 1509 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1900 | 3383 | 1483 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1913 | 1923 | 10 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 1889 | 10190 | 8301 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 10188 | 10190 | 2 |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 10189 | 10190 | 1 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 4555 | 14656 | 10101 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 629 | 4555 | 3926 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1908 | 3492 | 1584 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1930 | 3492 | 1562 |
| pcVar8 | (register, 0x4008, 8) | ? | — | 1913 | 3492 | 1579 |
| pcVar8 | (register, 0x4008, 8) | ? | — | 1943 | 3492 | 1549 |
| pcVar8 | (register, 0x40a8, 8) | ? | — | 546 | 4555 | 4009 |
| __s | (unique, 0x23700, 8) | ? | — | 81 | 14651 | 14570 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1504 | 14644 | 13140 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1556 | 14694 | 13138 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1608 | 14730 | 13122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHorseResults * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3c0 | (unique, 0x10000977, 4) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| local_3c0 | (unique, 0x10000ad9, 4) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_3c0 | (unique, 0x10000b2c, 4) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_3c0 | (unique, 0x10000b7b, 4) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478350 | INDIRECT@0x478358 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478378 | INDIRECT@0x478380 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478418 | INDIRECT@0x478420 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478440 | MULTIEQUAL@0x478af0 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478728 | FLOAT_ADD@0x47874c, INDIRECT@0x478774 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478a54 | INDIRECT@0x478a6c |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478a70 | INDIRECT@0x478a74 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478a98 | INDIRECT@0x478aa0 |
| local_3c0 | (stack, 0xfffffffffffffc40, 4) | 0x478af0 | INDIRECT@0x478b30 |
| local_a8 | (unique, 0x1000098c, 8) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| local_a8 | (unique, 0x10000aee, 8) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_a8 | (unique, 0x10000b41, 8) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_a8 | (unique, 0x10000b90, 8) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478350 | INDIRECT@0x478358 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478378 | INDIRECT@0x478380 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478418 | INDIRECT@0x478420 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478440 | INDIRECT@0x478484, MULTIEQUAL@0x478af0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47851c | INDIRECT@0x478528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478600 | INDIRECT@0x478650 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478728 | INDIRECT@0x478774 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478a54 | INDIRECT@0x478a6c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478a70 | INDIRECT@0x478a74 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478a98 | INDIRECT@0x478aa0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x478af0 | INT_NOTEQUAL@0x478af8, INDIRECT@0x478b30 |
| local_1a8 | (unique, 0x10000987, 4) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| local_1a8 | (unique, 0x10000ae9, 4) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_1a8 | (unique, 0x10000b3c, 4) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_1a8 | (unique, 0x10000b8b, 4) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478350 | INDIRECT@0x478358 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478378 | INDIRECT@0x478380 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478418 | INDIRECT@0x478420 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478440 | INDIRECT@0x478484, MULTIEQUAL@0x478af0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x47851c | INDIRECT@0x478528 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478600 | INDIRECT@0x478650 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478728 | INDIRECT@0x478774 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478a54 | INDIRECT@0x478a6c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478a70 | INDIRECT@0x478a74 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478a98 | INDIRECT@0x478aa0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x478af0 | INDIRECT@0x478b30 |
| local_1a4 | (unique, 0x1000098b, 1) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| local_1a4 | (unique, 0x10000aed, 1) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_1a4 | (unique, 0x10000b40, 1) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_1a4 | (unique, 0x10000b8f, 1) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478350 | INDIRECT@0x478358 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478378 | INDIRECT@0x478380 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478418 | INDIRECT@0x478420 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478440 | INDIRECT@0x478484, MULTIEQUAL@0x478af0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x47851c | INDIRECT@0x478528 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478600 | INDIRECT@0x478650 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478728 | INDIRECT@0x478774 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478a54 | INDIRECT@0x478a6c |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478a70 | INDIRECT@0x478a74 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478a98 | INDIRECT@0x478aa0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 1) | 0x478af0 | INDIRECT@0x478b30 |
| uVar15 | (unique, 0x10000957, 8) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| uVar15 | (unique, 0x10000ab5, 8) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| uVar15 | (unique, 0x10000b04, 8) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| uVar15 | (unique, 0x10000b57, 8) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| uVar15 | (register, 0x5108, 8) | 0x478a98 | INDIRECT@0x478aa0 |
| uVar15 | (register, 0x5108, 8) | 0x478a70 | INDIRECT@0x478a74 |
| uVar15 | (register, 0x5108, 8) | 0x478728 | INDIRECT@0x478774 |
| uVar15 | (register, 0x5108, 8) | 0x478a54 | INDIRECT@0x478a6c |
| uVar15 | (register, 0x5108, 8) | 0x478600 | INDIRECT@0x478650 |
| uVar15 | (register, 0x5108, 8) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| uVar15 | (register, 0x5108, 8) | 0x47851c | INDIRECT@0x478528 |
| fVar18 | (register, 0x51a0, 4) | 0x478600 | FLOAT_ADD@0x478608, COPY@0x478650, FLOAT_ADD@0x478adc |
| fVar21 | (register, 0x5000, 4) | 0x478ad0 | FLOAT_ADD@0x478ad4 |
| fVar21 | (register, 0x5140, 4) | 0x478a98 | CALL@0x478ab4 |
| lVar9 | (register, 0x40b8, 8) | 0x478600 | SUBPIECE@0x47860c, INT_ADD@0x478ad8 |
| lVar9 | (register, 0x40c0, 8) | 0x47851c | INT_ADD@0x47857c |
| piVar10 | (register, 0x40c8, 8) | 0x478600 | PTRADD@0x478820, LOAD@0x478870, LOAD@0x4786c8, LOAD@0x47891c, LOAD@0x478960, LOAD@0x478... |
| uVar14 | (register, 0x5100, 8) | 0x47857c | MULTIEQUAL@0x47851c, SUBPIECE@0x4785a0, COPY@0x478778 |
| uVar14 | (register, 0x5100, 8) | 0x47851c | SUBPIECE@0x478570, MULTIEQUAL@0x47857c, MULTIEQUAL@0x47857c, MULTIEQUAL@0x47857c |
| cVar4 | (register, 0x40b0, 1) | 0x478440 | INT_EQUAL@0x478440 |
| cVar4 | (register, 0x40b0, 1) | 0x478418 | INT_ADD@0x47843c, MULTIEQUAL@0x478440, MULTIEQUAL@0x478440 |
| cVar4 | (register, 0x40b0, 1) | 0x4783f0 | INT_ADD@0x478414, MULTIEQUAL@0x478418, MULTIEQUAL@0x478418 |
| cVar4 | (register, 0x40b0, 1) | 0x4783c8 | INT_ADD@0x4783ec, MULTIEQUAL@0x4783f0, MULTIEQUAL@0x4783f0 |
| cVar4 | (register, 0x40b0, 1) | 0x4783a0 | INT_ADD@0x4783c4, MULTIEQUAL@0x4783c8, MULTIEQUAL@0x4783c8 |
| cVar4 | (register, 0x40b0, 1) | 0x478378 | INT_ADD@0x47839c, MULTIEQUAL@0x4783a0, MULTIEQUAL@0x4783a0 |
| cVar4 | (register, 0x40b0, 1) | 0x478350 | INT_ADD@0x478374, MULTIEQUAL@0x478378, MULTIEQUAL@0x478378 |
| pGVar7 | (register, 0x4000, 8) | 0x478a54 | CALL@0x478a6c |
| NumberToInsert | (register, 0x4008, 4) | 0x478a54 | CALL@0x478a6c |
| pcVar8 | (register, 0x4008, 8) | 0x478a14 | CALL@0x478a14 |
| pcVar8 | (register, 0x40a8, 8) | 0x47851c | CALL@0x478528, CALL@0x478538, CALL@0x478554, PTRADD@0x478584 |
| iVar1 | (unique, 0x1000099b, 4) | 0x4786ec | INT_EQUAL@0x4786e8 |
| iVar1 | (unique, 0x10000ab0, 4) | 0x4789ac | INT_EQUAL@0x4789a8, MULTIEQUAL@0x4786ec |
| iVar1 | (unique, 0x10000b0c, 4) | 0x4786dc | INT_EQUAL@0x4786d8, MULTIEQUAL@0x4789ac |
| iVar1 | (unique, 0x10000b52, 4) | 0x478924 | INT_EQUAL@0x478920, MULTIEQUAL@0x4786dc |
| local_5e8 | (unique, 0x1000095f, 1) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| local_5e8 | (unique, 0x10000abd, 1) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_5e8 | (unique, 0x10000b10, 1) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_5e8 | (unique, 0x10000b5f, 1) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478350 | INDIRECT@0x478358 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478378 | INDIRECT@0x478380 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478418 | INDIRECT@0x478420 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478440 | INDIRECT@0x478484, MULTIEQUAL@0x478af0 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x47851c | INDIRECT@0x478528 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478600 | INDIRECT@0x478650 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478728 | INDIRECT@0x478774 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478a54 | INDIRECT@0x478a6c |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478a70 | INDIRECT@0x478a74 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478a98 | INDIRECT@0x478aa0 |
| local_5e8 | (stack, 0xfffffffffffffa18, 1) | 0x478af0 | INDIRECT@0x478b30 |
| local_3e0 | (unique, 0x10000963, 8) | 0x4786ec | INDIRECT@0x478704 |
| local_3e0 | (unique, 0x10000ac1, 8) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_3e0 | (unique, 0x10000b18, 8) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_3e0 | (unique, 0x10000b63, 8) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478350 | INDIRECT@0x478358 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478378 | INDIRECT@0x478380 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478418 | INDIRECT@0x478420 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478440 | INDIRECT@0x478484, MULTIEQUAL@0x478af0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47851c | INDIRECT@0x478528 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478600 | INDIRECT@0x478650 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478a54 | INDIRECT@0x478a6c |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478a70 | INDIRECT@0x478a74 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478a98 | INDIRECT@0x478aa0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x478af0 | INDIRECT@0x478b30 |
| local_3c8 | (unique, 0x10000973, 1) | 0x4786ec | INDIRECT@0x478704, MULTIEQUAL@0x478728 |
| local_3c8 | (unique, 0x10000ad2, 1) | 0x4789ac | INDIRECT@0x4789c4, MULTIEQUAL@0x4786ec |
| local_3c8 | (unique, 0x10000b28, 1) | 0x4786dc | INDIRECT@0x478980, MULTIEQUAL@0x4789ac |
| local_3c8 | (unique, 0x10000b74, 1) | 0x478924 | INDIRECT@0x47893c, MULTIEQUAL@0x4786dc |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478350 | INDIRECT@0x478358 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478378 | INDIRECT@0x478380 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x4783a0 | INDIRECT@0x4783a8 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x4783c8 | INDIRECT@0x4783d0 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x4783f0 | INDIRECT@0x4783f8 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478418 | INDIRECT@0x478420 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478440 | INDIRECT@0x478484 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x47851c | INDIRECT@0x478528 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x47857c | MULTIEQUAL@0x47851c, MULTIEQUAL@0x478600 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478600 | INDIRECT@0x478650 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478728 | INDIRECT@0x478774 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478a54 | INDIRECT@0x478a6c |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478a70 | INDIRECT@0x478a74 |
| local_3c8 | (stack, 0xfffffffffffffc38, 1) | 0x478a98 | INDIRECT@0x478aa0 |

### SSA Def-Use Graph

Nodes: 780 | Edges: 1837

## Decompiler AST

Nodes: 4174 | Edges: 4173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4782d8 | — |
| block_1 | BlockNode | B1 | 0x478320 | — |
| block_2 | BlockNode | B2 | 0x47834c | — |
| block_3 | BlockNode | B3 | 0x478330 | — |
| block_4 | BlockNode | B4 | 0x478350 | — |
| block_5 | BlockNode | B5 | 0x478360 | — |
| block_6 | BlockNode | B6 | 0x478374 | — |
| block_7 | BlockNode | B7 | 0x478378 | — |
| block_8 | BlockNode | B8 | 0x478388 | — |
| block_9 | BlockNode | B9 | 0x47839c | — |
| block_10 | BlockNode | B10 | 0x4783a0 | — |
| block_11 | BlockNode | B11 | 0x4783b0 | — |
| block_12 | BlockNode | B12 | 0x4783c4 | — |
| block_13 | BlockNode | B13 | 0x4783c8 | — |
| block_14 | BlockNode | B14 | 0x4783d8 | — |
| block_15 | BlockNode | B15 | 0x4783ec | — |
| block_16 | BlockNode | B16 | 0x4783f0 | — |
| block_17 | BlockNode | B17 | 0x478400 | — |
| block_18 | BlockNode | B18 | 0x478414 | — |
| block_19 | BlockNode | B19 | 0x478418 | — |
| block_20 | BlockNode | B20 | 0x478428 | — |
| block_21 | BlockNode | B21 | 0x47843c | — |
| block_22 | BlockNode | B22 | 0x478440 | — |
| block_23 | BlockNode | B23 | 0x478448 | — |
| block_24 | BlockNode | B24 | 0x47851c | — |
| block_25 | BlockNode | B25 | 0x478530 | — |
| block_26 | BlockNode | B26 | 0x478540 | — |
| block_27 | BlockNode | B27 | 0x47856c | — |
| block_28 | BlockNode | B28 | 0x47857c | — |
| block_29 | BlockNode | B29 | 0x47858c | — |
| block_30 | BlockNode | B30 | 0x478600 | — |
| block_31 | BlockNode | B31 | 0x478624 | — |
| block_32 | BlockNode | B32 | 0x478628 | — |
| block_33 | BlockNode | B33 | 0x47863c | — |
| block_34 | BlockNode | B34 | 0x478820 | — |
| block_35 | BlockNode | B35 | 0x4786c8 | — |
| block_36 | BlockNode | B36 | 0x4788e4 | — |
| block_37 | BlockNode | B37 | 0x478924 | — |
| block_38 | BlockNode | B38 | 0x478928 | — |
| block_39 | BlockNode | B39 | 0x4786dc | — |
| block_40 | BlockNode | B40 | 0x47896c | — |
| block_41 | BlockNode | B41 | 0x4789ac | — |
| block_42 | BlockNode | B42 | 0x4789b0 | — |
| block_43 | BlockNode | B43 | 0x4786ec | — |
| block_44 | BlockNode | B44 | 0x4786f0 | — |
| block_45 | BlockNode | B45 | 0x478728 | — |
| block_46 | BlockNode | B46 | 0x478a40 | — |
| block_47 | BlockNode | B47 | 0x478a28 | — |
| block_48 | BlockNode | B48 | 0x478a54 | — |
| block_49 | BlockNode | B49 | 0x478a08 | — |
| block_50 | BlockNode | B50 | 0x4789f8 | — |
| block_51 | BlockNode | B51 | 0x478810 | — |
| block_52 | BlockNode | B52 | 0x478a14 | — |
| block_53 | BlockNode | B53 | 0x478a70 | — |
| block_54 | BlockNode | B54 | 0x478a98 | — |
| block_55 | BlockNode | B55 | 0x478ac4 | — |
| block_56 | BlockNode | B56 | 0x478acc | — |
| block_57 | BlockNode | B57 | 0x478ad0 | — |
| block_58 | BlockNode | B58 | 0x478af0 | — |
| block_59 | BlockNode | B59 | 0x478b00 | — |
| block_60 | BlockNode | B60 | 0x478b30 | — |
| stmt_0 | StmtNode | call | 0x478308 | 0 |
| expr_1 | ExprNode | (unique, 0x10000276, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47830c | 1 |
| expr_3 | ExprNode | (unique, 0x10000bc2, 8) (unique, 0x10000276, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47830c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47830c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bc2, 8) | — | — |
| stmt_8 | StmtNode | load | 0x478318 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x478318 | 5 |
| expr_11 | ExprNode | (unique, 0x1000070e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x478318 | 6 |
| expr_13 | ExprNode | (unique, 0x100009a3, 8) (unique, 0x1000070e, 8), (const, 0x55, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x478318 | 7 |
| expr_15 | ExprNode | (unique, 0x10000a42, 8) (unique, 0x100009a3, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x478318 | 8 |
| expr_17 | ExprNode | (unique, 0x10000a82, 8) (unique, 0x10000a42, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x478318 | 9 |
| expr_19 | ExprNode | (unique, 0x10000a92, 8) (unique, 0x10000a82, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x478318 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000bca, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478318 | 11 |
| expr_23 | ExprNode | (unique, 0x10000bca, 8) (unique, 0x10000a92, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47831c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x47831c | 13 |
| expr_27 | ExprNode | None (ram, 0x478af0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x478320 | 14 |
| expr_29 | ExprNode | (unique, 0x1000071e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x478320 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000071e, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x478328 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x478328 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x478328 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x478328 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0x51, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x478328 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x478328 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x478328 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x478328 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x478328 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x478328 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x478328 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x478328 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x478328 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x478328 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x478328 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x478328 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x478328 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x478328 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x478328 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47832c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x47832c | 36 |
| expr_73 | ExprNode | None (ram, 0x47834c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x47833c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_76 | StmtNode | assignment | 0x47833c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47833c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47833c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47833c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47833c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47833c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47833c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47833c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47833c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47833c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47833c | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47833c | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47833c | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47833c | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47833c | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47833c | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47833c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47833c | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47833c | 56 |
| expr_113 | ExprNode | (unique, 0x1000064e, 8) (const, 0x85ce47, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x478340 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x478348 | 58 |
| expr_117 | ExprNode | None (ram, 0x478350, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x47834c | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x478350 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x478350 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x478350 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x478350 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x478350 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x478350 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x478350 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x478350 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x478350 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x478350 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x478350 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x478350 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x478350 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x478350 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x478350 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x478350 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x478350 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x478350 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x478350 | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 1) (register, 0x108, 1), (register, 0x40b0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x478350 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x478358 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x478358 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0x75, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x478358 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0x75, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x478358 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0x75, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x478358 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0x75, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x478358 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x75, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x478358 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x75, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x478358 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0x75, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x478358 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0x75, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x478358 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0x75, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x478358 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x478358 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (const, 0x75, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x478358 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x478358 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x478358 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (const, 0x75, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x478358 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x478358 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x478358 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x478358 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x75, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47835c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x47835c | 100 |
| expr_201 | ExprNode | None (ram, 0x478378, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x47836c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_204 | StmtNode | assignment | 0x47836c | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0x82, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47836c | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0x82, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47836c | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0x82, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47836c | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0x82, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47836c | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x82, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47836c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x82, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47836c | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0x82, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47836c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0x82, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47836c | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0x82, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47836c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0x82, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47836c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (const, 0x82, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47836c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (const, 0x82, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47836c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x82, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47836c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (const, 0x82, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47836c | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x82, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47836c | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47836c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47836c | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47836c | 120 |
| expr_241 | ExprNode | (unique, 0x1000065e, 8) (const, 0x85ce47, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x478370 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x478374 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x478374 | 123 |
| expr_247 | ExprNode | (unique, 0x34700, 1) (register, 0x40b0, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x478378 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x478378 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x478378 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x478378 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x478378 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x478378 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x478378 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x478378 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x478378 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x478378 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x478378 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x478378 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x478378 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x478378 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x478378 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x478378 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x478378 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x478378 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x478378 | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, ... | — | — |
| stmt_286 | StmtNode | assignment | 0x478378 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2bc, 8) | — | — |
| stmt_288 | StmtNode | call | 0x478380 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x478380 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0x9c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x478380 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0x9c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x478380 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0x9c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x478380 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0x9c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x478380 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x9c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x478380 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x9c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x478380 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0x9c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x478380 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0x9c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x478380 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0x9c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x478380 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0x9c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x478380 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (const, 0x9c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x478380 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (const, 0x9c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x478380 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x9c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x478380 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (const, 0x9c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x478380 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x9c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x478380 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (const, 0x9c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x478380 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x9c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x478380 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x478384 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x478384 | 164 |
| expr_329 | ExprNode | None (ram, 0x4783a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | call | 0x478394 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_332 | StmtNode | assignment | 0x478394 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0xa9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x478394 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0xa9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x478394 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0xa9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x478394 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0xa9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x478394 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0xa9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x478394 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0xa9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x478394 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0xa9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x478394 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0xa9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x478394 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0xa9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x478394 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0xa9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x478394 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (const, 0xa9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x478394 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (const, 0xa9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x478394 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0xa9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x478394 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (const, 0xa9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x478394 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0xa9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x478394 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (const, 0xa9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x478394 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x478394 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x478394 | 184 |
| expr_369 | ExprNode | (unique, 0x1000066e, 8) (const, 0x85ce47, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x478398 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x47839c | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x47839c | 187 |
| expr_375 | ExprNode | (unique, 0x34700, 1) (register, 0x40b0, 1), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4783a0 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x4783a0 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4783a0 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x4783a0 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x4783a0 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x4783a0 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x4783a0 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x4783a0 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x4783a0 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x4783a0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x4783a0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffc40, 4) (stack, 0xfffffffffffffc40, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x4783a0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffc44, 4) (stack, 0xfffffffffffffc44, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x4783a0 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x4783a0 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffc4c, 4) (stack, 0xfffffffffffffc4c, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x4783a0 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x4783a0 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffe5c, 1) (stack, 0xfffffffffffffe5c, 1), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x4783a0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x4783a0 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4783a0 | 206 |
| expr_413 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, ... | — | — |
| stmt_414 | StmtNode | assignment | 0x4783a0 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c8, 8) | — | — |
| stmt_416 | StmtNode | call | 0x4783a8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4783a8 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffa18, 1) (stack, 0xfffffffffffffa18, 1), (const, 0xc3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4783a8 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffa19, 1) (stack, 0xfffffffffffffa19, 1), (const, 0xc3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4783a8 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffa1a, 1) (stack, 0xfffffffffffffa1a, 1), (const, 0xc3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4783a8 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffa1b, 1) (stack, 0xfffffffffffffa1b, 1), (const, 0xc3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4783a8 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0xc3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4783a8 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0xc3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4783a8 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffc38, 1) (stack, 0xfffffffffffffc38, 1), (const, 0xc3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4783a8 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffc39, 1) (stack, 0xfffffffffffffc39, 1), (const, 0xc3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4783a8 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffc3a, 1) (stack, 0xfffffffffffffc3a, 1), (const, 0xc3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4783a8 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffc3b, 1) (stack, 0xfffffffffffffc3b, 1), (const, 0xc3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478308 | (unique, 0x10000276, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000276, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47830c | (unique, 0x10000bc2, 8) = (unique, 0x10000276, 8) + (const, 0x28, 8) | (unique, 0x10000bc2, 8) | (unique, 0x10000276, 8), (const, 0x28, 8) | exact |
| 2 | 0x47830c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47830c | (unique, 0xc200, 8) = cast((unique, 0x10000bc2, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bc2, 8) | inferred |
| 4 | 0x478318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x478318 | (unique, 0x1000070e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x478318 | (unique, 0x100009a3, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x55, 8)) | (unique, 0x100009a3, 8) | (unique, 0x1000070e, 8), (const, 0x55, 8) | inferred |
| 7 | 0x478318 | (unique, 0x10000a42, 8) = ptrsub((unique, 0x100009a3, 8), (const, 0x0, 8)) | (unique, 0x10000a42, 8) | (unique, 0x100009a3, 8), (const, 0x0, 8) | inferred |
| 8 | 0x478318 | (unique, 0x10000a82, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x0, 8)) | (unique, 0x10000a82, 8) | (unique, 0x10000a42, 8), (const, 0x0, 8) | inferred |
| 9 | 0x478318 | (unique, 0x10000a92, 8) = ptrsub((unique, 0x10000a82, 8), (const, 0x0, 8)) | (unique, 0x10000a92, 8) | (unique, 0x10000a82, 8), (const, 0x0, 8) | inferred |
| 10 | 0x478318 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bca, 8), (const, 0x3, 8) | inferred |
| 11 | 0x478318 | (unique, 0x10000bca, 8) = ptrsub((unique, 0x10000a92, 8), (const, 0x0, 4)) | (unique, 0x10000bca, 8) | (unique, 0x10000a92, 8), (const, 0x0, 4) | inferred |
| 12 | 0x47831c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x47831c | if ((unique, 0x31500, 1)) goto (ram, 0x478af0, 1) |  | (ram, 0x478af0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x478320 | (unique, 0x1000071e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x478320 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0xa4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000071e, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x478328 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x478328 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x51, 4) | inferred |
| 18 | 0x478328 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x51, 4) | inferred |
| 19 | 0x478328 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x51, 4) | inferred |
| 20 | 0x478328 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x51, 4) | inferred |
| 21 | 0x478328 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x51, 4) | inferred |
| 22 | 0x478328 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x51, 4) | inferred |
| 23 | 0x478328 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x51, 4) | inferred |
| 24 | 0x478328 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x51, 4) | inferred |
| 25 | 0x478328 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x51, 4) | inferred |
| 26 | 0x478328 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x51, 4) | inferred |
| 27 | 0x478328 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x51, 4) | inferred |
| 28 | 0x478328 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x51, 4) | inferred |
| 29 | 0x478328 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x51, 4) | inferred |
| 30 | 0x478328 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x51, 4) | inferred |
| 31 | 0x478328 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x51, 4) | inferred |
| 32 | 0x478328 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x51, 4) | inferred |
| 33 | 0x478328 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 34 | 0x478328 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51, 4) | inferred |
| 35 | 0x47832c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x47832c | if ((unique, 0x31600, 1)) goto (ram, 0x47834c, 1) |  | (ram, 0x47834c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x47833c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000064e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000064e, 8) | inferred |
| 38 | 0x47833c | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x5e, 4) | inferred |
| 39 | 0x47833c | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x5e, 4) | inferred |
| 40 | 0x47833c | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x5e, 4) | inferred |
| 41 | 0x47833c | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x5e, 4) | inferred |
| 42 | 0x47833c | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x5e, 4) | inferred |
| 43 | 0x47833c | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x5e, 4) | inferred |
| 44 | 0x47833c | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x5e, 4) | inferred |
| 45 | 0x47833c | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x5e, 4) | inferred |
| 46 | 0x47833c | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x47833c | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x5e, 4) | inferred |
| 48 | 0x47833c | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x47833c | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x47833c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x5e, 4) | inferred |
| 51 | 0x47833c | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x5e, 4) | inferred |
| 52 | 0x47833c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x47833c | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x5e, 4) | inferred |
| 54 | 0x47833c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | inferred |
| 55 | 0x47833c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 56 | 0x47833c | (unique, 0x1000064e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000064e, 8) | (const, 0x85ce47, 8) | inferred |
| 57 | 0x478340 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x478348 | branch((ram, 0x478350, 1)) |  | (ram, 0x478350, 1) | inferred |
| 59 | 0x47834c | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x478350 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1) | inferred |
| 61 | 0x478350 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1) | inferred |
| 62 | 0x478350 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1) | inferred |
| 63 | 0x478350 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1) | inferred |
| 64 | 0x478350 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8) | inferred |
| 65 | 0x478350 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8) | inferred |
| 66 | 0x478350 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1) | inferred |
| 67 | 0x478350 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1) | inferred |
| 68 | 0x478350 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1) | inferred |
| 69 | 0x478350 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1) | inferred |
| 70 | 0x478350 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4) | inferred |
| 71 | 0x478350 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4) | inferred |
| 72 | 0x478350 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 73 | 0x478350 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4) | inferred |
| 74 | 0x478350 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 75 | 0x478350 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1) | inferred |
| 76 | 0x478350 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 77 | 0x478350 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 78 | 0x478350 | (register, 0x40b0, 1) = phi((register, 0x108, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x108, 1), (register, 0x40b0, 1) | inferred |
| 79 | 0x478350 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 80 | 0x478358 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x478358 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x75, 4) | inferred |
| 82 | 0x478358 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x75, 4) | inferred |
| 83 | 0x478358 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x75, 4) | inferred |
| 84 | 0x478358 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x75, 4) | inferred |
| 85 | 0x478358 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x75, 4) | inferred |
| 86 | 0x478358 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x75, 4) | inferred |
| 87 | 0x478358 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x75, 4) | inferred |
| 88 | 0x478358 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x75, 4) | inferred |
| 89 | 0x478358 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x75, 4) | inferred |
| 90 | 0x478358 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x75, 4) | inferred |
| 91 | 0x478358 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x75, 4) | inferred |
| 92 | 0x478358 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x75, 4) | inferred |
| 93 | 0x478358 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x75, 4) | inferred |
| 94 | 0x478358 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x75, 4) | inferred |
| 95 | 0x478358 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x75, 4) | inferred |
| 96 | 0x478358 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x75, 4) | inferred |
| 97 | 0x478358 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | inferred |
| 98 | 0x478358 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x75, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x75, 4) | inferred |
| 99 | 0x47835c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x47835c | if ((unique, 0x31600, 1)) goto (ram, 0x478378, 1) |  | (ram, 0x478378, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x47836c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000065e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000065e, 8) | inferred |
| 102 | 0x47836c | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x82, 4) | inferred |
| 103 | 0x47836c | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x82, 4) | inferred |
| 104 | 0x47836c | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x82, 4) | inferred |
| 105 | 0x47836c | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x82, 4) | inferred |
| 106 | 0x47836c | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x82, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x82, 4) | inferred |
| 107 | 0x47836c | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x82, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x82, 4) | inferred |
| 108 | 0x47836c | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x82, 4) | inferred |
| 109 | 0x47836c | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x82, 4) | inferred |
| 110 | 0x47836c | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x82, 4) | inferred |
| 111 | 0x47836c | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x82, 4) | inferred |
| 112 | 0x47836c | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x82, 4) | inferred |
| 113 | 0x47836c | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x82, 4) | inferred |
| 114 | 0x47836c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x82, 4) | inferred |
| 115 | 0x47836c | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x82, 4) | inferred |
| 116 | 0x47836c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x82, 4) | inferred |
| 117 | 0x47836c | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x82, 4) | inferred |
| 118 | 0x47836c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x82, 4) | inferred |
| 119 | 0x47836c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 120 | 0x47836c | (unique, 0x1000065e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000065e, 8) | (const, 0x85ce47, 8) | inferred |
| 121 | 0x478370 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x478374 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x478374 | (unique, 0x34700, 1) = (register, 0x40b0, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | exact |
| 124 | 0x478378 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (st... | inferred |
| 125 | 0x478378 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (st... | inferred |
| 126 | 0x478378 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (st... | inferred |
| 127 | 0x478378 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (st... | inferred |
| 128 | 0x478378 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 129 | 0x478378 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 130 | 0x478378 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (st... | inferred |
| 131 | 0x478378 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (st... | inferred |
| 132 | 0x478378 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (st... | inferred |
| 133 | 0x478378 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (st... | inferred |
| 134 | 0x478378 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (st... | inferred |
| 135 | 0x478378 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (st... | inferred |
| 136 | 0x478378 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 137 | 0x478378 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (st... | inferred |
| 138 | 0x478378 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 139 | 0x478378 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (st... | inferred |
| 140 | 0x478378 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 141 | 0x478378 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 142 | 0x478378 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 143 | 0x478378 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2bc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2bc, 8) | inferred |
| 144 | 0x478380 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x478380 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x9c, 4) | inferred |
| 146 | 0x478380 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x9c, 4) | inferred |
| 147 | 0x478380 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x9c, 4) | inferred |
| 148 | 0x478380 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x9c, 4) | inferred |
| 149 | 0x478380 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x9c, 4) | inferred |
| 150 | 0x478380 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x9c, 4) | inferred |
| 151 | 0x478380 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x9c, 4) | inferred |
| 152 | 0x478380 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x9c, 4) | inferred |
| 153 | 0x478380 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x9c, 4) | inferred |
| 154 | 0x478380 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x9c, 4) | inferred |
| 155 | 0x478380 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x9c, 4) | inferred |
| 156 | 0x478380 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x9c, 4) | inferred |
| 157 | 0x478380 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x9c, 4) | inferred |
| 158 | 0x478380 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x9c, 4) | inferred |
| 159 | 0x478380 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x9c, 4) | inferred |
| 160 | 0x478380 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x9c, 4) | inferred |
| 161 | 0x478380 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x9c, 4) | inferred |
| 162 | 0x478380 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 163 | 0x478384 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x478384 | if ((unique, 0x31600, 1)) goto (ram, 0x4783a0, 1) |  | (ram, 0x4783a0, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x478394 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000066e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000066e, 8) | inferred |
| 166 | 0x478394 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0xa9, 4) | inferred |
| 167 | 0x478394 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0xa9, 4) | inferred |
| 168 | 0x478394 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0xa9, 4) | inferred |
| 169 | 0x478394 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0xa9, 4) | inferred |
| 170 | 0x478394 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xa9, 4) | inferred |
| 171 | 0x478394 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xa9, 4) | inferred |
| 172 | 0x478394 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0xa9, 4) | inferred |
| 173 | 0x478394 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0xa9, 4) | inferred |
| 174 | 0x478394 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0xa9, 4) | inferred |
| 175 | 0x478394 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0xa9, 4) | inferred |
| 176 | 0x478394 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0xa9, 4) | inferred |
| 177 | 0x478394 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0xa9, 4) | inferred |
| 178 | 0x478394 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xa9, 4) | inferred |
| 179 | 0x478394 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0xa9, 4) | inferred |
| 180 | 0x478394 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xa9, 4) | inferred |
| 181 | 0x478394 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0xa9, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0xa9, 4) | inferred |
| 182 | 0x478394 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa9, 4) | inferred |
| 183 | 0x478394 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa9, 4) | inferred |
| 184 | 0x478394 | (unique, 0x1000066e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000066e, 8) | (const, 0x85ce47, 8) | inferred |
| 185 | 0x478398 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 186 | 0x47839c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x47839c | (unique, 0x34700, 1) = (register, 0x40b0, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | exact |
| 188 | 0x4783a0 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (st... | inferred |
| 189 | 0x4783a0 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (st... | inferred |
| 190 | 0x4783a0 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (st... | inferred |
| 191 | 0x4783a0 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (st... | inferred |
| 192 | 0x4783a0 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 193 | 0x4783a0 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 194 | 0x4783a0 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (st... | inferred |
| 195 | 0x4783a0 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (st... | inferred |
| 196 | 0x4783a0 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (st... | inferred |
| 197 | 0x4783a0 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (st... | inferred |
| 198 | 0x4783a0 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (st... | inferred |
| 199 | 0x4783a0 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (st... | inferred |
| 200 | 0x4783a0 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 201 | 0x4783a0 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (st... | inferred |
| 202 | 0x4783a0 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 203 | 0x4783a0 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (st... | inferred |
| 204 | 0x4783a0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 205 | 0x4783a0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 206 | 0x4783a0 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 207 | 0x4783a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c8, 8) | inferred |
| 208 | 0x4783a8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 209 | 0x4783a8 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0xc3, 4) | inferred |
| 210 | 0x4783a8 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0xc3, 4) | inferred |
| 211 | 0x4783a8 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0xc3, 4) | inferred |
| 212 | 0x4783a8 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0xc3, 4) | inferred |
| 213 | 0x4783a8 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xc3, 4) | inferred |
| 214 | 0x4783a8 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xc3, 4) | inferred |
| 215 | 0x4783a8 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0xc3, 4) | inferred |
| 216 | 0x4783a8 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0xc3, 4) | inferred |
| 217 | 0x4783a8 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0xc3, 4) | inferred |
| 218 | 0x4783a8 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0xc3, 4) | inferred |
| 219 | 0x4783a8 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0xc3, 4) | inferred |
| 220 | 0x4783a8 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0xc3, 4) | inferred |
| 221 | 0x4783a8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xc3, 4) | inferred |
| 222 | 0x4783a8 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0xc3, 4) | inferred |
| 223 | 0x4783a8 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xc3, 4) | inferred |
| 224 | 0x4783a8 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0xc3, 4) | inferred |
| 225 | 0x4783a8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc3, 4) | inferred |
| 226 | 0x4783a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 227 | 0x4783ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4783ac | if ((unique, 0x31600, 1)) goto (ram, 0x4783c8, 1) |  | (ram, 0x4783c8, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x4783bc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000067e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000067e, 8) | inferred |
| 230 | 0x4783bc | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0xd0, 4) | inferred |
| 231 | 0x4783bc | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0xd0, 4) | inferred |
| 232 | 0x4783bc | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0xd0, 4) | inferred |
| 233 | 0x4783bc | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0xd0, 4) | inferred |
| 234 | 0x4783bc | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xd0, 4) | inferred |
| 235 | 0x4783bc | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xd0, 4) | inferred |
| 236 | 0x4783bc | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0xd0, 4) | inferred |
| 237 | 0x4783bc | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0xd0, 4) | inferred |
| 238 | 0x4783bc | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0xd0, 4) | inferred |
| 239 | 0x4783bc | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0xd0, 4) | inferred |
| 240 | 0x4783bc | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0xd0, 4) | inferred |
| 241 | 0x4783bc | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0xd0, 4) | inferred |
| 242 | 0x4783bc | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xd0, 4) | inferred |
| 243 | 0x4783bc | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0xd0, 4) | inferred |
| 244 | 0x4783bc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xd0, 4) | inferred |
| 245 | 0x4783bc | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0xd0, 4) | inferred |
| 246 | 0x4783bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd0, 4) | inferred |
| 247 | 0x4783bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd0, 4) | inferred |
| 248 | 0x4783bc | (unique, 0x1000067e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000067e, 8) | (const, 0x85ce47, 8) | inferred |
| 249 | 0x4783c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 250 | 0x4783c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 251 | 0x4783c4 | (unique, 0x34700, 1) = (register, 0x40b0, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | exact |
| 252 | 0x4783c8 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (st... | inferred |
| 253 | 0x4783c8 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (st... | inferred |
| 254 | 0x4783c8 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (st... | inferred |
| 255 | 0x4783c8 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (st... | inferred |
| 256 | 0x4783c8 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 257 | 0x4783c8 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 258 | 0x4783c8 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (st... | inferred |
| 259 | 0x4783c8 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (st... | inferred |
| 260 | 0x4783c8 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (st... | inferred |
| 261 | 0x4783c8 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (st... | inferred |
| 262 | 0x4783c8 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (st... | inferred |
| 263 | 0x4783c8 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (st... | inferred |
| 264 | 0x4783c8 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 265 | 0x4783c8 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (st... | inferred |
| 266 | 0x4783c8 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 267 | 0x4783c8 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (st... | inferred |
| 268 | 0x4783c8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 269 | 0x4783c8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 270 | 0x4783c8 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 271 | 0x4783c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d4, 8) | inferred |
| 272 | 0x4783d0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x4783d0 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0xea, 4) | inferred |
| 274 | 0x4783d0 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0xea, 4) | inferred |
| 275 | 0x4783d0 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0xea, 4) | inferred |
| 276 | 0x4783d0 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0xea, 4) | inferred |
| 277 | 0x4783d0 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xea, 4) | inferred |
| 278 | 0x4783d0 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xea, 4) | inferred |
| 279 | 0x4783d0 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0xea, 4) | inferred |
| 280 | 0x4783d0 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0xea, 4) | inferred |
| 281 | 0x4783d0 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0xea, 4) | inferred |
| 282 | 0x4783d0 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0xea, 4) | inferred |
| 283 | 0x4783d0 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0xea, 4) | inferred |
| 284 | 0x4783d0 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0xea, 4) | inferred |
| 285 | 0x4783d0 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xea, 4) | inferred |
| 286 | 0x4783d0 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0xea, 4) | inferred |
| 287 | 0x4783d0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xea, 4) | inferred |
| 288 | 0x4783d0 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0xea, 4) | inferred |
| 289 | 0x4783d0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xea, 4) | inferred |
| 290 | 0x4783d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xea, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xea, 4) | inferred |
| 291 | 0x4783d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4783d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4783f0, 1) |  | (ram, 0x4783f0, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x4783e4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000068e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000068e, 8) | inferred |
| 294 | 0x4783e4 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0xf7, 4) | inferred |
| 295 | 0x4783e4 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0xf7, 4) | inferred |
| 296 | 0x4783e4 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0xf7, 4) | inferred |
| 297 | 0x4783e4 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0xf7, 4) | inferred |
| 298 | 0x4783e4 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xf7, 4) | inferred |
| 299 | 0x4783e4 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xf7, 4) | inferred |
| 300 | 0x4783e4 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0xf7, 4) | inferred |
| 301 | 0x4783e4 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0xf7, 4) | inferred |
| 302 | 0x4783e4 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0xf7, 4) | inferred |
| 303 | 0x4783e4 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0xf7, 4) | inferred |
| 304 | 0x4783e4 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0xf7, 4) | inferred |
| 305 | 0x4783e4 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0xf7, 4) | inferred |
| 306 | 0x4783e4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xf7, 4) | inferred |
| 307 | 0x4783e4 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0xf7, 4) | inferred |
| 308 | 0x4783e4 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xf7, 4) | inferred |
| 309 | 0x4783e4 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0xf7, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0xf7, 4) | inferred |
| 310 | 0x4783e4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf7, 4) | inferred |
| 311 | 0x4783e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 312 | 0x4783e4 | (unique, 0x1000068e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000068e, 8) | (const, 0x85ce47, 8) | inferred |
| 313 | 0x4783e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 314 | 0x4783ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 315 | 0x4783ec | (unique, 0x34700, 1) = (register, 0x40b0, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | exact |
| 316 | 0x4783f0 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (st... | inferred |
| 317 | 0x4783f0 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (st... | inferred |
| 318 | 0x4783f0 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (st... | inferred |
| 319 | 0x4783f0 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (st... | inferred |
| 320 | 0x4783f0 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 321 | 0x4783f0 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 322 | 0x4783f0 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (st... | inferred |
| 323 | 0x4783f0 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (st... | inferred |
| 324 | 0x4783f0 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (st... | inferred |
| 325 | 0x4783f0 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (st... | inferred |
| 326 | 0x4783f0 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (st... | inferred |
| 327 | 0x4783f0 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (st... | inferred |
| 328 | 0x4783f0 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 329 | 0x4783f0 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (st... | inferred |
| 330 | 0x4783f0 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 331 | 0x4783f0 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (st... | inferred |
| 332 | 0x4783f0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 333 | 0x4783f0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 334 | 0x4783f0 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 335 | 0x4783f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5e0, 8) | inferred |
| 336 | 0x4783f8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x4783f8 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x111, 4) | inferred |
| 338 | 0x4783f8 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x111, 4) | inferred |
| 339 | 0x4783f8 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x111, 4) | inferred |
| 340 | 0x4783f8 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x111, 4) | inferred |
| 341 | 0x4783f8 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x111, 4) | inferred |
| 342 | 0x4783f8 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x111, 4) | inferred |
| 343 | 0x4783f8 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x111, 4) | inferred |
| 344 | 0x4783f8 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x111, 4) | inferred |
| 345 | 0x4783f8 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x111, 4) | inferred |
| 346 | 0x4783f8 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x111, 4) | inferred |
| 347 | 0x4783f8 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x111, 4) | inferred |
| 348 | 0x4783f8 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x111, 4) | inferred |
| 349 | 0x4783f8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x111, 4) | inferred |
| 350 | 0x4783f8 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x111, 4) | inferred |
| 351 | 0x4783f8 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x111, 4) | inferred |
| 352 | 0x4783f8 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x111, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x111, 4) | inferred |
| 353 | 0x4783f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x111, 4) | inferred |
| 354 | 0x4783f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x111, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x111, 4) | inferred |
| 355 | 0x4783fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x4783fc | if ((unique, 0x31600, 1)) goto (ram, 0x478418, 1) |  | (ram, 0x478418, 1), (unique, 0x31600, 1) | inferred |
| 357 | 0x47840c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000069e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000069e, 8) | inferred |
| 358 | 0x47840c | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x11e, 4) | inferred |
| 359 | 0x47840c | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x11e, 4) | inferred |
| 360 | 0x47840c | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x11e, 4) | inferred |
| 361 | 0x47840c | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x11e, 4) | inferred |
| 362 | 0x47840c | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x11e, 4) | inferred |
| 363 | 0x47840c | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x11e, 4) | inferred |
| 364 | 0x47840c | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x11e, 4) | inferred |
| 365 | 0x47840c | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x11e, 4) | inferred |
| 366 | 0x47840c | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x11e, 4) | inferred |
| 367 | 0x47840c | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x11e, 4) | inferred |
| 368 | 0x47840c | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x11e, 4) | inferred |
| 369 | 0x47840c | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x11e, 4) | inferred |
| 370 | 0x47840c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x11e, 4) | inferred |
| 371 | 0x47840c | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x11e, 4) | inferred |
| 372 | 0x47840c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x11e, 4) | inferred |
| 373 | 0x47840c | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x11e, 4) | inferred |
| 374 | 0x47840c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x11e, 4) | inferred |
| 375 | 0x47840c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11e, 4) | inferred |
| 376 | 0x47840c | (unique, 0x1000069e, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000069e, 8) | (const, 0x85ce47, 8) | inferred |
| 377 | 0x478410 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 378 | 0x478414 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 379 | 0x478414 | (unique, 0x34700, 1) = (register, 0x40b0, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | exact |
| 380 | 0x478418 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (st... | inferred |
| 381 | 0x478418 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (st... | inferred |
| 382 | 0x478418 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (st... | inferred |
| 383 | 0x478418 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (st... | inferred |
| 384 | 0x478418 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 385 | 0x478418 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 386 | 0x478418 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (st... | inferred |
| 387 | 0x478418 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (st... | inferred |
| 388 | 0x478418 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (st... | inferred |
| 389 | 0x478418 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (st... | inferred |
| 390 | 0x478418 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (st... | inferred |
| 391 | 0x478418 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (st... | inferred |
| 392 | 0x478418 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 393 | 0x478418 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (st... | inferred |
| 394 | 0x478418 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 395 | 0x478418 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (st... | inferred |
| 396 | 0x478418 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 397 | 0x478418 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 398 | 0x478418 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 399 | 0x478418 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 400 | 0x478420 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 401 | 0x478420 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x138, 4) | inferred |
| 402 | 0x478420 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x138, 4) | inferred |
| 403 | 0x478420 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x138, 4) | inferred |
| 404 | 0x478420 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x138, 4) | inferred |
| 405 | 0x478420 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x138, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x138, 4) | inferred |
| 406 | 0x478420 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x138, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x138, 4) | inferred |
| 407 | 0x478420 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x138, 4) | inferred |
| 408 | 0x478420 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x138, 4) | inferred |
| 409 | 0x478420 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x138, 4) | inferred |
| 410 | 0x478420 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x138, 4) | inferred |
| 411 | 0x478420 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x138, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x138, 4) | inferred |
| 412 | 0x478420 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x138, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x138, 4) | inferred |
| 413 | 0x478420 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x138, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x138, 4) | inferred |
| 414 | 0x478420 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x138, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x138, 4) | inferred |
| 415 | 0x478420 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x138, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x138, 4) | inferred |
| 416 | 0x478420 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x138, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x138, 4) | inferred |
| 417 | 0x478420 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x138, 4) | inferred |
| 418 | 0x478420 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x138, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x138, 4) | inferred |
| 419 | 0x478424 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x478424 | if ((unique, 0x31600, 1)) goto (ram, 0x478440, 1) |  | (ram, 0x478440, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x478434 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100006ae, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006ae, 8) | inferred |
| 422 | 0x478434 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x145, 4) | inferred |
| 423 | 0x478434 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x145, 4) | inferred |
| 424 | 0x478434 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x145, 4) | inferred |
| 425 | 0x478434 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x145, 4) | inferred |
| 426 | 0x478434 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x145, 4) | inferred |
| 427 | 0x478434 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x145, 4) | inferred |
| 428 | 0x478434 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x145, 4) | inferred |
| 429 | 0x478434 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x145, 4) | inferred |
| 430 | 0x478434 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x145, 4) | inferred |
| 431 | 0x478434 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x145, 4) | inferred |
| 432 | 0x478434 | (stack, 0xfffffffffffffc40, 4) = indirect((stack, 0xfffffffffffffc40, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (const, 0x145, 4) | inferred |
| 433 | 0x478434 | (stack, 0xfffffffffffffc44, 4) = indirect((stack, 0xfffffffffffffc44, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (const, 0x145, 4) | inferred |
| 434 | 0x478434 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x145, 4) | inferred |
| 435 | 0x478434 | (stack, 0xfffffffffffffc4c, 4) = indirect((stack, 0xfffffffffffffc4c, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (const, 0x145, 4) | inferred |
| 436 | 0x478434 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x145, 4) | inferred |
| 437 | 0x478434 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x145, 4) | inferred |
| 438 | 0x478434 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x145, 4) | inferred |
| 439 | 0x478434 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x145, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x145, 4) | inferred |
| 440 | 0x478434 | (unique, 0x100006ae, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100006ae, 8) | (const, 0x85ce47, 8) | inferred |
| 441 | 0x478438 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 442 | 0x47843c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 443 | 0x47843c | (unique, 0x34700, 1) = (register, 0x40b0, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | exact |
| 444 | 0x478440 | (register, 0x108, 1) = int_equal((register, 0x40b0, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (register, 0x40b0, 1), (const, 0x7, 1) | inferred |
| 445 | 0x478440 | (stack, 0xfffffffffffffa18, 1) = phi((stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (stack, 0xfffffffffffffa18, 1), (st... | inferred |
| 446 | 0x478440 | (stack, 0xfffffffffffffa19, 1) = phi((stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (stack, 0xfffffffffffffa19, 1), (st... | inferred |
| 447 | 0x478440 | (stack, 0xfffffffffffffa1a, 1) = phi((stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (stack, 0xfffffffffffffa1a, 1), (st... | inferred |
| 448 | 0x478440 | (stack, 0xfffffffffffffa1b, 1) = phi((stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (stack, 0xfffffffffffffa1b, 1), (st... | inferred |
| 449 | 0x478440 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 450 | 0x478440 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 451 | 0x478440 | (stack, 0xfffffffffffffc38, 1) = phi((stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (stack, 0xfffffffffffffc38, 1), (st... | inferred |
| 452 | 0x478440 | (stack, 0xfffffffffffffc39, 1) = phi((stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (stack, 0xfffffffffffffc39, 1), (st... | inferred |
| 453 | 0x478440 | (stack, 0xfffffffffffffc3a, 1) = phi((stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (stack, 0xfffffffffffffc3a, 1), (st... | inferred |
| 454 | 0x478440 | (stack, 0xfffffffffffffc3b, 1) = phi((stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (stack, 0xfffffffffffffc3b, 1), (st... | inferred |
| 455 | 0x478440 | (stack, 0xfffffffffffffc40, 4) = phi((stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4)) | (stack, 0xfffffffffffffc40, 4) | (stack, 0xfffffffffffffc40, 4), (stack, 0xfffffffffffffc40, 4), (st... | inferred |
| 456 | 0x478440 | (stack, 0xfffffffffffffc44, 4) = phi((stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4)) | (stack, 0xfffffffffffffc44, 4) | (stack, 0xfffffffffffffc44, 4), (stack, 0xfffffffffffffc44, 4), (st... | inferred |
| 457 | 0x478440 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 458 | 0x478440 | (stack, 0xfffffffffffffc4c, 4) = phi((stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4)) | (stack, 0xfffffffffffffc4c, 4) | (stack, 0xfffffffffffffc4c, 4), (stack, 0xfffffffffffffc4c, 4), (st... | inferred |
| 459 | 0x478440 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 460 | 0x478440 | (stack, 0xfffffffffffffe5c, 1) = phi((stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (stack, 0xfffffffffffffe5c, 1), (st... | inferred |
| 461 | 0x478440 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 462 | 0x478440 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 463 | 0x478440 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 464 | 0x478444 | if ((register, 0x108, 1)) goto (ram, 0x478af0, 1) |  | (ram, 0x478af0, 1), (register, 0x108, 1) | inferred |
| 465 | 0x47844c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 466 | 0x47844c | (unique, 0x1000075e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x47844c | (unique, 0x100009bb, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x2c, 8)) | (unique, 0x100009bb, 8) | (unique, 0x1000075e, 8), (const, 0x2c, 8) | inferred |
| 468 | 0x47844c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009bb, 8), (const, 0x4, 8) | inferred |
| 469 | 0x478450 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 470 | 0x478450 | (unique, 0x1000076e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x478450 | (unique, 0x100009cb, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x2c, 8)) | (unique, 0x100009cb, 8) | (unique, 0x1000076e, 8), (const, 0x2c, 8) | inferred |
| 472 | 0x478450 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009cb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009cb, 8), (const, 0xc, 8) | inferred |
| 473 | 0x478460 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 474 | 0x478464 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 475 | 0x478468 | (register, 0x5040, 4) = int2float((unique, 0x10000601, 4)) | (register, 0x5040, 4) | (unique, 0x10000601, 4) | inferred |
| 476 | 0x478468 | (unique, 0x10000601, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000601, 4) | (unique, 0x4a100, 1) | inferred |
| 477 | 0x47846c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 478 | 0x47847c | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 479 | 0x478480 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 480 | 0x478484 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 481 | 0x478484 | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x1a5, 4) | inferred |
| 482 | 0x478484 | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x1a5, 4) | inferred |
| 483 | 0x478484 | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x1a5, 4) | inferred |
| 484 | 0x478484 | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x1a5, 4) | inferred |
| 485 | 0x478484 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x1a5, 4) | inferred |
| 486 | 0x478484 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x1a5, 4) | inferred |
| 487 | 0x478484 | (stack, 0xfffffffffffffc38, 1) = indirect((stack, 0xfffffffffffffc38, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffc38, 1) | (stack, 0xfffffffffffffc38, 1), (const, 0x1a5, 4) | inferred |
| 488 | 0x478484 | (stack, 0xfffffffffffffc39, 1) = indirect((stack, 0xfffffffffffffc39, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffc39, 1) | (stack, 0xfffffffffffffc39, 1), (const, 0x1a5, 4) | inferred |
| 489 | 0x478484 | (stack, 0xfffffffffffffc3a, 1) = indirect((stack, 0xfffffffffffffc3a, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffc3a, 1) | (stack, 0xfffffffffffffc3a, 1), (const, 0x1a5, 4) | inferred |
| 490 | 0x478484 | (stack, 0xfffffffffffffc3b, 1) = indirect((stack, 0xfffffffffffffc3b, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffc3b, 1) | (stack, 0xfffffffffffffc3b, 1), (const, 0x1a5, 4) | inferred |
| 491 | 0x478484 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x1a5, 4) | inferred |
| 492 | 0x478484 | (stack, 0xfffffffffffffe5c, 1) = indirect((stack, 0xfffffffffffffe5c, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffe5c, 1) | (stack, 0xfffffffffffffe5c, 1), (const, 0x1a5, 4) | inferred |
| 493 | 0x478484 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4) | inferred |
| 494 | 0x478484 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a5, 4) | inferred |
| 495 | 0x47848c | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 496 | 0x47848c | (stack, 0xfffffffffffffa18, 1) = indirect((stack, 0xfffffffffffffa18, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffa18, 1) | (stack, 0xfffffffffffffa18, 1), (const, 0x1a8, 4) | inferred |
| 497 | 0x47848c | (stack, 0xfffffffffffffa19, 1) = indirect((stack, 0xfffffffffffffa19, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffa19, 1) | (stack, 0xfffffffffffffa19, 1), (const, 0x1a8, 4) | inferred |
| 498 | 0x47848c | (stack, 0xfffffffffffffa1a, 1) = indirect((stack, 0xfffffffffffffa1a, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffa1a, 1) | (stack, 0xfffffffffffffa1a, 1), (const, 0x1a8, 4) | inferred |
| 499 | 0x47848c | (stack, 0xfffffffffffffa1b, 1) = indirect((stack, 0xfffffffffffffa1b, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffa1b, 1) | (stack, 0xfffffffffffffa1b, 1), (const, 0x1a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1544 | local_608 | undefined8 | local | 0 | 0 | 0 |
| -1536 | local_600 | undefined4 | local | 0 | 0 | 0 |
| -1532 | local_5fc | undefined4 | local | 0 | 0 | 0 |
| -1528 | local_5f8 | undefined4 | local | 0 | 0 | 0 |
| -1524 | local_5f4 | undefined4 | local | 0 | 0 | 0 |
| -1512 | local_5e8 | undefined1 | local | 0 | 0 | 0 |
| -1511 | local_5e7 | undefined1 | local | 0 | 0 | 0 |
| -1510 | local_5e6 | undefined1 | local | 0 | 0 | 0 |
| -1509 | local_5e5 | undefined1 | local | 0 | 0 | 0 |
| -992 | local_3e0 | undefined8 | local | 0 | 0 | 0 |
| -984 | local_3d8 | undefined8 | local | 0 | 0 | 0 |
| -968 | local_3c8 | undefined1 | local | 0 | 0 | 0 |
| -967 | local_3c7 | undefined1 | local | 0 | 0 | 0 |
| -966 | local_3c6 | undefined1 | local | 0 | 0 | 0 |
| -965 | local_3c5 | undefined1 | local | 0 | 0 | 0 |
| -960 | local_3c0 | undefined4 | local | 0 | 0 | 0 |
| -956 | local_3bc | undefined4 | local | 0 | 0 | 0 |
| -952 | local_3b8 | undefined4 | local | 0 | 0 | 0 |
| -948 | local_3b4 | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 61 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x4782d8\n0x47831c"]
    BB1["Block 1\n0x478320\n0x47832c"]
    BB2["Block 2\n0x47834c\n0x47834c"]
    BB3["Block 3\n0x478330\n0x478348"]
    BB4["Block 4\n0x478350\n0x47835c"]
    BB5["Block 5\n0x478360\n0x478374"]
    BB6["Block 6\n0x478374\n0x478374"]
    BB7["Block 7\n0x478378\n0x478384"]
    BB8["Block 8\n0x478388\n0x47839c"]
    BB9["Block 9\n0x47839c\n0x47839c"]
    BB10["Block 10\n0x4783a0\n0x4783ac"]
    BB11["Block 11\n0x4783b0\n0x4783c4"]
    BB12["Block 12\n0x4783c4\n0x4783c4"]
    BB13["Block 13\n0x4783c8\n0x4783d4"]
    BB14["Block 14\n0x4783d8\n0x4783ec"]
    BB15["Block 15\n0x4783ec\n0x4783ec"]
    BB16["Block 16\n0x4783f0\n0x4783fc"]
    BB17["Block 17\n0x478400\n0x478414"]
    BB18["Block 18\n0x478414\n0x478414"]
    BB19["Block 19\n0x478418\n0x478424"]
    BB20["Block 20\n0x478428\n0x47843c"]
    BB21["Block 21\n0x47843c\n0x47843c"]
    BB22["Block 22\n0x478440\n0x478444"]
    BB23["Block 23\n0x478448\n0x478518"]
    BB24["Block 24\n0x47851c\n0x47852c"]
    BB25["Block 25\n0x478530\n0x47853c"]
    BB26["Block 26\n0x478540\n0x478568"]
    BB27["Block 27\n0x47856c\n0x478578"]
    BB28["Block 28\n0x47857c\n0x478588"]
    BB29["Block 29\n0x47858c\n0x4785fc"]
    BB30["Block 30\n0x478600\n0x478620"]
    BB31["Block 31\n0x478624\n0x478624"]
    BB32["Block 32\n0x478628\n0x478638"]
    BB33["Block 33\n0x47863c\n0x4786c4"]
    BB34["Block 34\n0x478820\n0x4788e0"]
    BB35["Block 35\n0x4786c8\n0x4786cc"]
    BB36["Block 36\n0x4788e4\n0x478924"]
    BB37["Block 37\n0x478924\n0x478924"]
    BB38["Block 38\n0x478928\n0x478968"]
    BB39["Block 39\n0x4786dc\n0x4786dc"]
    BB40["Block 40\n0x47896c\n0x4789ac"]
    BB41["Block 41\n0x4789ac\n0x4789ac"]
    BB42["Block 42\n0x4789b0\n0x4789f0"]
    BB43["Block 43\n0x4786ec\n0x4786ec"]
    BB44["Block 44\n0x4786f0\n0x478724"]
    BB45["Block 45\n0x478728\n0x47880c"]
    BB46["Block 46\n0x478a40\n0x478a50"]
    BB47["Block 47\n0x478a28\n0x478a3c"]
    BB48["Block 48\n0x478a54\n0x478a6c"]
    BB49["Block 49\n0x478a08\n0x478a10"]
    BB50["Block 50\n0x4789f8\n0x478a04"]
    BB51["Block 51\n0x478810\n0x47881c"]
    BB52["Block 52\n0x478a14\n0x478a24"]
    BB53["Block 53\n0x478a70\n0x478a94"]
    BB54["Block 54\n0x478a98\n0x478ac0"]
    BB55["Block 55\n0x478ac4\n0x478ac8"]
    BB56["Block 56\n0x478acc\n0x478acc"]
    BB57["Block 57\n0x478ad0\n0x478ae8"]
    BB58["Block 58\n0x478af0\n0x478afc"]
    BB59["Block 59\n0x478b00\n0x478b2c"]
    BB60["Block 60\n0x478b30\n0x478b30"]
    BB0 -->|"branch false"| BB58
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
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB58
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB54
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"switch case"| BB51
    BB45 -->|"switch case"| BB50
    BB45 -->|"switch case"| BB49
    BB45 -->|"switch case"| BB47
    BB45 -->|"switch case"| BB46
    BB45 -->|"switch case"| BB53
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB53
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB30
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4782d8 | 0x47831c | 0 | 2 |
| 1 | 0x478320 | 0x47832c | 1 | 2 |
| 2 | 0x47834c | 0x47834c | 1 | 1 |
| 3 | 0x478330 | 0x478348 | 1 | 1 |
| 4 | 0x478350 | 0x47835c | 2 | 2 |
| 5 | 0x478360 | 0x478374 | 1 | 2 |
| 6 | 0x478374 | 0x478374 | 1 | 1 |
| 7 | 0x478378 | 0x478384 | 3 | 2 |
| 8 | 0x478388 | 0x47839c | 1 | 2 |
| 9 | 0x47839c | 0x47839c | 1 | 1 |
| 10 | 0x4783a0 | 0x4783ac | 3 | 2 |
| 11 | 0x4783b0 | 0x4783c4 | 1 | 2 |
| 12 | 0x4783c4 | 0x4783c4 | 1 | 1 |
| 13 | 0x4783c8 | 0x4783d4 | 3 | 2 |
| 14 | 0x4783d8 | 0x4783ec | 1 | 2 |
| 15 | 0x4783ec | 0x4783ec | 1 | 1 |
| 16 | 0x4783f0 | 0x4783fc | 3 | 2 |
| 17 | 0x478400 | 0x478414 | 1 | 2 |
| 18 | 0x478414 | 0x478414 | 1 | 1 |
| 19 | 0x478418 | 0x478424 | 3 | 2 |
| 20 | 0x478428 | 0x47843c | 1 | 2 |
| 21 | 0x47843c | 0x47843c | 1 | 1 |
| 22 | 0x478440 | 0x478444 | 3 | 2 |
| 23 | 0x478448 | 0x478518 | 1 | 1 |
| 24 | 0x47851c | 0x47852c | 2 | 2 |
| 25 | 0x478530 | 0x47853c | 1 | 2 |
| 26 | 0x478540 | 0x478568 | 1 | 2 |
| 27 | 0x47856c | 0x478578 | 1 | 1 |
| 28 | 0x47857c | 0x478588 | 4 | 2 |
| 29 | 0x47858c | 0x4785fc | 1 | 1 |
| 30 | 0x478600 | 0x478620 | 2 | 2 |
| 31 | 0x478624 | 0x478624 | 1 | 2 |
| 32 | 0x478628 | 0x478638 | 2 | 1 |
| 33 | 0x47863c | 0x4786c4 | 2 | 2 |
| 34 | 0x478820 | 0x4788e0 | 1 | 1 |
| 35 | 0x4786c8 | 0x4786cc | 1 | 2 |
| 36 | 0x4788e4 | 0x478924 | 1 | 1 |
| 37 | 0x478924 | 0x478924 | 2 | 2 |
| 38 | 0x478928 | 0x478968 | 1 | 1 |
| 39 | 0x4786dc | 0x4786dc | 2 | 2 |
| 40 | 0x47896c | 0x4789ac | 1 | 1 |
| 41 | 0x4789ac | 0x4789ac | 2 | 2 |
| 42 | 0x4789b0 | 0x4789f0 | 1 | 1 |
| 43 | 0x4786ec | 0x4786ec | 2 | 2 |
| 44 | 0x4786f0 | 0x478724 | 1 | 1 |
| 45 | 0x478728 | 0x47880c | 2 | 6 |
| 46 | 0x478a40 | 0x478a50 | 1 | 1 |
| 47 | 0x478a28 | 0x478a3c | 1 | 1 |
| 48 | 0x478a54 | 0x478a6c | 2 | 1 |
| 49 | 0x478a08 | 0x478a10 | 1 | 1 |
| 50 | 0x4789f8 | 0x478a04 | 1 | 1 |
| 51 | 0x478810 | 0x47881c | 1 | 1 |
| 52 | 0x478a14 | 0x478a24 | 3 | 1 |
| 53 | 0x478a70 | 0x478a94 | 3 | 1 |
| 54 | 0x478a98 | 0x478ac0 | 2 | 2 |
| 55 | 0x478ac4 | 0x478ac8 | 1 | 2 |
| 56 | 0x478acc | 0x478acc | 2 | 1 |
| 57 | 0x478ad0 | 0x478ae8 | 2 | 2 |
| 58 | 0x478af0 | 0x478afc | 3 | 2 |
| 59 | 0x478b00 | 0x478b2c | 1 | 0 |
| 60 | 0x478b30 | 0x478b30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x4782d8\n0x47831f"]
    BB1["Block 1\n0x478320\n0x47832f"]
    BB2["Block 2\n0x478330\n0x47834b"]
    BB3["Block 3\n0x47834c\n0x47834f"]
    BB4["Block 4\n0x478350\n0x47835f"]
    BB5["Block 5\n0x478360\n0x478377"]
    BB6["Block 6\n0x478378\n0x478387"]
    BB7["Block 7\n0x478388\n0x47839f"]
    BB8["Block 8\n0x4783a0\n0x4783af"]
    BB9["Block 9\n0x4783b0\n0x4783c7"]
    BB10["Block 10\n0x4783c8\n0x4783d7"]
    BB11["Block 11\n0x4783d8\n0x4783ef"]
    BB12["Block 12\n0x4783f0\n0x4783ff"]
    BB13["Block 13\n0x478400\n0x478417"]
    BB14["Block 14\n0x478418\n0x478427"]
    BB15["Block 15\n0x478428\n0x47843f"]
    BB16["Block 16\n0x478440\n0x478447"]
    BB17["Block 17\n0x478448\n0x47851b"]
    BB18["Block 18\n0x47851c\n0x47852f"]
    BB19["Block 19\n0x478530\n0x47853f"]
    BB20["Block 20\n0x478540\n0x47856b"]
    BB21["Block 21\n0x47856c\n0x47857b"]
    BB22["Block 22\n0x47857c\n0x47858b"]
    BB23["Block 23\n0x47858c\n0x4785ff"]
    BB24["Block 24\n0x478600\n0x478623"]
    BB25["Block 25\n0x478624\n0x478627"]
    BB26["Block 26\n0x478628\n0x47863b"]
    BB27["Block 27\n0x47863c\n0x4786c7"]
    BB28["Block 28\n0x4786c8\n0x4786cf"]
    BB29["Block 29\n0x4786d0\n0x4786d7"]
    BB30["Block 30\n0x4786d8\n0x4786df"]
    BB31["Block 31\n0x4786e0\n0x4786e7"]
    BB32["Block 32\n0x4786e8\n0x4786ef"]
    BB33["Block 33\n0x4786f0\n0x478727"]
    BB34["Block 34\n0x478728\n0x478803"]
    BB35["Block 35\n0x478804\n0x47880b"]
    BB36["Block 36\n0x47880c\n0x47880f"]
    BB37["Block 37\n0x478810\n0x47881f"]
    BB38["Block 38\n0x478820\n0x47887b"]
    BB39["Block 39\n0x47887c\n0x4788e3"]
    BB40["Block 40\n0x4788e4\n0x478927"]
    BB41["Block 41\n0x478928\n0x47896b"]
    BB42["Block 42\n0x47896c\n0x4789af"]
    BB43["Block 43\n0x4789b0\n0x4789f3"]
    BB44["Block 44\n0x4789f4\n0x4789f7"]
    BB45["Block 45\n0x4789f8\n0x478a07"]
    BB46["Block 46\n0x478a08\n0x478a13"]
    BB47["Block 47\n0x478a14\n0x478a27"]
    BB48["Block 48\n0x478a28\n0x478a3f"]
    BB49["Block 49\n0x478a40\n0x478a53"]
    BB50["Block 50\n0x478a54\n0x478a6f"]
    BB51["Block 51\n0x478a70\n0x478a97"]
    BB52["Block 52\n0x478a98\n0x478ac3"]
    BB53["Block 53\n0x478ac4\n0x478acb"]
    BB54["Block 54\n0x478acc\n0x478acf"]
    BB55["Block 55\n0x478ad0\n0x478aeb"]
    BB56["Block 56\n0x478aec\n0x478aef"]
    BB57["Block 57\n0x478af0\n0x478aff"]
    BB58["Block 58\n0x478b00\n0x478b2f"]
    BB59["Block 59\n0x478b30\n0x478b33"]
    BB0 -->|"CONDITIONAL JUMP"| BB57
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
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB57
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB40
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB51
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"COMPUTED JUMP"| BB37
    BB36 -->|"COMPUTED JUMP"| BB45
    BB36 -->|"COMPUTED JUMP"| BB46
    BB36 -->|"COMPUTED JUMP"| BB48
    BB36 -->|"COMPUTED JUMP"| BB49
    BB37 -->|"UNCONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB52
    BB40 -->|"CONDITIONAL JUMP"| BB30
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB31
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB32
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB33
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB34
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB24
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4782d8 | 0x47831f | 18 |
| 1 | 0x478320 | 0x47832f | 4 |
| 2 | 0x478330 | 0x47834b | 7 |
| 3 | 0x47834c | 0x47834f | 1 |
| 4 | 0x478350 | 0x47835f | 4 |
| 5 | 0x478360 | 0x478377 | 6 |
| 6 | 0x478378 | 0x478387 | 4 |
| 7 | 0x478388 | 0x47839f | 6 |
| 8 | 0x4783a0 | 0x4783af | 4 |
| 9 | 0x4783b0 | 0x4783c7 | 6 |
| 10 | 0x4783c8 | 0x4783d7 | 4 |
| 11 | 0x4783d8 | 0x4783ef | 6 |
| 12 | 0x4783f0 | 0x4783ff | 4 |
| 13 | 0x478400 | 0x478417 | 6 |
| 14 | 0x478418 | 0x478427 | 4 |
| 15 | 0x478428 | 0x47843f | 6 |
| 16 | 0x478440 | 0x478447 | 2 |
| 17 | 0x478448 | 0x47851b | 53 |
| 18 | 0x47851c | 0x47852f | 5 |
| 19 | 0x478530 | 0x47853f | 4 |
| 20 | 0x478540 | 0x47856b | 11 |
| 21 | 0x47856c | 0x47857b | 4 |
| 22 | 0x47857c | 0x47858b | 4 |
| 23 | 0x47858c | 0x4785ff | 29 |
| 24 | 0x478600 | 0x478623 | 9 |
| 25 | 0x478624 | 0x478627 | 1 |
| 26 | 0x478628 | 0x47863b | 5 |
| 27 | 0x47863c | 0x4786c7 | 35 |
| 28 | 0x4786c8 | 0x4786cf | 2 |
| 29 | 0x4786d0 | 0x4786d7 | 2 |
| 30 | 0x4786d8 | 0x4786df | 2 |
| 31 | 0x4786e0 | 0x4786e7 | 2 |
| 32 | 0x4786e8 | 0x4786ef | 2 |
| 33 | 0x4786f0 | 0x478727 | 14 |
| 34 | 0x478728 | 0x478803 | 55 |
| 35 | 0x478804 | 0x47880b | 2 |
| 36 | 0x47880c | 0x47880f | 1 |
| 37 | 0x478810 | 0x47881f | 4 |
| 38 | 0x478820 | 0x47887b | 23 |
| 39 | 0x47887c | 0x4788e3 | 26 |
| 40 | 0x4788e4 | 0x478927 | 17 |
| 41 | 0x478928 | 0x47896b | 17 |
| 42 | 0x47896c | 0x4789af | 17 |
| 43 | 0x4789b0 | 0x4789f3 | 17 |
| 44 | 0x4789f4 | 0x4789f7 | 1 |
| 45 | 0x4789f8 | 0x478a07 | 4 |
| 46 | 0x478a08 | 0x478a13 | 3 |
| 47 | 0x478a14 | 0x478a27 | 5 |
| 48 | 0x478a28 | 0x478a3f | 6 |
| 49 | 0x478a40 | 0x478a53 | 5 |
| 50 | 0x478a54 | 0x478a6f | 7 |
| 51 | 0x478a70 | 0x478a97 | 10 |
| 52 | 0x478a98 | 0x478ac3 | 11 |
| 53 | 0x478ac4 | 0x478acb | 2 |
| 54 | 0x478acc | 0x478acf | 1 |
| 55 | 0x478ad0 | 0x478aeb | 7 |
| 56 | 0x478aec | 0x478aef | 1 |
| 57 | 0x478af0 | 0x478aff | 4 |
| 58 | 0x478b00 | 0x478b2f | 12 |
| 59 | 0x478b30 | 0x478b33 | 1 |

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
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 45 | 49 |
| 45 | 50 |
| 45 | 51 |
| 45 | 52 |
| 45 | 53 |
| 33 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 0 | 58 |
| 58 | 59 |
| 58 | 60 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 45 | — | 6 | 0..5 | 51, 50, 49, 47, 46, 53 | out_edges=6 |
| indirect_branch | 45 | 0x47880c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHorseResults * |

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
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |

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
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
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
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    Draw -->|"call"| GxtCharStrcat_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    Draw -->|"call"| GxtCharStrcat_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    Draw -->|"call"| GxtCharStrcat_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    Draw -->|"call"| InsertNumberInString_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x478308` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x478328` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47833c` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x478358` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47836c` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x478380` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x478394` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4783a8` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4783bc` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4783d0` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4783e4` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4783f8` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47840c` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x478420` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x478434` | No | Yes | strcasecmp |
| `SetBackground` | `CFont` | `0x31f520` | `0x478484` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47848c` | No | Yes | SetProportional |
| `SetOrientation` | `CFont` | `0x32f160` | `0x478494` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47849c` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x4784a4` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4784c4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4784cc` | No | Yes | SetDropColor |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4784e0` | No | Yes | SetWrapx |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4784e8` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x4784fc` | No | Yes | SetScale |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x478528` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x478538` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x478554` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x478560` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x478578` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478650` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478668` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478680` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478698` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x4786b0` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478704` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x478774` | No | Yes | DrawRect |
| `SetScale` | `CFont` | `0x320440` | `0x47877c` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x478784` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47879c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4787a4` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4787d4` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x4787e8` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4787f4` | No | Yes | PrintString |
| `Get` | `CText` | `0x319730` | `0x478828` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x478834` | No | Yes | GxtCharStrcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478848` | No | Yes | AsciiToGxtChar |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x478854` | No | Yes | GxtCharStrcat |
| `Get` | `CText` | `0x319730` | `0x478860` | No | Yes | Get |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x47886c` | No | Yes | GxtCharStrcat |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47887c` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478888` | No | Yes | AsciiToGxtChar |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x478894` | No | Yes | GxtCharStrcat |
| `SetScale` | `CFont` | `0x320440` | `0x47889c` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4788b4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4788bc` | No | Yes | SetColor |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4788c4` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4788f8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47893c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478980` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4789c4` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x478a14` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x478a20` | No | Yes | GxtCharStrcpy |
| `Get` | `CText` | `0x319730` | `0x478a34` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x478a4c` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x478a6c` | No | Yes | InsertNumberInString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x478a74` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x478aa0` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x478ab4` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x478ab8` | No | Yes | RenderFontBuffer |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x478b30` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f918` | — | — | INDIRECTION | No | Yes |
| `0x8ab918` | — | — | DATA | No | Yes |
| `0x928a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWidgetHorseResults::Draw | CWidgetHorseResults | WRITE | Yes | Yes |

## Class Context: `CWidgetHorseResults`

```mermaid
classDiagram
    class CWidgetHorseResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetHorseResults()
        CWidgetHorseResults()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928a28`
