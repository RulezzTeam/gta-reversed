# Function: `Draw`

> **Qualified Name:** `CWidgetListShop::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47afcc` |
| **Signature** | `void Draw(CWidgetListShop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 546 |
| **Body Range** | `0x47afcc` .. `0x47b853` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:66
DWARF DIE: 384e37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetListShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47afcc
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void Draw(CWidgetListShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: Draw @ 0x322c60 | CWidgetList
 * CALLEE: SetScissor @ 0x330480 | CWidget
 * CALLEE: GetAlphaAtIndex @ 0x322170 | CWidgetList
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: Draw @ 0x327030 | CSprite2d
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: ShrinkTextToFit @ 0x32ea30 | CWidgetList
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtCharStrcat @ 0x31dd00 | (global)
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: CRect[32] | CRect[32
 * TYPE: CWidgetListShop * | CWidgetListShop
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CVehicle * | CVehicle
 * TYPE: char * | char
 * TYPE: ItemData * | ItemData
 * TYPE: byte | byte
 * TYPE: uint8 * | uint8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetListShop.cpp:66
   DWARF DIE: 384e37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetListShop * this) */

void __thiscall CWidgetListShop::Draw(CWidgetListShop *this)

{
  float *pfVar1;
  int *piVar2;
  uint8 *puVar3;
  byte bVar4;
  RwInt32 RVar5;
  int iVar6;
  int iVar7;
  CPlayerPed *pCVar8;
  GxtChar *pGVar9;
  long lVar10;
  char *aStr;
  CVehicle *pCVar11;
  ItemData *__s1;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CRGBA aCStack_4e8 [2];
  CRGBA aCStack_4e0 [2];
  CRGBA aCStack_4d8 [128];
  CRect local_2d8 [32];
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  CRGBA aCStack_b0 [2];
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: float fThumbSize@[???]
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: CRect RectScissor@[???]
                       Unresolved local var: float fTitleLeft@[???]
                       Unresolved local var: float fTitleTop@[???] */
  CFont::RenderFontBuffer();
  local_2d8[0].bottom = 0.0;
  local_2d8[0].right = (this->super_CWidgetList).super_CWidget.m_RectScreen.right;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_2d8[0].top = (float)RsGlobal.screenHeight;
  local_2d8[0].left = (this->super_CWidgetList).super_CWidget.m_RectScreen.left;
  CRGBA::CRGBA(aCStack_4d8,'\0','\0','\0',0xff);
  CRGBA::CRGBA((CRGBA *)&local_c0.field_0,'\0','\0','\0','d');
  CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',0xff);
  CRGBA::CRGBA(aCStack_b0,'\0','\0','\0','d');
  CSprite2d::DrawRect(local_2d8,aCStack_4d8,(CRGBA *)&local_c0.field_0,aCStack_a8,aCStack_b0);
  CFont::SetBackground('\0','\0');
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  CFont::SetOrientation('\x01');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
  CFont::SetProportional('\x01');
  CFont::SetEdge('\x01');
  CWidgetList::Draw(&this->super_CWidgetList);
  RVar5 = RsGlobal.screenWidth;
  pfVar1 = &(this->super_CWidgetList).m_fRowHeight;
  fVar23 = *pfVar1;
  CWidget::SetScissor(&(this->super_CWidgetList).m_RectScissor);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int ndx@[???] */
  piVar2 = &(this->super_CWidgetList).m_nEntries;
  iVar6 = *piVar2;
  if (0 < iVar6) {
    fVar23 = fVar23 * 0.875;
    fVar13 = ((float)RVar5 / 640.0) * 3.0;
    lVar10 = 0;
    aStr = (this->super_CWidgetList).m_ItemData[0].m_szItemPrice;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float fItemYTop@[???] */
      fVar15 = *pfVar1;
      fVar14 = (this->super_CWidgetList).m_RectClient.bottom;
      iVar7 = (int)lVar10;
      lVar10 = lVar10 + 1;
      fVar24 = fVar14 + (float)iVar7 * fVar15;
      if ((((this->super_CWidgetList).super_CWidget.m_RectScreen.bottom - fVar15) + 2.0 < fVar24) &&
         (fVar14 + (float)(iVar7 + 1) * fVar15 <
          fVar15 + (this->super_CWidgetList).super_CWidget.m_RectScreen.top + -2.0)) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: CRect RectScreen@[???]
                       Unresolved local var: float fIndent@[???] */
        fVar14 = CWidgetList::GetAlphaAtIndex(&this->super_CWidgetList,iVar7);
        local_c0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                   (fVar13 + (this->super_CWidgetList).m_RectClient.left);
        fStack_b4 = fVar24 + (*pfVar1 - fVar23) * 0.5;
        local_b8 = fVar23 + (float)local_c0;
        if ((float)local_c0 <= (float)RsGlobal.screenWidth * 0.0) {
          local_c0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((float)RsGlobal.screenWidth * 0.0);
        }
        fStack_bc = fVar23 + fStack_b4;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        if ((((CSprite2d *)(aStr + 0x80))->mpTexture != (RwTexture *)0x0) &&
           (this->m_bShowThumbs != false)) {
          if ((bool)aStr[0x9c] != false) {
            fVar16 = (float)NEON_ucvtf((uint)(byte)aStr[0x9b]);
            fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidgetList).super_CWidget.m_Color.
                                             super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
            CRGBA::CRGBA((CRGBA *)local_2d8,'\0','\0','\0',
                         (UInt8)(int)(fVar14 * (fVar16 / 255.0) * fVar15));
            CSprite2d::DrawRect((CRect *)&local_c0.field_0,(CRGBA *)local_2d8);
            local_c0.field_0 =
                 (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
                 (fVar13 + local_c0.field_0);
            fStack_b4 = fVar13 + fStack_b4;
            local_b8 = local_b8 - fVar13;
            fStack_bc = fStack_bc - fVar13;
          }
          __s1 = (ItemData *)(aStr + -0x80);
          iVar6 = strcasecmp((char *)__s1,"CARCOL1");
          if ((iVar6 == 0) || (iVar6 = strcasecmp((char *)__s1,"CARCOL2"), iVar6 == 0)) {
                    /* Begin: lexical_block_1_0_0_4 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
            pCVar8 = FindPlayerPed(0);
            if ((pCVar8 != (CPlayerPed *)0x0) &&
               (pCVar11 = (pCVar8->super_CPed).m_pMyVehicle, pCVar11 != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_1_0_0_4_0
                       Unresolved local var: RwRGBA CarColor@[???] */
              iVar6 = strcasecmp((char *)__s1,"CARCOL1");
              puVar3 = &pCVar11->m_colour1;
              if (iVar6 != 0) {
                puVar3 = &pCVar11->m_colour2;
              }
              bVar4 = *puVar3;
              fVar16 = (float)NEON_ucvtf((uint)(byte)aStr[0x9b]);
              fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidgetList).super_CWidget.m_Color.
                                               super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
              ;
              CRGBA::CRGBA((CRGBA *)local_2d8,
                           CVehicleModelInfo::ms_vehicleColourTable[bVar4].super_RwRGBA_Base.field_0
                           .field_0.red,
                           CVehicleModelInfo::ms_vehicleColourTable[bVar4].super_RwRGBA_Base.field_0
                           .field_0.green,
                           CVehicleModelInfo::ms_vehicleColourTable[bVar4].super_RwRGBA_Base.field_0
                           .field_0.blue,(UInt8)(int)(fVar14 * (fVar16 / 255.0) * fVar15));
              CSprite2d::DrawRect((CRect *)&local_c0.field_0,(CRGBA *)local_2d8);
            }
          }
          else {
                    /* Begin: lexical_block_1_0_0_3
                       Unresolved local var: CRGBA Color@[???] */
            fVar19 = (float)NEON_ucvtf((uint)(byte)aStr[0x99]);
            fVar16 = (float)NEON_ucvtf((uint)(((CRGBA *)(aStr + 0x98))->super_RwRGBA).
                                             super_RwRGBA_Base.field_0.field_0.red);
            fVar18 = (float)NEON_ucvtf((uint)(this->super_CWidgetList).super_CWidget.m_Color.
                                             super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green);
            fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidgetList).super_CWidget.m_Color.
                                             super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red);
            fVar20 = (float)NEON_ucvtf((uint)(byte)aStr[0x9b]);
            fVar22 = (float)NEON_ucvtf((uint)(byte)aStr[0x9a]);
            fVar17 = (float)NEON_ucvtf((uint)(this->super_CWidgetList).super_CWidget.m_Color.
                                             super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
            fVar21 = (float)NEON_ucvtf((uint)(this->super_CWidgetList).super_CWidget.m_Color.
                                             super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue);
            CRGBA::CRGBA((CRGBA *)local_2d8,(UInt8)(int)((fVar16 / 255.0) * fVar15),
                         (UInt8)(int)((fVar19 / 255.0) * fVar18),
                         (UInt8)(int)((fVar22 / 255.0) * fVar21),
                         (UInt8)(int)(fVar14 * (fVar20 / 255.0) * fVar17));
            CSprite2d::Draw((CSprite2d *)(aStr + 0x80),(CRect *)&local_c0.field_0,(CRGBA *)local_2d8
                            ,((CRect *)(aStr + 0x88))->left,*(float *)(aStr + 0x94),
                            *(float *)(aStr + 0x90),*(float *)(aStr + 0x94),
                            ((CRect *)(aStr + 0x88))->left,*(float *)(aStr + 0x8c),
                            *(float *)(aStr + 0x90),*(float *)(aStr + 0x8c));
          }
        }
        CRGBA::CRGBA(aCStack_c8,0xff,0xff,0xff,
                     (UInt8)(int)(fVar14 * (float)(this->super_CWidgetList).super_CWidget.m_Color.
                                                  super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                                  alpha));
        iVar6 = (int)&stack0xfffffffffffffff0;
        CFont::SetColor((CRGBA)(iVar6 + -0xb8));
        CRGBA::CRGBA(aCStack_d0,'\0','\0','\0',
                     (UInt8)(int)(fVar14 * (float)(this->super_CWidgetList).super_CWidget.m_Color.
                                                  super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                                  alpha));
        CFont::SetDropColor((CRGBA)(iVar6 + -0xc0));
        CFont::SetFontStyle('\x02');
        (this->super_CWidgetList).m_fTextScale = *pfVar1 * 0.0225;
        CFont::SetScale((float)(float16)ZEXT416((uint)(*pfVar1 * 0.0225)));
        CWidgetList::ShrinkTextToFit
                  (&this->super_CWidgetList,
                   ((this->super_CWidgetList).m_RectClient.right - local_b8) - fVar13 * 4.0);
        fVar15 = fVar23;
        if (this->m_bShowThumbs == false) {
          fVar15 = fVar23 * 0.5;
        }
        iVar7 = strcasecmp(aStr,"0");
        if (iVar7 == 0) {
                    /* Begin: lexical_block_1_0_0_6
                       Unresolved local var: float fTextY@[???] */
          fVar14 = *pfVar1;
          fVar16 = CFont::GetHeight(false);
          fVar15 = fVar15 + (float)local_c0;
          pGVar9 = CText::Get(&TheText,(char *)(aStr + -0x80));
          CFont::PrintString(fVar13 + fVar13 + fVar15,(fVar24 + fVar14 * 0.5) - fVar16 * 0.5,pGVar9)
          ;
          CFont::RenderFontBuffer();
        }
        else {
                    /* Begin: lexical_block_1_0_0_5
                       Unresolved local var: GxtChar[256] FullString@[DW_OP_breg31(sp): +616]
                       Unresolved local var: GxtChar[256] Price@[DW_OP_breg31(sp): +104]
                       Unresolved local var: float fSpacing@[???]
                       Unresolved local var: float fTextY@[???] */
          fVar16 = CFont::GetHeight(false);
          fVar19 = *pfVar1;
          fVar17 = CFont::GetHeight(false);
          fVar18 = fVar15 + (float)local_c0;
          pGVar9 = CText::Get(&TheText,(char *)(aStr + -0x80));
          CFont::PrintString(fVar13 + fVar18,((fVar24 + fVar19 * 0.5) - fVar17) - fVar16 * 0.1,
                             pGVar9);
          CFont::RenderFontBuffer();
          CRGBA::CRGBA(aCStack_d8,'Q',0x9c,'B',
                       (UInt8)(int)(fVar14 * (float)(this->super_CWidgetList).super_CWidget.m_Color.
                                                    super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                                    alpha));
          CFont::SetColor((CRGBA)(iVar6 + -200));
          pGVar9 = CText::Get(&TheText,"DOLLAR");
          GxtCharStrcpy((GxtChar *)local_2d8,pGVar9);
          AsciiToGxtChar((Char *)aStr,(GxtChar *)aCStack_4d8);
          GxtCharStrcat((GxtChar *)local_2d8,(GxtChar *)aCStack_4d8);
          CFont::PrintString(fVar13 + fVar15 + (float)local_c0,fVar16 * 0.1 + fVar24 + *pfVar1 * 0.5
                             ,(GxtChar *)local_2d8);
        }
        iVar6 = *piVar2;
      }
      aStr = aStr + 0x120;
    } while (lVar10 < iVar6);
  }
  pfVar12 = &(this->super_CWidgetList).m_fTextScale;
  CFont::RenderFontBuffer();
  local_2d8[0].right = 0.0;
  local_2d8[0].bottom = 0.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_2d8[0].left = 0.0;
  local_2d8[0].top = 0.0;
  CWidget::SetScissor(local_2d8);
  CFont::SetFontStyle('\0');
  CRGBA::CRGBA(aCStack_4e0,0xff,0xff,0xff,0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_4e0,0));
  CRGBA::CRGBA(aCStack_4e8,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_4e8,0));
  fVar13 = (float)RsGlobal.screenWidth * 0.0;
  fVar23 = (this->super_CWidgetList).m_RectClient.left + ((float)RsGlobal.screenWidth / 640.0) * 5.0
  ;
  if (fVar23 <= fVar13) {
    fVar23 = fVar13;
  }
  *pfVar12 = *pfVar1 * 0.08;
  CFont::SetScale((float)(float16)ZEXT416((uint)(*pfVar1 * 0.08)));
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar9 = CText::Get(&TheText,this->m_szTitle);
  if (pGVar9 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: float fLength@[???] */
    fVar13 = CFont::GetStringWidth(pGVar9,'\x01','\0');
    fVar14 = ((this->super_CWidgetList).m_RectClient.right - fVar23) +
             ((float)RsGlobal.screenWidth / -640.0) * 10.0;
    if (fVar14 < fVar13) {
      fVar13 = (fVar14 / fVar13) * *pfVar12;
      *pfVar12 = fVar13;
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
    }
  }
  fVar14 = (float)RsGlobal.screenHeight;
  fVar13 = CFont::GetHeight(false);
  pGVar9 = CText::Get(&TheText,this->m_szTitle);
  CFont::PrintString(fVar23,fVar13 * -0.5 + fVar14 * 0.1,pGVar9);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47aff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47b000` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 2 | `0x47b000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x47b000` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x47b000` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x47b000` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47b000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47b000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47b008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000637, 8)` | Load value from memory address |
| 9 | `0x47b008` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47b008` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47b008` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47b008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000950, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47b010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x47b010` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47b010` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47b010` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000960, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47b010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47b014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47b02c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 20 | `0x47b038` | **PIECE** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd30, 4)` | Concatenate two values into a larger one |
| 21 | `0x47b038` | **COPY** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x47b038` | **COPY** | `(stack, 0xfffffffffffffd30, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 23 | `0x47b03c` | **PIECE** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4)` | Concatenate two values into a larger one |
| 24 | `0x47b03c` | **COPY** | `(stack, 0xfffffffffffffd2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x47b03c` | **COPY** | `(stack, 0xfffffffffffffd28, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 26 | `0x47b040` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 27 | `0x47b040` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x47b040` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x47b040` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x47b040` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x47b040` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x47b040` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x47b040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x47b040` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47b044` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47b058` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e04, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 37 | `0x47b058` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47b058` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47b058` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47b058` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47b058` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47b058` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47b058` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47b058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47b058` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x47b058` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000dfc, 8)` | Type cast without changing bit representation |
| 47 | `0x47b05c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47b070` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 49 | `0x47b070` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x47b070` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47b070` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47b070` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47b070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x47b070` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47b070` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47b070` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47b074` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x47b088` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 59 | `0x47b088` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47b088` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47b088` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47b088` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47b088` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47b088` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47b088` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47b088` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x47b08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47b090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x47b094` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x47b098` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x47b09c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x47b0a0` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 73 | `0x47b0a0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47b0a0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47b0a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x47b0a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47b0a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47b0a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47b0a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47b0a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47b0a0` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x47b0a0` | **CAST** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000e0c, 8)` | Type cast without changing bit representation |
| 83 | `0x47b0ac` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 84 | `0x47b0ac` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47b0ac` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x47b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x47b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x47b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x47b0ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x47b0ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x47b0b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 93 | `0x47b0b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000e1c, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x47b0b4` | **CAST** | `(unique, 0x10000e1c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 95 | `0x47b0b8` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 96 | `0x47b0b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000e20, 16)` | P-code operation |
| 97 | `0x47b0b8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47b0b8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47b0b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x47b0b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x47b0b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x47b0b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47b0b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47b0b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x47b0b8` | **CAST** | `(unique, 0x10000e20, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 106 | `0x47b0c0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 107 | `0x47b0c0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47b0c0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x47b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47b0c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47b0c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47b0d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 116 | `0x47b0d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 117 | `0x47b0d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 118 | `0x47b0d8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000e30, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x47b0d8` | **CAST** | `(unique, 0x10000e30, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 120 | `0x47b0dc` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 121 | `0x47b0dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000e34, 16)` | P-code operation |
| 122 | `0x47b0dc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x47b0dc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47b0dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47b0dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x47b0dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x47b0dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x47b0dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x47b0dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x47b0dc` | **CAST** | `(unique, 0x10000e34, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 131 | `0x47b0e4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 132 | `0x47b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x47b0e4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x47b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x47b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47b0e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x47b0e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x47b0e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x47b0ec` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 141 | `0x47b0ec` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x47b0ec` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x47b0ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x47b0ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x47b0ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47b0ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x47b0ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x47b0ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x47b0f4` | **CALL** | `` | `(ram, 0x322c60, 8), (unique, 0x10000e44, 8)` | Direct function call |
| 150 | `0x47b0f4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x47b0f4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x47b0f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x47b0f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x47b0f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x47b0f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x47b0f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x47b0f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47b0f4` | **COPY** | `(unique, 0x10000dd0, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 159 | `0x47b0f4` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x47b100` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x47b100` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000697, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x47b104` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 163 | `0x47b114` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x47b114` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100006a7, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x47b118` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x24100, 8)` | Direct function call |
| 166 | `0x47b118` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47b118` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47b118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47b118` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x47b118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x47b118` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x47b118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x47b118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x47b124` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x47b124` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100006b7, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x47b12c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 177 | `0x47b134` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 178 | `0x47b134` | **CBRANCH** | `` | `(ram, 0x47b6bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x47b13c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000dd0, 4)` | P-code operation |
| 180 | `0x47b144` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 181 | `0x47b148` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 182 | `0x47b168` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 183 | `0x47b1a4` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x47b1a4` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x100006c7, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47b1a4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000988, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x47b1a8` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x47b1a8` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x100006d7, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x47b1a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000998, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x47b1b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 190 | `0x47b1b4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x47b1b8` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x47b1b8` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x100006e7, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x47b1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009a8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x47b1c4` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x47b1c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100006f7, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x47b1c8` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x47b1c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000707, 8), (const, 0x120e0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x47b1d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x12208, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x47b1d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 200 | `0x47b1dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 201 | `0x47b1f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 202 | `0x47b1f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x47b1f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x47b1f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x47b1f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x47b1f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x47b1f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x47b1f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x47b1f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x47b1f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x47b1f4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x47b1f4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x47b1f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x47b1f8` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x47b1f8` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x47b1f8` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x100009c8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x47b1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b08, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x47b1fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 219 | `0x47b200` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 220 | `0x47b200` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x47b204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x47b208` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 223 | `0x47b20c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 224 | `0x47b20c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x47b210` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 226 | `0x47b218` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 227 | `0x47b218` | **CBRANCH** | `` | `(ram, 0x47b6a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x47b21c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x47b21c` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x47b21c` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x47b21c` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x100009d8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x47b21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x47b220` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 234 | `0x47b224` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 235 | `0x47b228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 236 | `0x47b228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x47b22c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 238 | `0x47b230` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 239 | `0x47b234` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 240 | `0x47b238` | **CBRANCH** | `` | `(ram, 0x47b6a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x47b244` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322170, 8), (unique, 0x10000e4c, 8), (register, 0x4008, 4)` | Direct function call |
| 242 | `0x47b244` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x47b244` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x47b244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x47b244` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x47b244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x47b244` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x47b244` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x47b244` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x47b244` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x47b248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 252 | `0x47b248` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x47b254` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 254 | `0x47b25c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 255 | `0x47b260` | **FLOAT_ADD** | `(unique, 0x10000e54, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 256 | `0x47b260` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e54, 4)` | Type cast without changing bit representation |
| 257 | `0x47b268` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 258 | `0x47b26c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 259 | `0x47b274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 260 | `0x47b274` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x47b278` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (unique, 0x10000e58, 4)` | Floating-point addition |
| 262 | `0x47b278` | **CAST** | `(unique, 0x10000e58, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 263 | `0x47b27c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000e5c, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 264 | `0x47b27c` | **CBRANCH** | `` | `(ram, 0x47b280, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x47b27c` | **COPY** | `(unique, 0x10000de4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 266 | `0x47b27c` | **COPY** | `(unique, 0x10000de8, 4)` | `(unique, 0x10000e60, 4)` | Direct copy/assignment of a value |
| 267 | `0x47b27c` | **CAST** | `(unique, 0x10000e5c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 268 | `0x47b27c` | **CAST** | `(unique, 0x10000e60, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 269 | `0x47b280` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000de4, 4), (unique, 0x10000de8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x47b288` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 271 | `0x47b29c` | **PTRADD** | `(unique, 0x10000e64, 8)` | `(register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x47b29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 273 | `0x47b29c` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x47b29c` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000e64, 8)` | Type cast without changing bit representation |
| 275 | `0x47b2a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x47b2a4` | **CBRANCH** | `` | `(ram, 0x47b484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x47b2ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 278 | `0x47b2b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 279 | `0x47b2b0` | **CBRANCH** | `` | `(ram, 0x47b484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x47b2b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x47b2b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x47b2b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000e6c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x47b2b8` | **CBRANCH** | `` | `(ram, 0x47b324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x47b2b8` | **CAST** | `(unique, 0x10000e6c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 285 | `0x47b2bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x47b2bc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x47b2c0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x47b2c0` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x47b2c0` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x47b2c0` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x100009e8, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x47b2c0` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x47b2c0` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x47b2c0` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000c90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x47b2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e6d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x47b2c0` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000d10, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x47b2c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x47b2cc` | **CALLOTHER** | `(unique, 0x10000e76, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 298 | `0x47b2cc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10000e75, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x47b2cc` | **CAST** | `(unique, 0x10000e75, 1)` | `(register, 0x5020, 1)` | Type cast without changing bit representation |
| 300 | `0x47b2cc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e76, 4)` | Type cast without changing bit representation |
| 301 | `0x47b2d0` | **CALLOTHER** | `(unique, 0x10000e7a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 302 | `0x47b2d0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x47b2d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e7a, 4)` | Type cast without changing bit representation |
| 304 | `0x47b2d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 305 | `0x47b2d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 306 | `0x47b2dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 307 | `0x47b2e0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 308 | `0x47b2f0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e7e, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 309 | `0x47b2f0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x47b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x47b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x47b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5080, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x47b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5080, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x47b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5060, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x47b2f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x47b2f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x47b2f0` | **CAST** | `(unique, 0x10000e7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 319 | `0x47b2f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x47b2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x47b2fc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000e8e, 8), (unique, 0x10000e96, 8)` | Direct function call |
| 322 | `0x47b2fc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x47b2fc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x47b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x47b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x47b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x47b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x47b2fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x47b2fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47b2fc` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x47b2fc` | **CAST** | `(unique, 0x10000e8e, 8)` | `(unique, 0x10000e86, 8)` | Type cast without changing bit representation |
| 332 | `0x47b2fc` | **CAST** | `(unique, 0x10000e96, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 333 | `0x47b30c` | **FLOAT_ADD** | `(unique, 0x10000e9e, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 334 | `0x47b30c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e9e, 4)` | Type cast without changing bit representation |
| 335 | `0x47b310` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point addition |
| 336 | `0x47b314` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 337 | `0x47b318` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 338 | `0x47b324` | **PTRADD** | `(unique, 0x10000ea2, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x47b324` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x47b324` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x47b324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x47b324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x47b324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x47b324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x47b324` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x47b324` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x47b324` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000ea2, 8)` | Type cast without changing bit representation |
| 348 | `0x47b334` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000eaa, 8), (unique, 0x100005b7, 8)` | Direct function call |
| 349 | `0x47b334` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x47b334` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x47b334` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x47b334` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x47b334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x47b334` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x47b334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x47b334` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x47b334` | **COPY** | `(unique, 0x100005b7, 8)` | `(const, 0x83deb0, 8)` | Direct copy/assignment of a value |
| 358 | `0x47b334` | **CAST** | `(unique, 0x10000eaa, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 359 | `0x47b338` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 360 | `0x47b338` | **CBRANCH** | `` | `(ram, 0x47b3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x47b348` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000eb2, 8), (unique, 0x100005c7, 8)` | Direct function call |
| 362 | `0x47b348` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x47b348` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47b348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x47b348` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x47b348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x47b348` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x47b348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x47b348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x47b348` | **COPY** | `(unique, 0x100005c7, 8)` | `(const, 0x83deb8, 8)` | Direct copy/assignment of a value |
| 371 | `0x47b348` | **CAST** | `(unique, 0x10000eb2, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 372 | `0x47b34c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 373 | `0x47b34c` | **CBRANCH** | `` | `(ram, 0x47b3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x47b350` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x99, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x47b350` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x47b354` | **PTRADD** | `(unique, 0x10000f0b, 8)` | `(register, 0x40a0, 8), (const, 0x98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x47b354` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c08, 8)` | Load value from memory address |
| 378 | `0x47b354` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x47b354` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x47b354` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x47b354` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(unique, 0x10000f13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x47b354` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f0b, 8)` | Type cast without changing bit representation |
| 383 | `0x47b354` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000b38, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x47b358` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 385 | `0x47b358` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 386 | `0x47b358` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x47b358` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x47b358` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x10000a00, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x47b358` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000b40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x47b358` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x47b358` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000ca0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x47b358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f1b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x47b358` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000d20, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x47b360` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 395 | `0x47b360` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x47b360` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x47b360` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x47b360` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x47b360` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x47b360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a18, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x47b360` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x47b360` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000b50, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x47b364` | **CALLOTHER** | `(unique, 0x10000f2c, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 404 | `0x47b364` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x10000f2b, 1)` | Zero-extend integer to a larger bit-width |
| 405 | `0x47b364` | **CAST** | `(unique, 0x10000f2b, 1)` | `(register, 0x5060, 1)` | Type cast without changing bit representation |
| 406 | `0x47b364` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000f2c, 4)` | Type cast without changing bit representation |
| 407 | `0x47b368` | **CALLOTHER** | `(unique, 0x10000f30, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 408 | `0x47b368` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x47b368` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000f30, 4)` | Type cast without changing bit representation |
| 410 | `0x47b36c` | **CALLOTHER** | `(unique, 0x10000f34, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 411 | `0x47b36c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000f34, 4)` | Type cast without changing bit representation |
| 412 | `0x47b370` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 413 | `0x47b374` | **CALLOTHER** | `(unique, 0x10000f38, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 414 | `0x47b374` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 415 | `0x47b374` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000f38, 4)` | Type cast without changing bit representation |
| 416 | `0x47b378` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 417 | `0x47b37c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 418 | `0x47b380` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x47b380` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 420 | `0x47b384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x47b384` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x47b384` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(unique, 0x10000f3c, 1)` | Zero-extend integer to a larger bit-width |
| 423 | `0x47b384` | **CAST** | `(unique, 0x10000f3c, 1)` | `(register, 0x50a0, 1)` | Type cast without changing bit representation |
| 424 | `0x47b388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 425 | `0x47b38c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x47b38c` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x47b38c` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x47b38c` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000a28, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x47b38c` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x47b38c` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000c28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x47b38c` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000cb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x47b38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f3d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x47b38c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000d30, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x47b390` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 435 | `0x47b390` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x47b390` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x47b390` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000a38, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x47b390` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000b70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x47b390` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000c38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x47b390` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000cc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x47b390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f45, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x47b390` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000d40, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x47b394` | **CALLOTHER** | `(unique, 0x10000f4e, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 444 | `0x47b394` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x10000f4d, 1)` | Zero-extend integer to a larger bit-width |
| 445 | `0x47b394` | **CAST** | `(unique, 0x10000f4d, 1)` | `(register, 0x5060, 1)` | Type cast without changing bit representation |
| 446 | `0x47b394` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000f4e, 4)` | Type cast without changing bit representation |
| 447 | `0x47b398` | **CALLOTHER** | `(unique, 0x10000f52, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 448 | `0x47b398` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000f52, 4)` | Type cast without changing bit representation |
| 449 | `0x47b39c` | **CALLOTHER** | `(unique, 0x10000f56, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 450 | `0x47b39c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 451 | `0x47b39c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000f56, 4)` | Type cast without changing bit representation |
| 452 | `0x47b3a0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 453 | `0x47b3a4` | **CALLOTHER** | `(unique, 0x10000f5a, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 454 | `0x47b3a4` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 455 | `0x47b3a4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000f5a, 4)` | Type cast without changing bit representation |
| 456 | `0x47b3a8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 457 | `0x47b3ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 458 | `0x47b3b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 459 | `0x47b3b4` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 460 | `0x47b3b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 461 | `0x47b3bc` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 462 | `0x47b3c0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 463 | `0x47b3c4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 464 | `0x47b3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x47b3cc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f5e, 8), (register, 0x4008, 1), (...` | Direct function call |
| 466 | `0x47b3cc` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x47b3cc` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x47b3cc` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x47b3cc` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 470 | `0x47b3cc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x47b3cc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x47b3cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x47b3cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x47b3cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x47b3cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x47b3cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x47b3cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x47b3cc` | **CAST** | `(unique, 0x10000f5e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x47b3d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x47b3d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f66, 8)` | Load value from memory address |
| 481 | `0x47b3d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x47b3d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f6e, 8)` | Load value from memory address |
| 483 | `0x47b3d0` | **CAST** | `(unique, 0x10000f66, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 484 | `0x47b3d0` | **CAST** | `(unique, 0x10000f6e, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 485 | `0x47b3d4` | **PTRADD** | `(unique, 0x10000f76, 8)` | `(register, 0x40a0, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x47b3d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cf, 8)` | Load value from memory address |
| 487 | `0x47b3d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x8c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x47b3d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7e, 8)` | Load value from memory address |
| 489 | `0x47b3d4` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x47b3d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f76, 8)` | Type cast without changing bit representation |
| 491 | `0x47b3d4` | **CAST** | `(unique, 0x10000f7e, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 492 | `0x47b3d8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x47b3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x47b3f4` | **CALL** | `` | `(ram, 0x327030, 8), (register, 0x40d0, 8), (unique, 0x10000f8e, 8), (...` | Direct function call |
| 495 | `0x47b3f4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x47b3f4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x47b3f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x47b3f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x47b3f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47b3f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47b3f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x47b3f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x47b3f4` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x47b3f4` | **CAST** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f86, 8)` | Type cast without changing bit representation |
| 505 | `0x47b3f4` | **CAST** | `(unique, 0x10000f96, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 506 | `0x47b3f8` | **BRANCH** | `` | `(ram, 0x47b484, 1)` | Unconditional jump to target address |
| 507 | `0x47b3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x47b3fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x47b3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x47b3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x47b3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x47b3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x47b3fc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x47b3fc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x47b400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 516 | `0x47b400` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x47b400` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x47b400` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x47b400` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x47b400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x47b400` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x47b400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x47b400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x47b404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 525 | `0x47b404` | **CBRANCH** | `` | `(ram, 0x47b484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 526 | `0x47b408` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x47b408` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x47b408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x47b40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 530 | `0x47b40c` | **CBRANCH** | `` | `(ram, 0x47b484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 531 | `0x47b41c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000eba, 8), (unique, 0x100005bf, 8)` | Direct function call |
| 532 | `0x47b41c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x47b41c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x47b41c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x47b41c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x47b41c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x47b41c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x47b41c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x47b41c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x47b41c` | **COPY** | `(unique, 0x100005bf, 8)` | `(const, 0x83deb0, 8)` | Direct copy/assignment of a value |
| 541 | `0x47b41c` | **CAST** | `(unique, 0x10000eba, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 542 | `0x47b420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x47b424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x47b428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 545 | `0x47b42c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 546 | `0x47b42c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dd4, 8), (unique, 0x10000ddc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x47b42c` | **COPY** | `(unique, 0x10000dd4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 548 | `0x47b42c` | **COPY** | `(unique, 0x10000ddc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 549 | `0x47b434` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 550 | `0x47b434` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x47b434` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x47b434` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000a50, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x47b434` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x47b434` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x47b434` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000cd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x47b434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x47b434` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 558 | `0x47b438` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x47b438` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 560 | `0x47b43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 561 | `0x47b43c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 562 | `0x47b43c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x47b43c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x47b448` | **CALLOTHER** | `(unique, 0x10000ecb, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 565 | `0x47b448` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10000eca, 1)` | Zero-extend integer to a larger bit-width |
| 566 | `0x47b448` | **CAST** | `(unique, 0x10000eca, 1)` | `(register, 0x5020, 1)` | Type cast without changing bit representation |
| 567 | `0x47b448` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000ecb, 4)` | Type cast without changing bit representation |
| 568 | `0x47b44c` | **CALLOTHER** | `(unique, 0x10000ecf, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 569 | `0x47b44c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 570 | `0x47b44c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000ecf, 4)` | Type cast without changing bit representation |
| 571 | `0x47b450` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x47b450` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005cf, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x47b454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 574 | `0x47b454` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x47b454` | **PTRADD** | `(unique, 0x1000091f, 8)` | `(unique, 0x100005e7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x47b454` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x47b454` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x47b454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ed3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x47b454` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000a60, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 580 | `0x47b458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 581 | `0x47b458` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x47b458` | **PTRADD** | `(unique, 0x10000937, 8)` | `(unique, 0x100005d7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x47b458` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x47b458` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x47b458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000edb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x47b458` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000a70, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 587 | `0x47b45c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c58, 8)` | Load value from memory address |
| 588 | `0x47b45c` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x47b45c` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000a80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x47b45c` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000ee3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x47b45c` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000ba0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0x47b460` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 593 | `0x47b464` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 594 | `0x47b468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 595 | `0x47b46c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 596 | `0x47b470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x47b474` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000eeb, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 598 | `0x47b474` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x47b474` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x47b474` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x47b474` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x47b474` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x47b474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x47b474` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x47b474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x47b474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x47b474` | **CAST** | `(unique, 0x10000eeb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 608 | `0x47b478` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x47b47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x47b480` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000efb, 8), (unique, 0x10000f03, 8)` | Direct function call |
| 611 | `0x47b480` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x47b480` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x47b480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x47b480` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x47b480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x47b480` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x47b480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x47b480` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x47b480` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 620 | `0x47b480` | **CAST** | `(unique, 0x10000efb, 8)` | `(unique, 0x10000ef3, 8)` | Type cast without changing bit representation |
| 621 | `0x47b480` | **CAST** | `(unique, 0x10000f03, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 622 | `0x47b484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 623 | `0x47b484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x47b484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x47b484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x47b484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x47b484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x47b484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x47b484` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x47b484` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x47b484` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x47b484` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x47b484` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000a88, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x47b484` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000ba8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x47b484` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x47b484` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x47b484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f9e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x47b484` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(unique, 0x10000d60, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 639 | `0x47b488` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x47b494` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000058c, 4)` | P-code operation |
| 641 | `0x47b494` | **INT_ZEXT** | `(unique, 0x1000058c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 642 | `0x47b498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 643 | `0x47b49c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 644 | `0x47b4a4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 645 | `0x47b4a4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x47b4a4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x47b4a4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x47b4a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x47b4a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x47b4a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x47b4a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x47b4a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x47b4a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x47b4a8` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x1000042f, 4), (const, 0xffffff48, 4)` | Integer addition |
| 655 | `0x47b4ac` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000fa6, 4)` | Direct function call |
| 656 | `0x47b4ac` | **SUBPIECE** | `(unique, 0x1000042f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 657 | `0x47b4ac` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x47b4ac` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x47b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x47b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x47b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x47b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x47b4ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x47b4ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x47b4ac` | **CAST** | `(unique, 0x10000fa6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 666 | `0x47b4b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 667 | `0x47b4b0` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x47b4b0` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x47b4b0` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000a98, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x47b4b0` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x47b4b0` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000c70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x47b4b0` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000cf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x47b4b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000faa, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x47b4b0` | **PTRSUB** | `(unique, 0x10000faa, 8)` | `(unique, 0x10000d70, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 675 | `0x47b4b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x47b4c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000590, 4)` | P-code operation |
| 677 | `0x47b4c0` | **INT_ZEXT** | `(unique, 0x10000590, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 678 | `0x47b4c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 679 | `0x47b4c8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 680 | `0x47b4d0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 681 | `0x47b4d0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 682 | `0x47b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x47b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x47b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x47b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x47b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x47b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x47b4d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x47b4d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x47b4d4` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x1000042f, 4), (const, 0xffffff40, 4)` | Integer addition |
| 691 | `0x47b4d8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10000fb2, 4)` | Direct function call |
| 692 | `0x47b4d8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x47b4d8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x47b4d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x47b4d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x47b4d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x47b4d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x47b4d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x47b4d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x47b4d8` | **CAST** | `(unique, 0x10000fb2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 701 | `0x47b4e0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 702 | `0x47b4e0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x47b4e0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x47b4e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x47b4e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x47b4e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x47b4e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x47b4e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x47b4e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x47b4e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 711 | `0x47b4f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cb851ec, 4)` | Floating-point multiplication |
| 712 | `0x47b4f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000fb6, 4)` | Zero-extend integer to a larger bit-width |
| 713 | `0x47b4f0` | **CAST** | `(unique, 0x10000fb6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 714 | `0x47b4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 715 | `0x47b4f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x47b4f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x47b4f8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 718 | `0x47b4f8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fba, 16)` | P-code operation |
| 719 | `0x47b4f8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x47b4f8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x47b4f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x47b4f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x47b4f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x47b4f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x47b4f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x47b4f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x47b4f8` | **CAST** | `(unique, 0x10000fba, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 728 | `0x47b508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 729 | `0x47b50c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 730 | `0x47b514` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 731 | `0x47b518` | **CALL** | `` | `(ram, 0x32ea30, 8), (unique, 0x10000fca, 8), (register, 0x5000, 4)` | Direct function call |
| 732 | `0x47b518` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x47b518` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x47b518` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x47b518` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x47b518` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x47b518` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x47b518` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x47b518` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x47b518` | **PTRSUB** | `(unique, 0x10000fca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 741 | `0x47b52c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 742 | `0x47b534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 743 | `0x47b538` | **CBRANCH** | `` | `(ram, 0x47b53c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x47b538` | **COPY** | `(unique, 0x10000dec, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 745 | `0x47b538` | **COPY** | `(unique, 0x10000df0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 746 | `0x47b53c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a0, 8), (unique, 0x100005a7, 8)` | Direct function call |
| 747 | `0x47b53c` | **MULTIEQUAL** | `(unique, 0x1000049f, 4)` | `(unique, 0x10000dec, 4), (unique, 0x10000df0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x47b53c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x47b53c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x47b53c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x47b53c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x47b53c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x47b53c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x47b53c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x47b53c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x47b53c` | **COPY** | `(unique, 0x100005a7, 8)` | `(const, 0x834148, 8)` | Direct copy/assignment of a value |
| 757 | `0x47b540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 758 | `0x47b540` | **CBRANCH** | `` | `(ram, 0x47b64c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 759 | `0x47b548` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 760 | `0x47b548` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x47b548` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x47b548` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x47b548` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x47b548` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x47b548` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x47b548` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x47b548` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x47b550` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 769 | `0x47b558` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 770 | `0x47b568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 771 | `0x47b568` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 772 | `0x47b56c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 773 | `0x47b56c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x47b56c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x47b56c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x47b56c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x47b56c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x47b56c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x47b56c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x47b56c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x47b57c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 782 | `0x47b580` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 783 | `0x47b584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000049f, 4), (unique, 0x10000fde, 4)` | Floating-point addition |
| 784 | `0x47b584` | **CAST** | `(unique, 0x10000fde, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 785 | `0x47b588` | **PTRADD** | `(unique, 0x10000fe2, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x47b588` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000fe2, 8)` | Type cast without changing bit representation |
| 787 | `0x47b59c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 788 | `0x47b5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005f7, 8), (register, 0x4008, 8)` | Direct function call |
| 789 | `0x47b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x47b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x47b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x47b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x47b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x47b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x47b5a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x47b5a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x47b5a0` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x47b5b4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 799 | `0x47b5b4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x47b5b4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x47b5b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x47b5b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x47b5b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x47b5b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x47b5b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x47b5b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x47b5b8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 808 | `0x47b5b8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x47b5b8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x47b5b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x47b5b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x47b5b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x47b5b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x47b5b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x47b5b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x47b5bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 817 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(unique, 0x10000aa8, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000c80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x47b5bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fea, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x47b5bc` | **PTRSUB** | `(unique, 0x10000fea, 8)` | `(unique, 0x10000d80, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 825 | `0x47b5c0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x47b5cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000595, 4)` | P-code operation |
| 827 | `0x47b5cc` | **INT_ZEXT** | `(unique, 0x10000595, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 828 | `0x47b5d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 829 | `0x47b5d4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 830 | `0x47b5dc` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x51, 1), (const, ...` | Direct function call |
| 831 | `0x47b5dc` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x47b5dc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x47b5dc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x47b5dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x47b5dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x47b5dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x47b5dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x47b5dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x47b5dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x47b5e0` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x1000042f, 4), (const, 0xffffff38, 4)` | Integer addition |
| 841 | `0x47b5e4` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000ff2, 4)` | Direct function call |
| 842 | `0x47b5e4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x47b5e4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x47b5e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x47b5e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x47b5e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x47b5e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x47b5e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x47b5e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x47b5e4` | **CAST** | `(unique, 0x10000ff2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 851 | `0x47b5f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005ff, 8), (unique, 0x100005af, 8)` | Direct function call |
| 852 | `0x47b5f4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x47b5f4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x47b5f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x47b5f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x47b5f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x47b5f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x47b5f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x47b5f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x47b5f4` | **COPY** | `(unique, 0x100005af, 8)` | `(const, 0x83de22, 8)` | Direct copy/assignment of a value |
| 861 | `0x47b5f4` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x47b5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x47b600` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x10000ff6, 8), (register, 0x4000, 8)` | Direct function call |
| 864 | `0x47b600` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x47b600` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x47b600` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x47b600` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x47b600` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x47b600` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x47b600` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x47b600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x47b600` | **CAST** | `(unique, 0x10000ff6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 873 | `0x47b604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x47b60c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000ffe, 8), (unique, 0x10001006, 8)` | Direct function call |
| 875 | `0x47b60c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x47b60c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x47b60c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x47b60c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x47b60c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x47b60c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x47b60c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x47b60c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x47b60c` | **CAST** | `(unique, 0x10000ffe, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 884 | `0x47b60c` | **CAST** | `(unique, 0x10001006, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 885 | `0x47b610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x47b614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x47b618` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x1000100e, 8), (unique, 0x10001016, 8)` | Direct function call |
| 888 | `0x47b618` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x47b618` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x47b618` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x47b618` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x47b618` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x47b618` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x47b618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x47b618` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x47b618` | **CAST** | `(unique, 0x1000100e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 897 | `0x47b618` | **CAST** | `(unique, 0x10001016, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 898 | `0x47b620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 899 | `0x47b624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x47b62c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000049f, 4), (unique, 0x1000101e, 4)` | Floating-point addition |
| 901 | `0x47b62c` | **CAST** | `(unique, 0x1000101e, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 902 | `0x47b634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 903 | `0x47b634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 904 | `0x47b63c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 905 | `0x47b640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 906 | `0x47b644` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 907 | `0x47b644` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x47b644` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x47b644` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x47b644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x47b644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x47b644` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x47b644` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x47b644` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x47b644` | **CAST** | `(unique, 0x10001022, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 916 | `0x47b648` | **BRANCH** | `` | `(ram, 0x47b694, 1)` | Unconditional jump to target address |
| 917 | `0x47b64c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 918 | `0x47b658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 919 | `0x47b658` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 920 | `0x47b65c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 921 | `0x47b65c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x47b65c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x47b65c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x47b65c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x47b65c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x47b65c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x47b65c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x47b65c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x47b668` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 930 | `0x47b668` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 931 | `0x47b66c` | **PTRADD** | `(unique, 0x10000fd2, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x47b66c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000fd2, 8)` | Type cast without changing bit representation |
| 933 | `0x47b670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000049f, 4), (unique, 0x10000fda, 4)` | Floating-point addition |
| 934 | `0x47b670` | **CAST** | `(unique, 0x10000fda, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 935 | `0x47b67c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 936 | `0x47b680` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000607, 8), (register, 0x4008, 8)` | Direct function call |
| 937 | `0x47b680` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x47b680` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x47b680` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x47b680` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x47b680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x47b680` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x47b680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x47b680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x47b680` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x47b68c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 947 | `0x47b68c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x47b68c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x47b68c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x47b68c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x47b68c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x47b68c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x47b68c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x47b68c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x47b690` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 956 | `0x47b690` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x47b690` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x47b690` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x47b690` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x47b690` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x47b690` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x47b690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x47b690` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x47b694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x47b694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x47b694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x47b694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x47b694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x47b694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x47b694` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x47b694` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x47b6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 973 | `0x47b6a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 974 | `0x47b6a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x47b6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x47b6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x47b6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x47b6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x47b6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x47b6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x47b6a4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x47b6a4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x47b6a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x120, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x47b6b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 985 | `0x47b6b0` | **CBRANCH** | `` | `(ram, 0x47b1f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 986 | `0x47b6d4` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 987 | `0x47b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x47b6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x47b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x47b6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x47b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x47b6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x47b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x47b6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x47b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x47b6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x47b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x47b6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x47b6d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x47b6d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x47b6d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x47b6d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x47b6d4` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x47b6d4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x47b6d4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100008b7, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x47b6d4` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100008c7, 8), (const, 0x120e0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x47b6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x47b6dc` | **PIECE** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd30, 4)` | Concatenate two values into a larger one |
| 1009 | `0x47b6dc` | **COPY** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1010 | `0x47b6dc` | **COPY** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1011 | `0x47b6e0` | **PIECE** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4)` | Concatenate two values into a larger one |
| 1012 | `0x47b6e0` | **COPY** | `(stack, 0xfffffffffffffd28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1013 | `0x47b6e0` | **COPY** | `(stack, 0xfffffffffffffd2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1014 | `0x47b6e4` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x23700, 8)` | Direct function call |
| 1015 | `0x47b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x47b6e4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x47b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x47b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x47b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x47b6e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x47b6e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x47b6e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x47b6ec` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 1024 | `0x47b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x47b6ec` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x47b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x47b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x47b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x47b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x47b6ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x47b6ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x47b6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x47b704` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1034 | `0x47b704` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x47b704` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x47b704` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x47b704` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x47b704` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x47b704` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x47b704` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x47b704` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x47b708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x47b70c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1044 | `0x47b70c` | **SUBPIECE** | `(unique, 0x1000102a, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1045 | `0x47b70c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x47b70c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x47b70c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x47b70c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x47b70c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x47b70c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x47b70c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x47b70c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x47b70c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000102a, 4)` | Type cast without changing bit representation |
| 1054 | `0x47b710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb18, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x47b724` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1056 | `0x47b724` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x47b724` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x47b724` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x47b724` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x47b724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x47b724` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x47b724` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x47b724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x47b728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb18, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x47b72c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1066 | `0x47b72c` | **SUBPIECE** | `(unique, 0x1000102e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x47b72c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x47b72c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x47b72c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x47b72c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x47b72c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x47b72c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x47b72c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x47b72c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x47b72c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000102e, 4)` | Type cast without changing bit representation |
| 1076 | `0x47b738` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8)` | Load value from memory address |
| 1077 | `0x47b738` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x47b73c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1079 | `0x47b744` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1080 | `0x47b750` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1081 | `0x47b754` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1082 | `0x47b758` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 1083 | `0x47b758` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001032, 4)` | Zero-extend integer to a larger bit-width |
| 1084 | `0x47b758` | **CAST** | `(unique, 0x10001032, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1085 | `0x47b75c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1086 | `0x47b75c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1087 | `0x47b760` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1088 | `0x47b760` | **CBRANCH** | `` | `(ram, 0x47b764, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x47b760` | **COPY** | `(unique, 0x10000df4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1090 | `0x47b760` | **COPY** | `(unique, 0x10000df8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1091 | `0x47b764` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1092 | `0x47b764` | **MULTIEQUAL** | `(unique, 0x1000055b, 4)` | `(unique, 0x10000df4, 4), (unique, 0x10000df8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x47b764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x47b764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x47b768` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1096 | `0x47b768` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001036, 16)` | P-code operation |
| 1097 | `0x47b768` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x47b768` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x47b768` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x47b768` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x47b768` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x47b768` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x47b768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x47b768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x47b768` | **CAST** | `(unique, 0x10001036, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1106 | `0x47b77c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x12108, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x47b784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000060f, 8), (unique, 0x24100, 8)` | Direct function call |
| 1108 | `0x47b784` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x47b784` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x47b784` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x47b784` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x47b784` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x47b784` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x47b784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x47b784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x47b784` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x47b788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1118 | `0x47b788` | **CBRANCH** | `` | `(ram, 0x47b7e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x47b794` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1120 | `0x47b794` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x47b794` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x47b794` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x47b794` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x47b794` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x47b794` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x47b794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x47b794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x47b7a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1129 | `0x47b7a8` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x47b7a8` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x1000090f, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x47b7a8` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ac8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x47b7b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1133 | `0x47b7b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000055b, 4)` | Floating-point subtraction |
| 1134 | `0x47b7b8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 1135 | `0x47b7c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1136 | `0x47b7c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1137 | `0x47b7c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1138 | `0x47b7c8` | **CBRANCH** | `` | `(ram, 0x47b7e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x47b7cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1140 | `0x47b7d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1141 | `0x47b7d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1142 | `0x47b7d4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001046, 4)` | Zero-extend integer to a larger bit-width |
| 1143 | `0x47b7d4` | **CAST** | `(unique, 0x10001046, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1144 | `0x47b7d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1145 | `0x47b7d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x47b7d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x47b7dc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1148 | `0x47b7dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000104a, 16)` | P-code operation |
| 1149 | `0x47b7dc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x47b7dc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x47b7dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x47b7dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x47b7dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x47b7dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x47b7dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x47b7dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x47b7dc` | **CAST** | `(unique, 0x1000104a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1158 | `0x47b7e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x47b7e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x47b7e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x47b7e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x47b7e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x47b7e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x47b7e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x47b7e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x47b7e8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1167 | `0x47b7ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1168 | `0x47b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x47b7ec` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x47b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x47b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x47b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x47b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x47b7ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x47b7ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x47b804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1177 | `0x47b80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1178 | `0x47b80c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1179 | `0x47b810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000617, 8), (unique, 0x24100, 8)` | Direct function call |
| 1180 | `0x47b810` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x47b810` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x47b810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x47b810` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x47b810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x47b810` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x47b810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x47b810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x47b810` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x47b81c` | **CALL** | `` | `(ram, 0x329bc0, 8), (unique, 0x1000055b, 4), (register, 0x5120, 4), (...` | Direct function call |
| 1190 | `0x47b81c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x47b81c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x47b81c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x47b81c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x47b81c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x47b81c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x47b81c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x47b81c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x47b820` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 1199 | `0x47b820` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x47b820` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 8)` | `(stack, 0xfffffffffffffd30, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x47b820` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x47b820` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x47b820` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x47b820` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x47b820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x47b820` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x47b850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1208 | `0x47b850` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1209 | `0x47b850` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_bc | (register, 0x5060, 4) | ? | — | 800 | 11007 | 10207 |
| fStack_bc | (register, 0x5080, 4) | ? | — | 659 | 11007 | 10348 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10939 | 10939 | 0 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10939 | 10940 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10940 | 10941 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10941 | 10942 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10942 | 10943 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10943 | 10944 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10944 | 10945 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10945 | 10946 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10946 | 10947 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10947 | 10948 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10948 | 10949 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10949 | 10950 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10950 | 10951 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10951 | 10952 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10952 | 11010 | 58 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10953 | 11009 | 56 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10953 | 10953 | 0 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10954 | 10955 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 800 | 10955 | 10155 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10956 | 11007 | 51 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10956 | 11004 | 48 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10957 | 11004 | 47 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10962 | 10963 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10963 | 11003 | 40 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10958 | 11004 | 46 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10958 | 11003 | 45 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10959 | 10960 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10960 | 10961 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10961 | 11003 | 42 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10964 | 11003 | 39 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10964 | 10965 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10965 | 10966 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10966 | 10967 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10967 | 10968 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10968 | 10969 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10969 | 10970 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10970 | 10971 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10971 | 10976 | 5 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10976 | 10977 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10977 | 10978 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10978 | 10979 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10979 | 10980 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10980 | 10981 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10981 | 10982 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10982 | 10983 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10983 | 10984 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10984 | 10985 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10985 | 10986 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10986 | 10987 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10987 | 11005 | 18 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10972 | 10973 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10973 | 10974 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10974 | 10975 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10975 | 11005 | 30 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 11005 | 11006 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 11006 | 11010 | 4 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10988 | 10989 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10988 | 11010 | 22 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10989 | 10990 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10990 | 10991 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10991 | 10992 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10992 | 10993 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10993 | 10994 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10994 | 10995 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10995 | 10996 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10996 | 11008 | 12 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10997 | 11008 | 11 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10998 | 11008 | 10 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10999 | 11008 | 9 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10999 | 11000 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 11000 | 11001 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 11001 | 11002 | 1 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 11002 | 11002 | 0 |
| fStack_b4 | (register, 0x5020, 4) | ? | — | 790 | 11151 | 10361 |
| fStack_b4 | (register, 0x5060, 4) | ? | — | 624 | 11151 | 10527 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11083 | 11083 | 0 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11083 | 11084 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11084 | 11085 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11085 | 11086 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11086 | 11087 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11087 | 11088 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11088 | 11089 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11089 | 11090 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11090 | 11091 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11091 | 11092 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11092 | 11093 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11093 | 11094 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11094 | 11095 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11095 | 11096 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11096 | 11154 | 58 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11097 | 11153 | 56 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11097 | 11097 | 0 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11098 | 11099 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 790 | 11099 | 10309 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11100 | 11151 | 51 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11100 | 11148 | 48 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11101 | 11148 | 47 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11106 | 11107 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11107 | 11147 | 40 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11102 | 11148 | 46 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11102 | 11147 | 45 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11103 | 11104 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11104 | 11105 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11105 | 11147 | 42 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11108 | 11147 | 39 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11108 | 11109 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11109 | 11110 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11110 | 11111 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11111 | 11112 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11112 | 11113 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11113 | 11114 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11114 | 11115 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11115 | 11120 | 5 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11120 | 11121 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11121 | 11122 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11122 | 11123 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11123 | 11124 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11124 | 11125 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11125 | 11126 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11126 | 11127 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11127 | 11128 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11128 | 11129 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11129 | 11130 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11130 | 11131 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11131 | 11149 | 18 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11116 | 11117 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11117 | 11118 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11118 | 11119 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11119 | 11149 | 30 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11149 | 11150 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11150 | 11154 | 4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11132 | 11133 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11132 | 11154 | 22 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11133 | 11134 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11134 | 11135 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11135 | 11136 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11136 | 11137 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11137 | 11138 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11138 | 11139 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11139 | 11140 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11140 | 11152 | 12 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11141 | 11152 | 11 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11142 | 11152 | 10 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11143 | 11152 | 9 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11143 | 11144 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11144 | 11145 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11145 | 11146 | 1 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11146 | 11146 | 0 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 272 | 12902 | 12630 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 234 | 12900 | 12666 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10718 | 10720 | 2 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10720 | 10721 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10721 | 10722 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10722 | 10723 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10723 | 10724 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10724 | 10725 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10725 | 10726 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10726 | 10727 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10727 | 10728 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10728 | 10729 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10729 | 10730 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10730 | 10731 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10731 | 10732 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10732 | 10790 | 58 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10733 | 10789 | 56 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10733 | 10787 | 54 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10734 | 10735 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10735 | 10787 | 52 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10736 | 10787 | 51 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10736 | 10784 | 48 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10737 | 10784 | 47 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10742 | 10743 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10743 | 10783 | 40 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10738 | 10784 | 46 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10738 | 10783 | 45 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10739 | 10740 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10740 | 10741 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10741 | 10783 | 42 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10744 | 10783 | 39 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10744 | 10745 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10745 | 10746 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10746 | 10747 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10747 | 10748 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10748 | 10749 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10749 | 10750 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10750 | 10751 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10751 | 10756 | 5 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10756 | 10757 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10757 | 10758 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10758 | 10759 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10759 | 10760 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10760 | 10761 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10761 | 10762 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10762 | 10763 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10763 | 10764 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10764 | 10765 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10765 | 10766 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10766 | 10767 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10767 | 10785 | 18 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10752 | 10753 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10753 | 10754 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10754 | 10755 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10755 | 10785 | 30 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10785 | 10786 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10786 | 10790 | 4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10768 | 10768 | 0 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10768 | 10790 | 22 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10769 | 13050 | 2281 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10769 | 10770 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10770 | 10771 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10771 | 10772 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10772 | 10773 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10773 | 10774 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10774 | 10775 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10775 | 10776 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10776 | 10788 | 12 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10777 | 10788 | 11 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10778 | 10788 | 10 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10779 | 10788 | 9 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10779 | 10780 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10780 | 10781 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10781 | 10782 | 1 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | ? | — | 10782 | 10782 | 0 |
| this | (register, 0x4000, 8) | ? | — | 12794 | 13133 | 339 |
| local_b8 | (register, 0x5040, 4) | ? | — | 795 | 11079 | 10284 |
| local_b8 | (register, 0x5080, 4) | ? | — | 625 | 11079 | 10454 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11011 | 11011 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11011 | 11012 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11012 | 11013 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11013 | 11014 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11014 | 11015 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11015 | 11016 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11016 | 11017 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11017 | 11018 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11018 | 11019 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11019 | 11020 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11020 | 11021 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11021 | 11022 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11022 | 11023 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11023 | 11024 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11024 | 11082 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11025 | 11081 | 56 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11025 | 11025 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11026 | 11027 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 795 | 11027 | 10232 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11028 | 11079 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11028 | 11076 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11029 | 11076 | 47 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11034 | 11035 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11035 | 11075 | 40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11030 | 11076 | 46 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11030 | 11075 | 45 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11031 | 11032 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11032 | 11033 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11033 | 11075 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11036 | 11075 | 39 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11036 | 11037 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11037 | 11038 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11038 | 11039 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11039 | 11040 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11040 | 11041 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1111 | 11042 | 9931 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11042 | 11043 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11043 | 11048 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11048 | 11049 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11049 | 11050 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11050 | 11051 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11051 | 11052 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11052 | 11053 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11053 | 11054 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11054 | 11055 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11055 | 11056 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11056 | 11057 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11057 | 11058 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11058 | 11059 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11059 | 11077 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11044 | 11045 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11045 | 11046 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11046 | 11047 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11047 | 11077 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11077 | 11078 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11078 | 11082 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11060 | 11061 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11060 | 11082 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11061 | 11062 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11062 | 11063 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11063 | 11064 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11064 | 11065 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11065 | 11066 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11066 | 11067 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11067 | 11068 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11068 | 11080 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11069 | 11080 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11070 | 11080 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11071 | 11080 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11071 | 11072 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11072 | 11073 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11073 | 11074 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11074 | 11074 | 0 |
| local_c0 | (unique, 0x10000de4, 4) | ? | — | 9504 | 13056 | 3552 |
| local_c0 | (unique, 0x10000de8, 4) | ? | — | 9504 | 13057 | 3553 |
| local_c0 | (register, 0x5000, 4) | ? | — | 10935 | 13086 | 2151 |
| local_c0 | (register, 0x5020, 4) | ? | — | 9504 | 10935 | 1431 |
| local_c0 | (register, 0x5020, 4) | ? | — | 13056 | 13074 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10867 | 10867 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10867 | 10868 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10868 | 10869 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10869 | 10870 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10870 | 10871 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10871 | 10872 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10872 | 10873 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10873 | 10874 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10874 | 10875 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10875 | 10876 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10876 | 10877 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10877 | 10878 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10878 | 10879 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10879 | 10880 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10880 | 10938 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10881 | 10937 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10881 | 10881 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10882 | 10883 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 785 | 10883 | 10098 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10884 | 10935 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10884 | 10932 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10885 | 10932 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10890 | 10891 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10891 | 10931 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10886 | 10932 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10886 | 10931 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10887 | 10888 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10888 | 10889 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10889 | 10931 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10892 | 10931 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10892 | 10893 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10893 | 10894 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10894 | 10895 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10895 | 10896 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10896 | 10897 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10897 | 10898 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10898 | 10899 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10899 | 10904 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10904 | 10905 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10905 | 13136 | 2231 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10906 | 10907 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10907 | 10908 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10908 | 10909 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10909 | 10910 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10910 | 10911 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10911 | 10912 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10912 | 10913 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10913 | 10914 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10914 | 13145 | 2231 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10915 | 10933 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10900 | 13135 | 2235 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10901 | 10902 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10902 | 10903 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10903 | 10933 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10933 | 10934 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10934 | 10938 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10916 | 10917 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10916 | 10938 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10917 | 10918 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10918 | 10919 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10919 | 10920 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10920 | 10921 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10921 | 10922 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10922 | 10923 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10923 | 10924 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10924 | 10936 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10925 | 10936 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10926 | 10936 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10927 | 10936 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10927 | 10928 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10928 | 10929 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10929 | 10930 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10930 | 10930 | 0 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1232 | 1248 | 16 |
| fVar18 | (register, 0x5040, 4) | ? | — | 884 | 13109 | 12225 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1212 | 1222 | 10 |
| fVar17 | (register, 0x5020, 4) | ? | — | 932 | 13117 | 12185 |
| fVar20 | (register, 0x5060, 4) | ? | — | 921 | 13115 | 12194 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1187 | 1209 | 22 |
| fVar19 | (register, 0x5060, 4) | ? | — | 873 | 13107 | 12234 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 927 | 13116 | 12189 |
| fVar21 | (register, 0x5080, 4) | ? | — | 937 | 13118 | 12181 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 498 | 1842 | 1344 |
| fVar23 | (unique, 0x1000055b, 4) | ? | — | 1639 | 9805 | 8166 |
| fVar23 | (unique, 0x10000df4, 4) | ? | — | 9805 | 13060 | 3255 |
| fVar23 | (unique, 0x10000df8, 4) | ? | — | 9805 | 13061 | 3256 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1569 | 13060 | 11491 |
| fVar23 | (register, 0x5100, 4) | ? | — | 234 | 298 | 64 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 298 | 13058 | 12760 |
| pCVar11 | (register, 0x40d0, 8) | ? | — | 1892 | 12853 | 10961 |
| aStr | (unique, 0x23700, 8) | ? | — | 4130 | 12950 | 8820 |
| aStr | (unique, 0x23700, 8) | ? | — | 1420 | 4130 | 2710 |
| aStr | (register, 0x40a0, 8) | ? | — | 674 | 13141 | 12467 |
| pfVar12 | (register, 0x40d8, 8) | ? | — | 1583 | 12942 | 11359 |
| __s1 | (register, 0x40d8, 8) | ? | — | 13087 | 13090 | 3 |
| fVar14 | (register, 0x5000, 4) | ? | — | 475 | 538 | 63 |
| fVar14 | (register, 0x5000, 4) | ? | — | 566 | 1987 | 1421 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1828 | 1841 | 13 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1655 | 1677 | 22 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1699 | 1727 | 28 |
| fVar13 | (register, 0x5000, 4) | ? | — | 335 | 1390 | 1055 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1609 | 1677 | 68 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1682 | 13151 | 11469 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1705 | 1721 | 16 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1558 | 13061 | 11503 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1844 | 1852 | 8 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1179 | 1194 | 15 |
| fVar16 | (register, 0x5020, 4) | ? | — | 720 | 13080 | 12360 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1977 | 13093 | 11116 |
| fVar16 | (register, 0x5020, 4) | ? | — | 879 | 13108 | 12229 |
| fVar15 | (unique, 0x1000049f, 4) | ? | — | 1232 | 9688 | 8456 |
| fVar15 | (unique, 0x10000dec, 4) | ? | — | 9688 | 13058 | 3370 |
| fVar15 | (unique, 0x10000df0, 4) | ? | — | 9688 | 13059 | 3371 |
| fVar15 | (register, 0x5000, 4) | ? | — | 725 | 13081 | 12356 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1982 | 13094 | 11112 |
| fVar15 | (register, 0x5000, 4) | ? | — | 901 | 13110 | 12209 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1855 | 1868 | 13 |
| fVar15 | (register, 0x5020, 4) | ? | — | 463 | 539 | 76 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1948 | 13046 | 11098 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 1948 | 2340 | 392 |
| puVar3 | (unique, 0x10000dd4, 8) | ? | — | 2340 | 13054 | 10714 |
| puVar3 | (unique, 0x10000ddc, 8) | ? | — | 2340 | 13055 | 10715 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 272 | 9409 | 9137 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1403 | 9410 | 8007 |
| iVar6 | (unique, 0x1000042f, 4) | ? | — | 1040 | 9643 | 8603 |
| iVar6 | (register, 0x4000, 4) | ? | — | 824 | 825 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 837 | 838 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1905 | 1925 | 20 |
| iVar6 | (register, 0x4040, 4) | ? | — | 9409 | 9410 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1405 | 9410 | 8005 |
| RVar5 | (unique, 0x10000dd0, 4) | ? | — | 292 | 13053 | 12761 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1888 | 12850 | 10962 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1173 | 1174 | 1 |
| iVar7 | (register, 0x4008, 4) | ? | — | 480 | 3161 | 2681 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 488 | 3240 | 2752 |
| lVar10 | (register, 0x4008, 8) | ? | — | 488 | 3240 | 2752 |
| lVar10 | (register, 0x4008, 8) | ? | — | 399 | 3240 | 2841 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 1874 | 1882 | 8 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 1254 | 1268 | 14 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 1306 | 1316 | 10 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 1602 | 1609 | 7 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 1730 | 1738 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetListShop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b1f4 | INDIRECT@0x47b244, MULTIEQUAL@0x47b6a4, MULTIEQUAL@0x47b6a4 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b324 | INDIRECT@0x47b334 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b3fc | INDIRECT@0x47b400 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b484 | INDIRECT@0x47b4a4 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b694 | MULTIEQUAL@0x47b6a4 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b6a4 | MULTIEQUAL@0x47b1f4, MULTIEQUAL@0x47b6d4 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b6d4 | INDIRECT@0x47b6d4 |
| fStack_bc | (stack, 0xffffffffffffff44, 4) | 0x47b7e0 | INDIRECT@0x47b7ec |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b1f4 | INDIRECT@0x47b244, MULTIEQUAL@0x47b6a4, MULTIEQUAL@0x47b6a4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b324 | INDIRECT@0x47b334 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b3fc | INDIRECT@0x47b400 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b484 | INDIRECT@0x47b4a4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b694 | MULTIEQUAL@0x47b6a4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b6a4 | MULTIEQUAL@0x47b1f4, MULTIEQUAL@0x47b6d4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b6d4 | INDIRECT@0x47b6d4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x47b7e0 | INDIRECT@0x47b7ec |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b1f4 | INDIRECT@0x47b244, MULTIEQUAL@0x47b6a4, MULTIEQUAL@0x47b6a4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b324 | INDIRECT@0x47b334 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b3fc | INDIRECT@0x47b400 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b484 | INDIRECT@0x47b4a4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b694 | MULTIEQUAL@0x47b6a4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b6a4 | MULTIEQUAL@0x47b1f4, MULTIEQUAL@0x47b6d4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b6d4 | INDIRECT@0x47b6d4 |
| local_2d8 | (stack, 0xfffffffffffffd28, 8) | 0x47b7e0 | INDIRECT@0x47b7ec |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b1f4 | INDIRECT@0x47b244, MULTIEQUAL@0x47b6a4, MULTIEQUAL@0x47b6a4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b324 | INDIRECT@0x47b334 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b3fc | INDIRECT@0x47b400 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b484 | INDIRECT@0x47b4a4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b694 | MULTIEQUAL@0x47b6a4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b6a4 | MULTIEQUAL@0x47b1f4, MULTIEQUAL@0x47b6d4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b6d4 | INDIRECT@0x47b6d4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x47b7e0 | INDIRECT@0x47b7ec |
| local_c0 | (register, 0x5020, 4) | 0x47b280 | INDIRECT@0x47b2f0, MULTIEQUAL@0x47b324, MULTIEQUAL@0x47b484, MULTIEQUAL@0x47b484 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b1f4 | INDIRECT@0x47b244, MULTIEQUAL@0x47b6a4, MULTIEQUAL@0x47b6a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b324 | INDIRECT@0x47b334 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b3fc | INDIRECT@0x47b400 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b484 | INDIRECT@0x47b4a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b694 | MULTIEQUAL@0x47b6a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b6a4 | MULTIEQUAL@0x47b1f4, MULTIEQUAL@0x47b6d4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b6d4 | INDIRECT@0x47b6d4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47b7e0 | INDIRECT@0x47b7ec |
| fVar23 | (unique, 0x1000055b, 4) | 0x47b764 | FLOAT_SUB@0x47b7b4, CALL@0x47b81c |
| aStr | (register, 0x40a0, 8) | 0x47b1f4 | PTRADD@0x47b29c, PTRADD@0x47b2b4, PTRADD@0x47b2bc, PTRADD@0x47b324, PTRADD@0x47b438, PT... |
| fVar15 | (unique, 0x1000049f, 4) | 0x47b53c | FLOAT_ADD@0x47b670, FLOAT_ADD@0x47b584, FLOAT_ADD@0x47b62c |
| puVar3 | (unique, 0x3b500, 8) | 0x47b42c | LOAD@0x47b43c |
| iVar6 | (register, 0x4040, 4) | 0x47b1f4 | MULTIEQUAL@0x47b6a4, MULTIEQUAL@0x47b6a4 |
| iVar6 | (register, 0x4040, 4) | 0x47b6a4 | MULTIEQUAL@0x47b1f4, INT_SEXT@0x47b6a4 |
| lVar10 | (register, 0x4008, 8) | 0x47b1f4 | SUBPIECE@0x47b200, INT_ADD@0x47b204 |

### SSA Def-Use Graph

Nodes: 448 | Edges: 1064

## Decompiler AST

Nodes: 2452 | Edges: 2451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47afcc | — |
| block_1 | BlockNode | B1 | 0x47b138 | — |
| block_2 | BlockNode | B2 | 0x47b1f4 | — |
| block_3 | BlockNode | B3 | 0x47b21c | — |
| block_4 | BlockNode | B4 | 0x47b23c | — |
| block_5 | BlockNode | B5 | 0x47b27c | — |
| block_6 | BlockNode | B6 | 0x47b280 | — |
| block_7 | BlockNode | B7 | 0x47b2a8 | — |
| block_8 | BlockNode | B8 | 0x47b2b4 | — |
| block_9 | BlockNode | B9 | 0x47b2bc | — |
| block_10 | BlockNode | B10 | 0x47b324 | — |
| block_11 | BlockNode | B11 | 0x47b33c | — |
| block_12 | BlockNode | B12 | 0x47b3fc | — |
| block_13 | BlockNode | B13 | 0x47b408 | — |
| block_14 | BlockNode | B14 | 0x47b410 | — |
| block_15 | BlockNode | B15 | 0x47b42c | — |
| block_16 | BlockNode | B16 | 0x47b42c | — |
| block_17 | BlockNode | B17 | 0x47b350 | — |
| block_18 | BlockNode | B18 | 0x47b484 | — |
| block_19 | BlockNode | B19 | 0x47b538 | — |
| block_20 | BlockNode | B20 | 0x47b53c | — |
| block_21 | BlockNode | B21 | 0x47b64c | — |
| block_22 | BlockNode | B22 | 0x47b544 | — |
| block_23 | BlockNode | B23 | 0x47b694 | — |
| block_24 | BlockNode | B24 | 0x47b6a4 | — |
| block_25 | BlockNode | B25 | 0x47b6d4 | — |
| block_26 | BlockNode | B26 | 0x47b760 | — |
| block_27 | BlockNode | B27 | 0x47b764 | — |
| block_28 | BlockNode | B28 | 0x47b78c | — |
| block_29 | BlockNode | B29 | 0x47b7cc | — |
| block_30 | BlockNode | B30 | 0x47b7e0 | — |
| stmt_0 | StmtNode | assignment | 0x47aff4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x47b000 | 1 |
| expr_3 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47b000 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47b000 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x3e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47b000 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47b000 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47b000 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47b000 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | load | 0x47b008 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000637, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47b008 | 9 |
| expr_19 | ExprNode | (unique, 0x10000627, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47b008 | 10 |
| expr_21 | ExprNode | (unique, 0x10000637, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47b008 | 11 |
| expr_23 | ExprNode | (unique, 0x10000950, 8) (unique, 0x10000627, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47b008 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000950, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x47b010 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47b010 | 14 |
| expr_29 | ExprNode | (unique, 0x1000063f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47b010 | 15 |
| expr_31 | ExprNode | (unique, 0x10000960, 8) (unique, 0x1000063f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47b010 | 16 |
| expr_33 | ExprNode | (unique, 0x10000ae0, 8) (unique, 0x10000960, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47b010 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ae0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47b014 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47b02c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47b038 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd34, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x47b038 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffd34, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47b038 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffd30, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47b03c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd2c, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x47b03c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47b03c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd28, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | call | 0x47b040 | 26 |
| expr_53 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x47b040 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47b040 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47b040 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47b040 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47b040 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47b040 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47b040 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47b040 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47b044 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_72 | StmtNode | call | 0x47b058 | 36 |
| expr_73 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000e04, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x47b058 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47b058 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47b058 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47b058 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47b058 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47b058 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47b058 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47b058 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47b058 | 45 |
| expr_91 | ExprNode | (unique, 0x10000dfc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47b058 | 46 |
| expr_93 | ExprNode | (unique, 0x10000e04, 8) (unique, 0x10000dfc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47b05c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_96 | StmtNode | call | 0x47b070 | 48 |
| expr_97 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_98 | StmtNode | assignment | 0x47b070 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47b070 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47b070 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47b070 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x83, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47b070 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47b070 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47b070 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x83, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47b070 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x83, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47b074 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_116 | StmtNode | call | 0x47b088 | 58 |
| expr_117 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_118 | StmtNode | assignment | 0x47b088 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47b088 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0x8d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47b088 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47b088 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47b088 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47b088 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47b088 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47b088 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47b08c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47b090 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47b094 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47b098 | 70 |
| expr_141 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x47b09c | 71 |
| expr_143 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_144 | StmtNode | call | 0x47b0a0 | 72 |
| expr_145 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_146 | StmtNode | assignment | 0x47b0a0 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47b0a0 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47b0a0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47b0a0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47b0a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47b0a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47b0a0 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47b0a0 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47b0a0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000e0c, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47b0a0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000e14, 8) (unique, 0x10000e0c, 8) | — | — |
| stmt_166 | StmtNode | call | 0x47b0ac | 83 |
| expr_167 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x47b0ac | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xa6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47b0ac | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xa6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47b0ac | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x47b0ac | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xa6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x47b0ac | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47b0ac | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47b0ac | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x47b0ac | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47b0b4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47b0b4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 16) (unique, 0x10000e1c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47b0b4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000e1c, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | call | 0x47b0b8 | 95 |
| expr_191 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47b0b8 | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000e20, 16) | — | — |
| stmt_194 | StmtNode | assignment | 0x47b0b8 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xb3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47b0b8 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xb3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47b0b8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47b0b8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47b0b8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47b0b8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47b0b8 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47b0b8 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47b0b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000e20, 16) (register, 0x5000, 16) | — | — |
| stmt_212 | StmtNode | call | 0x47b0c0 | 106 |
| expr_213 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x47b0c0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xb6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47b0c0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xb6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47b0c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47b0c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47b0c0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47b0c0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47b0c0 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47b0c0 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47b0d0 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47b0d4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47b0d8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47b0d8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 16) (unique, 0x10000e30, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47b0d8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000e30, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | call | 0x47b0dc | 120 |
| expr_241 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47b0dc | 121 |
| expr_243 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000e34, 16) | — | — |
| stmt_244 | StmtNode | assignment | 0x47b0dc | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xd4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47b0dc | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xd4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47b0dc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47b0dc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x47b0dc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x47b0dc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xd4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x47b0dc | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x47b0dc | 129 |
| expr_259 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47b0dc | 130 |
| expr_261 | ExprNode | (unique, 0x10000e34, 16) (register, 0x5000, 16) | — | — |
| stmt_262 | StmtNode | call | 0x47b0e4 | 131 |
| expr_263 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x47b0e4 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xd7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47b0e4 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xd7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x47b0e4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47b0e4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47b0e4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47b0e4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xd7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47b0e4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x47b0e4 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd7, 4) | — | — |
| stmt_280 | StmtNode | call | 0x47b0ec | 140 |
| expr_281 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x47b0ec | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xda, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47b0ec | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xda, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47b0ec | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xda, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x47b0ec | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xda, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47b0ec | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xda, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47b0ec | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xda, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47b0ec | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xda, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x47b0ec | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xda, 4) | — | — |
| stmt_298 | StmtNode | call | 0x47b0f4 | 149 |
| expr_299 | ExprNode | None (ram, 0x322c60, 8), (unique, 0x10000e44, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x47b0f4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0xdd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47b0f4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0xdd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47b0f4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xdd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47b0f4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xdd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47b0f4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xdd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x47b0f4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xdd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x47b0f4 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x47b0f4 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47b0f4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000dd0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x47b0f4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000e44, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x47b100 | 160 |
| expr_321 | ExprNode | (unique, 0x10000697, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x47b100 | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000697, 8), (const, 0x120cc, 8) | — | — |
| stmt_324 | StmtNode | load | 0x47b104 | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x47b114 | 163 |
| expr_327 | ExprNode | (unique, 0x100006a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x47b114 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006a7, 8), (const, 0x120b8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x47b118 | 165 |
| expr_331 | ExprNode | None (ram, 0x330480, 8), (unique, 0x24100, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x47b118 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x101, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47b118 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (const, 0x101, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47b118 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x101, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47b118 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x101, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x47b118 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x101, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x47b118 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x101, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x47b118 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x101, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x47b118 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x101, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x47b124 | 174 |
| expr_349 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x47b124 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006b7, 8), (const, 0x120c8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x47b12c | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47b134 | 177 |
| expr_355 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x47b134 | 178 |
| expr_357 | ExprNode | None (ram, 0x47b6bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x47b13c | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (unique, 0x10000dd0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47b144 | 180 |
| expr_361 | ExprNode | (register, 0x51c0, 4) (register, 0x5100, 4), (const, 0x3f600000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47b148 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47b168 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x47b1a4 | 183 |
| expr_367 | ExprNode | (unique, 0x100006c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47b1a4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000988, 8) (unique, 0x100006c7, 8), (const, 0x120a8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47b1a4 | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000988, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x47b1a8 | 186 |
| expr_373 | ExprNode | (unique, 0x100006d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x47b1a8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000998, 8) (unique, 0x100006d7, 8), (const, 0x120a8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x47b1a8 | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000998, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x47b1b0 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47b1b4 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47b1b8 | 191 |
| expr_383 | ExprNode | (unique, 0x100006e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x47b1b8 | 192 |
| expr_385 | ExprNode | (unique, 0x100009a8, 8) (unique, 0x100006e7, 8), (const, 0xa8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x47b1b8 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009a8, 8), (const, 0x80, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x47b1c4 | 194 |
| expr_389 | ExprNode | (unique, 0x100006f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x47b1c4 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006f7, 8), (const, 0x120a8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x47b1c8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000707, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x47b1c8 | 197 |
| expr_395 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000707, 8), (const, 0x120e0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x47b1d0 | 198 |
| expr_397 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x12208, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x47b1d8 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x47b1dc | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | load | 0x47b1f4 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x47b1f4 | 202 |
| expr_405 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47b1f4 | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47b1f4 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47b1f4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x47b1f4 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffd30, 8) (stack, 0xfffffffffffffd30, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x47b1f4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x47b1f4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x47b1f4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x47b1f4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x47b1f4 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47b1f4 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_426 | StmtNode | load | 0x47b1f8 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x47b1f8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000071f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x47b1f8 | 215 |
| expr_431 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x1000071f, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x47b1f8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x100009c8, 8), (const, 0x2c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x47b1f8 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b08, 8), (const, 0xc, 8) | — | — |
| stmt_436 | StmtNode | load | 0x47b1fc | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x47b200 | 219 |
| expr_439 | ExprNode | (register, 0x5060, 4) (register, 0x4008, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x47b200 | 220 |
| expr_441 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x47b204 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x47b208 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x47b20c | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47b20c | 224 |
| expr_449 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47b210 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x47b218 | 226 |
| expr_453 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x51e0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x47b218 | 227 |
| expr_455 | ExprNode | None (ram, 0x47b6a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_456 | StmtNode | load | 0x47b21c | 228 |
| expr_457 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x47b21c | 229 |
| expr_459 | ExprNode | (unique, 0x1000072f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x47b21c | 230 |
| expr_461 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x47b21c | 231 |
| expr_463 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x100009d8, 8), (const, 0x2c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x47b21c | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b18, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x47b220 | 233 |
| expr_467 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47aff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x47b000 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 2 | 0x47b000 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3e, 4) | inferred |
| 3 | 0x47b000 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3e, 4) | inferred |
| 4 | 0x47b000 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3e, 4) | inferred |
| 5 | 0x47b000 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3e, 4) | inferred |
| 6 | 0x47b000 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e, 4) | inferred |
| 7 | 0x47b000 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3e, 4) | inferred |
| 8 | 0x47b008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000637, 8) | exact |
| 9 | 0x47b008 | (unique, 0x10000627, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47b008 | (unique, 0x10000637, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47b008 | (unique, 0x10000950, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x10000950, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47b008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000950, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000950, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x47b010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x47b010 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x47b010 | (unique, 0x10000960, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x0, 8)) | (unique, 0x10000960, 8) | (unique, 0x1000063f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47b010 | (unique, 0x10000ae0, 8) = ptrsub((unique, 0x10000960, 8), (const, 0x2c, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x10000960, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x47b010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x47b014 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb28, 8) | inferred |
| 19 | 0x47b02c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 20 | 0x47b038 | (stack, 0xfffffffffffffd30, 8) = piece((stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd30, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd30, 4) | inferred |
| 21 | 0x47b038 | (stack, 0xfffffffffffffd34, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd34, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x47b038 | (stack, 0xfffffffffffffd30, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xfffffffffffffd30, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x47b03c | (stack, 0xfffffffffffffd28, 8) = piece((stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4) | inferred |
| 24 | 0x47b03c | (stack, 0xfffffffffffffd2c, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd2c, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x47b03c | (stack, 0xfffffffffffffd28, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xfffffffffffffd28, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x47b040 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 27 | 0x47b040 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x6d, 4) | inferred |
| 28 | 0x47b040 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x6d, 4) | inferred |
| 29 | 0x47b040 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x47b040 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x6d, 4) | inferred |
| 31 | 0x47b040 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | inferred |
| 32 | 0x47b040 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x47b040 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x47b040 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x47b044 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 36 | 0x47b058 | (ram, 0x327980, 8)((unique, 0x10000e04, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000e04, 8), (const, 0x0, 1), (cons... | inferred |
| 37 | 0x47b058 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x77, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x77, 4) | inferred |
| 38 | 0x47b058 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x77, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x77, 4) | inferred |
| 39 | 0x47b058 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x77, 4) | inferred |
| 40 | 0x47b058 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x77, 4) | inferred |
| 41 | 0x47b058 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x77, 4) | inferred |
| 42 | 0x47b058 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x77, 4) | inferred |
| 43 | 0x47b058 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x77, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x77, 4) | inferred |
| 44 | 0x47b058 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x77, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x77, 4) | inferred |
| 45 | 0x47b058 | (unique, 0x10000dfc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000dfc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x47b058 | (unique, 0x10000e04, 8) = cast((unique, 0x10000dfc, 8)) | (unique, 0x10000e04, 8) | (unique, 0x10000dfc, 8) | inferred |
| 47 | 0x47b05c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 48 | 0x47b070 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 49 | 0x47b070 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x83, 4) | inferred |
| 50 | 0x47b070 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x83, 4) | inferred |
| 51 | 0x47b070 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x83, 4) | inferred |
| 52 | 0x47b070 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x83, 4) | inferred |
| 53 | 0x47b070 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x83, 4) | inferred |
| 54 | 0x47b070 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x83, 4) | inferred |
| 55 | 0x47b070 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 56 | 0x47b070 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 57 | 0x47b074 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 58 | 0x47b088 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 59 | 0x47b088 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x8d, 4) | inferred |
| 60 | 0x47b088 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x8d, 4) | inferred |
| 61 | 0x47b088 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8d, 4) | inferred |
| 62 | 0x47b088 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8d, 4) | inferred |
| 63 | 0x47b088 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | inferred |
| 64 | 0x47b088 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4) | inferred |
| 65 | 0x47b088 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 66 | 0x47b088 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8d, 4) | inferred |
| 67 | 0x47b08c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd28, 8) | inferred |
| 68 | 0x47b090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb28, 8) | inferred |
| 69 | 0x47b094 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 70 | 0x47b098 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 71 | 0x47b09c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 72 | 0x47b0a0 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000e14, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 73 | 0x47b0a0 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xa0, 4) | inferred |
| 74 | 0x47b0a0 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xa0, 4) | inferred |
| 75 | 0x47b0a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa0, 4) | inferred |
| 76 | 0x47b0a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa0, 4) | inferred |
| 77 | 0x47b0a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa0, 4) | inferred |
| 78 | 0x47b0a0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4) | inferred |
| 79 | 0x47b0a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 80 | 0x47b0a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 81 | 0x47b0a0 | (unique, 0x10000e0c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000e0c, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 82 | 0x47b0a0 | (unique, 0x10000e14, 8) = cast((unique, 0x10000e0c, 8)) | (unique, 0x10000e14, 8) | (unique, 0x10000e0c, 8) | inferred |
| 83 | 0x47b0ac | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 84 | 0x47b0ac | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xa6, 4) | inferred |
| 85 | 0x47b0ac | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xa6, 4) | inferred |
| 86 | 0x47b0ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa6, 4) | inferred |
| 87 | 0x47b0ac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa6, 4) | inferred |
| 88 | 0x47b0ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa6, 4) | inferred |
| 89 | 0x47b0ac | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4) | inferred |
| 90 | 0x47b0ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 91 | 0x47b0ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 92 | 0x47b0b4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 93 | 0x47b0b4 | (register, 0x5000, 16) = int_zext((unique, 0x10000e1c, 4)) | (register, 0x5000, 16) | (unique, 0x10000e1c, 4) | inferred |
| 94 | 0x47b0b4 | (unique, 0x10000e1c, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000e1c, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x47b0b8 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 96 | 0x47b0b8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000e20, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000e20, 16) | inferred |
| 97 | 0x47b0b8 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xb3, 4) | inferred |
| 98 | 0x47b0b8 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xb3, 4) | inferred |
| 99 | 0x47b0b8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb3, 4) | inferred |
| 100 | 0x47b0b8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb3, 4) | inferred |
| 101 | 0x47b0b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb3, 4) | inferred |
| 102 | 0x47b0b8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb3, 4) | inferred |
| 103 | 0x47b0b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb3, 4) | inferred |
| 104 | 0x47b0b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb3, 4) | inferred |
| 105 | 0x47b0b8 | (unique, 0x10000e20, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000e20, 16) | (register, 0x5000, 16) | inferred |
| 106 | 0x47b0c0 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 107 | 0x47b0c0 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xb6, 4) | inferred |
| 108 | 0x47b0c0 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xb6, 4) | inferred |
| 109 | 0x47b0c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb6, 4) | inferred |
| 110 | 0x47b0c0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb6, 4) | inferred |
| 111 | 0x47b0c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb6, 4) | inferred |
| 112 | 0x47b0c0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb6, 4) | inferred |
| 113 | 0x47b0c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb6, 4) | inferred |
| 114 | 0x47b0c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb6, 4) | inferred |
| 115 | 0x47b0d0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 116 | 0x47b0d4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 117 | 0x47b0d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 118 | 0x47b0d8 | (register, 0x5000, 16) = int_zext((unique, 0x10000e30, 4)) | (register, 0x5000, 16) | (unique, 0x10000e30, 4) | inferred |
| 119 | 0x47b0d8 | (unique, 0x10000e30, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000e30, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x47b0dc | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 121 | 0x47b0dc | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000e34, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000e34, 16) | inferred |
| 122 | 0x47b0dc | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xd4, 4) | inferred |
| 123 | 0x47b0dc | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xd4, 4) | inferred |
| 124 | 0x47b0dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd4, 4) | inferred |
| 125 | 0x47b0dc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd4, 4) | inferred |
| 126 | 0x47b0dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd4, 4) | inferred |
| 127 | 0x47b0dc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xd4, 4) | inferred |
| 128 | 0x47b0dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd4, 4) | inferred |
| 129 | 0x47b0dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd4, 4) | inferred |
| 130 | 0x47b0dc | (unique, 0x10000e34, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000e34, 16) | (register, 0x5000, 16) | inferred |
| 131 | 0x47b0e4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 132 | 0x47b0e4 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xd7, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xd7, 4) | inferred |
| 133 | 0x47b0e4 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xd7, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xd7, 4) | inferred |
| 134 | 0x47b0e4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd7, 4) | inferred |
| 135 | 0x47b0e4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd7, 4) | inferred |
| 136 | 0x47b0e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd7, 4) | inferred |
| 137 | 0x47b0e4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xd7, 4) | inferred |
| 138 | 0x47b0e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd7, 4) | inferred |
| 139 | 0x47b0e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 140 | 0x47b0ec | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 141 | 0x47b0ec | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xda, 4) | inferred |
| 142 | 0x47b0ec | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xda, 4) | inferred |
| 143 | 0x47b0ec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xda, 4) | inferred |
| 144 | 0x47b0ec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xda, 4) | inferred |
| 145 | 0x47b0ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xda, 4) | inferred |
| 146 | 0x47b0ec | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xda, 4) | inferred |
| 147 | 0x47b0ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xda, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xda, 4) | inferred |
| 148 | 0x47b0ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xda, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xda, 4) | inferred |
| 149 | 0x47b0f4 | (ram, 0x322c60, 8)((unique, 0x10000e44, 8)) |  | (ram, 0x322c60, 8), (unique, 0x10000e44, 8) | inferred |
| 150 | 0x47b0f4 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0xdd, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0xdd, 4) | inferred |
| 151 | 0x47b0f4 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0xdd, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0xdd, 4) | inferred |
| 152 | 0x47b0f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xdd, 4) | inferred |
| 153 | 0x47b0f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xdd, 4) | inferred |
| 154 | 0x47b0f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xdd, 4) | inferred |
| 155 | 0x47b0f4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xdd, 4) | inferred |
| 156 | 0x47b0f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 157 | 0x47b0f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 158 | 0x47b0f4 | (unique, 0x10000dd0, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000dd0, 4) | (ram, 0xd9b328, 4) | inferred |
| 159 | 0x47b0f4 | (unique, 0x10000e44, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e44, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x47b100 | (unique, 0x10000697, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x47b100 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x120cc, 8)) | (unique, 0x24100, 8) | (unique, 0x10000697, 8), (const, 0x120cc, 8) | inferred |
| 162 | 0x47b104 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 163 | 0x47b114 | (unique, 0x100006a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x47b114 | (unique, 0x24100, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x120b8, 8)) | (unique, 0x24100, 8) | (unique, 0x100006a7, 8), (const, 0x120b8, 8) | inferred |
| 165 | 0x47b118 | (ram, 0x330480, 8)((unique, 0x24100, 8)) |  | (ram, 0x330480, 8), (unique, 0x24100, 8) | inferred |
| 166 | 0x47b118 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x101, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x101, 4) | inferred |
| 167 | 0x47b118 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x101, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x101, 4) | inferred |
| 168 | 0x47b118 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x101, 4) | inferred |
| 169 | 0x47b118 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x101, 4) | inferred |
| 170 | 0x47b118 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x101, 4) | inferred |
| 171 | 0x47b118 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x101, 4) | inferred |
| 172 | 0x47b118 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x101, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x101, 4) | inferred |
| 173 | 0x47b118 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x101, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x101, 4) | inferred |
| 174 | 0x47b124 | (unique, 0x100006b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x47b124 | (unique, 0x24100, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (unique, 0x100006b7, 8), (const, 0x120c8, 8) | inferred |
| 176 | 0x47b12c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 177 | 0x47b134 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 178 | 0x47b134 | if ((unique, 0x2b00, 1)) goto (ram, 0x47b6bc, 1) |  | (ram, 0x47b6bc, 1), (unique, 0x2b00, 1) | inferred |
| 179 | 0x47b13c | (register, 0x5020, 4) = int2float((unique, 0x10000dd0, 4)) | (register, 0x5020, 4) | (unique, 0x10000dd0, 4) | inferred |
| 180 | 0x47b144 | (register, 0x51c0, 4) = float_mult((register, 0x5100, 4), (const, 0x3f600000, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (const, 0x3f600000, 4) | inferred |
| 181 | 0x47b148 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 182 | 0x47b168 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 183 | 0x47b1a4 | (unique, 0x100006c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x47b1a4 | (unique, 0x10000988, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x120a8, 8)) | (unique, 0x10000988, 8) | (unique, 0x100006c7, 8), (const, 0x120a8, 8) | inferred |
| 185 | 0x47b1a4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000988, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x10000988, 8), (const, 0xc, 8) | inferred |
| 186 | 0x47b1a8 | (unique, 0x100006d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x47b1a8 | (unique, 0x10000998, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x120a8, 8)) | (unique, 0x10000998, 8) | (unique, 0x100006d7, 8), (const, 0x120a8, 8) | inferred |
| 188 | 0x47b1a8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000998, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000998, 8), (const, 0x8, 8) | inferred |
| 189 | 0x47b1b0 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (const, 0x3f000000, 4) | inferred |
| 190 | 0x47b1b4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x47b1b8 | (unique, 0x100006e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x47b1b8 | (unique, 0x100009a8, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0xa8, 8)) | (unique, 0x100009a8, 8) | (unique, 0x100006e7, 8), (const, 0xa8, 8) | inferred |
| 193 | 0x47b1b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009a8, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (unique, 0x100009a8, 8), (const, 0x80, 8) | inferred |
| 194 | 0x47b1c4 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x47b1c4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x120a8, 8)) | (unique, 0x24100, 8) | (unique, 0x100006f7, 8), (const, 0x120a8, 8) | inferred |
| 196 | 0x47b1c8 | (unique, 0x10000707, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x47b1c8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x120e0, 8)) | (unique, 0x24100, 8) | (unique, 0x10000707, 8), (const, 0x120e0, 8) | inferred |
| 198 | 0x47b1d0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x12208, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x12208, 8) | inferred |
| 199 | 0x47b1d8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 200 | 0x47b1dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x47b1f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 202 | 0x47b1f4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 203 | 0x47b1f4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x47b1f4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 205 | 0x47b1f4 | (stack, 0xfffffffffffffd28, 8) = phi((stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8) | inferred |
| 206 | 0x47b1f4 | (stack, 0xfffffffffffffd30, 8) = phi((stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8) | inferred |
| 207 | 0x47b1f4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 208 | 0x47b1f4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 209 | 0x47b1f4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 210 | 0x47b1f4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 211 | 0x47b1f4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 212 | 0x47b1f4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 213 | 0x47b1f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x47b1f8 | (unique, 0x1000071f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x47b1f8 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 216 | 0x47b1f8 | (unique, 0x10000b08, 8) = ptrsub((unique, 0x100009c8, 8), (const, 0x2c, 8)) | (unique, 0x10000b08, 8) | (unique, 0x100009c8, 8), (const, 0x2c, 8) | inferred |
| 217 | 0x47b1f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b08, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b08, 8), (const, 0xc, 8) | inferred |
| 218 | 0x47b1fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 219 | 0x47b200 | (register, 0x5060, 4) = int2float((register, 0x4008, 4)) | (register, 0x5060, 4) | (register, 0x4008, 4) | inferred |
| 220 | 0x47b200 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 221 | 0x47b204 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 222 | 0x47b208 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x47b20c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x47b20c | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x47b210 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 226 | 0x47b218 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x51e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 227 | 0x47b218 | if ((unique, 0x2b00, 1)) goto (ram, 0x47b6a4, 1) |  | (ram, 0x47b6a4, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x47b21c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x47b21c | (unique, 0x1000072f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x47b21c | (unique, 0x100009d8, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x100009d8, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 231 | 0x47b21c | (unique, 0x10000b18, 8) = ptrsub((unique, 0x100009d8, 8), (const, 0x2c, 8)) | (unique, 0x10000b18, 8) | (unique, 0x100009d8, 8), (const, 0x2c, 8) | inferred |
| 232 | 0x47b21c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b18, 8), (const, 0x4, 8) | inferred |
| 233 | 0x47b220 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 234 | 0x47b224 | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 235 | 0x47b228 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x47b228 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x47b22c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x47b230 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 239 | 0x47b234 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x47b238 | if ((register, 0x100, 1)) goto (ram, 0x47b6a4, 1) |  | (ram, 0x47b6a4, 1), (register, 0x100, 1) | inferred |
| 241 | 0x47b244 | (register, 0x5000, 4) = (ram, 0x322170, 8)((unique, 0x10000e4c, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x322170, 8), (unique, 0x10000e4c, 8), (register, 0x4008, 4) | inferred |
| 242 | 0x47b244 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x236, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x236, 4) | inferred |
| 243 | 0x47b244 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x236, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x236, 4) | inferred |
| 244 | 0x47b244 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x236, 4) | inferred |
| 245 | 0x47b244 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x236, 4) | inferred |
| 246 | 0x47b244 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x236, 4) | inferred |
| 247 | 0x47b244 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x236, 4) | inferred |
| 248 | 0x47b244 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x236, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x236, 4) | inferred |
| 249 | 0x47b244 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x236, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x236, 4) | inferred |
| 250 | 0x47b244 | (unique, 0x10000e4c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e4c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 251 | 0x47b248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000073f, 8) | exact |
| 252 | 0x47b248 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 253 | 0x47b254 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 254 | 0x47b25c | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 255 | 0x47b260 | (unique, 0x10000e54, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000e54, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 256 | 0x47b260 | (register, 0x5020, 4) = cast((unique, 0x10000e54, 4)) | (register, 0x5020, 4) | (unique, 0x10000e54, 4) | inferred |
| 257 | 0x47b268 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x51c0, 4) | inferred |
| 258 | 0x47b26c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 259 | 0x47b274 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 260 | 0x47b274 | (register, 0x5060, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x47b278 | (register, 0x5080, 4) = float_add((register, 0x51c0, 4), (unique, 0x10000e58, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (unique, 0x10000e58, 4) | inferred |
| 262 | 0x47b278 | (unique, 0x10000e58, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000e58, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x47b27c | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000e5c, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000e5c, 4), (register, 0x5040, 4) | inferred |
| 264 | 0x47b27c | if ((unique, 0x177b00, 1)) goto (ram, 0x47b280, 1) |  | (ram, 0x47b280, 1), (unique, 0x177b00, 1) | inferred |
| 265 | 0x47b27c | (unique, 0x10000de4, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000de4, 4) | (register, 0x5020, 4) | inferred |
| 266 | 0x47b27c | (unique, 0x10000de8, 4) = copy((unique, 0x10000e60, 4)) | (unique, 0x10000de8, 4) | (unique, 0x10000e60, 4) | inferred |
| 267 | 0x47b27c | (unique, 0x10000e5c, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000e5c, 4) | (register, 0x5020, 4) | inferred |
| 268 | 0x47b27c | (unique, 0x10000e60, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000e60, 4) | (register, 0x5040, 4) | inferred |
| 269 | 0x47b280 | (register, 0x5020, 4) = phi((unique, 0x10000de4, 4), (unique, 0x10000de8, 4)) | (register, 0x5020, 4) | (unique, 0x10000de4, 4), (unique, 0x10000de8, 4) | inferred |
| 270 | 0x47b288 | (register, 0x5080, 4) = float_add((register, 0x51c0, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x47b29c | (unique, 0x10000e64, 8) = ptradd((register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x10000e64, 8) | (register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 272 | 0x47b29c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 273 | 0x47b29c | (unique, 0x10000747, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x47b29c | (register, 0x40d0, 8) = cast((unique, 0x10000e64, 8)) | (register, 0x40d0, 8) | (unique, 0x10000e64, 8) | inferred |
| 275 | 0x47b2a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x47b2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x47b484, 1) |  | (ram, 0x47b484, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x47b2ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 278 | 0x47b2b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 279 | 0x47b2b0 | if ((unique, 0x31500, 1)) goto (ram, 0x47b484, 1) |  | (ram, 0x47b484, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x47b2b4 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x9c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9c, 8), (const, 0x1, 8) | inferred |
| 281 | 0x47b2b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x47b2b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000e6c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000e6c, 1), (const, 0x0, 1) | inferred |
| 283 | 0x47b2b8 | if ((unique, 0x31500, 1)) goto (ram, 0x47b324, 1) |  | (ram, 0x47b324, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x47b2b8 | (unique, 0x10000e6c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e6c, 1) | (unique, 0x4a100, 1) | inferred |
| 285 | 0x47b2bc | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8) | inferred |
| 286 | 0x47b2bc | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x47b2c0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x47b2c0 | (unique, 0x1000074f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x47b2c0 | (unique, 0x100009e8, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x0, 8)) | (unique, 0x100009e8, 8) | (unique, 0x1000074f, 8), (const, 0x0, 8) | inferred |
| 290 | 0x47b2c0 | (unique, 0x10000b28, 8) = ptrsub((unique, 0x100009e8, 8), (const, 0x55, 8)) | (unique, 0x10000b28, 8) | (unique, 0x100009e8, 8), (const, 0x55, 8) | inferred |
| 291 | 0x47b2c0 | (unique, 0x10000bf8, 8) = ptrsub((unique, 0x10000b28, 8), (const, 0x0, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x10000b28, 8), (const, 0x0, 8) | inferred |
| 292 | 0x47b2c0 | (unique, 0x10000c90, 8) = ptrsub((unique, 0x10000bf8, 8), (const, 0x0, 8)) | (unique, 0x10000c90, 8) | (unique, 0x10000bf8, 8), (const, 0x0, 8) | inferred |
| 293 | 0x47b2c0 | (unique, 0x10000d10, 8) = ptrsub((unique, 0x10000c90, 8), (const, 0x0, 8)) | (unique, 0x10000d10, 8) | (unique, 0x10000c90, 8), (const, 0x0, 8) | inferred |
| 294 | 0x47b2c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e6d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e6d, 8), (const, 0x3, 8) | inferred |
| 295 | 0x47b2c0 | (unique, 0x10000e6d, 8) = ptrsub((unique, 0x10000d10, 8), (const, 0x0, 4)) | (unique, 0x10000e6d, 8) | (unique, 0x10000d10, 8), (const, 0x0, 4) | inferred |
| 296 | 0x47b2c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd28, 8) | inferred |
| 297 | 0x47b2cc | (unique, 0x10000e76, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000e76, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x47b2cc | (register, 0x5020, 4) = int_zext((unique, 0x10000e75, 1)) | (register, 0x5020, 4) | (unique, 0x10000e75, 1) | inferred |
| 299 | 0x47b2cc | (unique, 0x10000e75, 1) = cast((register, 0x5020, 1)) | (unique, 0x10000e75, 1) | (register, 0x5020, 1) | inferred |
| 300 | 0x47b2cc | (register, 0x5020, 4) = cast((unique, 0x10000e76, 4)) | (register, 0x5020, 4) | (unique, 0x10000e76, 4) | inferred |
| 301 | 0x47b2d0 | (unique, 0x10000e7a, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000e7a, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x47b2d0 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 303 | 0x47b2d0 | (register, 0x5000, 4) = cast((unique, 0x10000e7a, 4)) | (register, 0x5000, 4) | (unique, 0x10000e7a, 4) | inferred |
| 304 | 0x47b2d4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 305 | 0x47b2d8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x47b2dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x47b2e0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 308 | 0x47b2f0 | (ram, 0x327980, 8)((unique, 0x10000e7e, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000e7e, 8), (const, 0x0, 1), (cons... | inferred |
| 309 | 0x47b2f0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 310 | 0x47b2f0 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x2e8, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x2e8, 4) | inferred |
| 311 | 0x47b2f0 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x2e8, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x2e8, 4) | inferred |
| 312 | 0x47b2f0 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5020, 4), (const, 0x2e8, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5020, 4), (const, 0x2e8, 4) | inferred |
| 313 | 0x47b2f0 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5080, 4), (const, 0x2e8, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5080, 4), (const, 0x2e8, 4) | inferred |
| 314 | 0x47b2f0 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5080, 4), (const, 0x2e8, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5080, 4), (const, 0x2e8, 4) | inferred |
| 315 | 0x47b2f0 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5060, 4), (const, 0x2e8, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5060, 4), (const, 0x2e8, 4) | inferred |
| 316 | 0x47b2f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e8, 4) | inferred |
| 317 | 0x47b2f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e8, 4) | inferred |
| 318 | 0x47b2f0 | (unique, 0x10000e7e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e7e, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x47b2f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 320 | 0x47b2f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd28, 8) | inferred |
| 321 | 0x47b2fc | (ram, 0x31c8a0, 8)((unique, 0x10000e8e, 8), (unique, 0x10000e96, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000e8e, 8), (unique, 0x10000e96, 8) | inferred |
| 322 | 0x47b2fc | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x2f2, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x2f2, 4) | inferred |
| 323 | 0x47b2fc | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x2f2, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x2f2, 4) | inferred |
| 324 | 0x47b2fc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2f2, 4) | inferred |
| 325 | 0x47b2fc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2f2, 4) | inferred |
| 326 | 0x47b2fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2f2, 4) | inferred |
| 327 | 0x47b2fc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2f2, 4) | inferred |
| 328 | 0x47b2fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f2, 4) | inferred |
| 329 | 0x47b2fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f2, 4) | inferred |
| 330 | 0x47b2fc | (unique, 0x10000e86, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e86, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 331 | 0x47b2fc | (unique, 0x10000e8e, 8) = cast((unique, 0x10000e86, 8)) | (unique, 0x10000e8e, 8) | (unique, 0x10000e86, 8) | inferred |
| 332 | 0x47b2fc | (unique, 0x10000e96, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e96, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x47b30c | (unique, 0x10000e9e, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000e9e, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 334 | 0x47b30c | (register, 0x5000, 4) = cast((unique, 0x10000e9e, 4)) | (register, 0x5000, 4) | (unique, 0x10000e9e, 4) | inferred |
| 335 | 0x47b310 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 336 | 0x47b314 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x47b318 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x47b324 | (unique, 0x10000ea2, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)) | (unique, 0x10000ea2, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8) | inferred |
| 339 | 0x47b324 | (stack, 0xfffffffffffffd28, 8) = phi((stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8) | inferred |
| 340 | 0x47b324 | (stack, 0xfffffffffffffd30, 8) = phi((stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (stack, 0xfffffffffffffd30, 8) | inferred |
| 341 | 0x47b324 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x47b324 | (stack, 0xffffffffffffff44, 4) = phi((register, 0x5080, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 343 | 0x47b324 | (stack, 0xffffffffffffff48, 4) = phi((register, 0x5080, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x47b324 | (stack, 0xffffffffffffff4c, 4) = phi((register, 0x5060, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 345 | 0x47b324 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 346 | 0x47b324 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 347 | 0x47b324 | (register, 0x40d8, 8) = cast((unique, 0x10000ea2, 8)) | (register, 0x40d8, 8) | (unique, 0x10000ea2, 8) | inferred |
| 348 | 0x47b334 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000eaa, 8), (unique, 0x100005b7, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000eaa, 8), (unique, 0x100005b7, 8) | inferred |
| 349 | 0x47b334 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x338, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x338, 4) | inferred |
| 350 | 0x47b334 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x338, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x338, 4) | inferred |
| 351 | 0x47b334 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x338, 4) | inferred |
| 352 | 0x47b334 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x338, 4) | inferred |
| 353 | 0x47b334 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x338, 4) | inferred |
| 354 | 0x47b334 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x338, 4) | inferred |
| 355 | 0x47b334 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x338, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x338, 4) | inferred |
| 356 | 0x47b334 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x338, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x338, 4) | inferred |
| 357 | 0x47b334 | (unique, 0x100005b7, 8) = copy((const, 0x83deb0, 8)) | (unique, 0x100005b7, 8) | (const, 0x83deb0, 8) | inferred |
| 358 | 0x47b334 | (unique, 0x10000eaa, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000eaa, 8) | (register, 0x40d8, 8) | inferred |
| 359 | 0x47b338 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 360 | 0x47b338 | if ((unique, 0x31500, 1)) goto (ram, 0x47b3fc, 1) |  | (ram, 0x47b3fc, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x47b348 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000eb2, 8), (unique, 0x100005c7, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000eb2, 8), (unique, 0x100005c7, 8) | inferred |
| 362 | 0x47b348 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x345, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x345, 4) | inferred |
| 363 | 0x47b348 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x345, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x345, 4) | inferred |
| 364 | 0x47b348 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x345, 4) | inferred |
| 365 | 0x47b348 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x345, 4) | inferred |
| 366 | 0x47b348 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x345, 4) | inferred |
| 367 | 0x47b348 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x345, 4) | inferred |
| 368 | 0x47b348 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x345, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x345, 4) | inferred |
| 369 | 0x47b348 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x345, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x345, 4) | inferred |
| 370 | 0x47b348 | (unique, 0x100005c7, 8) = copy((const, 0x83deb8, 8)) | (unique, 0x100005c7, 8) | (const, 0x83deb8, 8) | inferred |
| 371 | 0x47b348 | (unique, 0x10000eb2, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000eb2, 8) | (register, 0x40d8, 8) | inferred |
| 372 | 0x47b34c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 373 | 0x47b34c | if ((unique, 0x31500, 1)) goto (ram, 0x47b3fc, 1) |  | (ram, 0x47b3fc, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x47b350 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x99, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x99, 8), (const, 0x1, 8) | inferred |
| 375 | 0x47b350 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 376 | 0x47b354 | (unique, 0x10000f0b, 8) = ptradd((register, 0x40a0, 8), (const, 0x98, 8), (const, 0x1, 8)) | (unique, 0x10000f0b, 8) | (register, 0x40a0, 8), (const, 0x98, 8), (const, 0x1, 8) | inferred |
| 377 | 0x47b354 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x10000c08, 8) | exact |
| 378 | 0x47b354 | (unique, 0x10000777, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 379 | 0x47b354 | (unique, 0x100009f8, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x100009f8, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 380 | 0x47b354 | (unique, 0x10000b38, 8) = ptrsub((unique, 0x100009f8, 8), (const, 0x0, 8)) | (unique, 0x10000b38, 8) | (unique, 0x100009f8, 8), (const, 0x0, 8) | inferred |
| 381 | 0x47b354 | (unique, 0x10000c08, 8) = ptrsub((unique, 0x10000f13, 8), (const, 0x0, 8)) | (unique, 0x10000c08, 8) | (unique, 0x10000f13, 8), (const, 0x0, 8) | inferred |
| 382 | 0x47b354 | (unique, 0xbc00, 8) = cast((unique, 0x10000f0b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f0b, 8) | inferred |
| 383 | 0x47b354 | (unique, 0x10000f13, 8) = ptrsub((unique, 0x10000b38, 8), (const, 0x0, 4)) | (unique, 0x10000f13, 8) | (unique, 0x10000b38, 8), (const, 0x0, 4) | inferred |
| 384 | 0x47b358 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 385 | 0x47b358 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 386 | 0x47b358 | (unique, 0x1000077f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x47b358 | (unique, 0x10000a00, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x0, 8)) | (unique, 0x10000a00, 8) | (unique, 0x1000077f, 8), (const, 0x0, 8) | inferred |
| 388 | 0x47b358 | (unique, 0x10000b40, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0x55, 8)) | (unique, 0x10000b40, 8) | (unique, 0x10000a00, 8), (const, 0x55, 8) | inferred |
| 389 | 0x47b358 | (unique, 0x10000c10, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0x0, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000b40, 8), (const, 0x0, 8) | inferred |
| 390 | 0x47b358 | (unique, 0x10000ca0, 8) = ptrsub((unique, 0x10000c10, 8), (const, 0x0, 8)) | (unique, 0x10000ca0, 8) | (unique, 0x10000c10, 8), (const, 0x0, 8) | inferred |
| 391 | 0x47b358 | (unique, 0x10000d20, 8) = ptrsub((unique, 0x10000ca0, 8), (const, 0x0, 8)) | (unique, 0x10000d20, 8) | (unique, 0x10000ca0, 8), (const, 0x0, 8) | inferred |
| 392 | 0x47b358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f1b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f1b, 8), (const, 0x1, 8) | inferred |
| 393 | 0x47b358 | (unique, 0x10000f1b, 8) = ptrsub((unique, 0x10000d20, 8), (const, 0x0, 4)) | (unique, 0x10000f1b, 8) | (unique, 0x10000d20, 8), (const, 0x0, 4) | inferred |
| 394 | 0x47b360 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 395 | 0x47b360 | (unique, 0x1000078f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x47b360 | (unique, 0x1000079f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 397 | 0x47b360 | (unique, 0x10000a10, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x10000a10, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 398 | 0x47b360 | (unique, 0x10000a18, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x10000a18, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 399 | 0x47b360 | (unique, 0x10000b50, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x0, 8)) | (unique, 0x10000b50, 8) | (unique, 0x10000a10, 8), (const, 0x0, 8) | inferred |
| 400 | 0x47b360 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a18, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a18, 8), (const, 0x55, 8) | inferred |
| 401 | 0x47b360 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000f23, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000f23, 8), (const, 0x0, 8) | inferred |
| 402 | 0x47b360 | (unique, 0x10000f23, 8) = ptrsub((unique, 0x10000b50, 8), (const, 0x0, 4)) | (unique, 0x10000f23, 8) | (unique, 0x10000b50, 8), (const, 0x0, 4) | inferred |
| 403 | 0x47b364 | (unique, 0x10000f2c, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000f2c, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 404 | 0x47b364 | (register, 0x5060, 4) = int_zext((unique, 0x10000f2b, 1)) | (register, 0x5060, 4) | (unique, 0x10000f2b, 1) | inferred |
| 405 | 0x47b364 | (unique, 0x10000f2b, 1) = cast((register, 0x5060, 1)) | (unique, 0x10000f2b, 1) | (register, 0x5060, 1) | inferred |
| 406 | 0x47b364 | (register, 0x5060, 4) = cast((unique, 0x10000f2c, 4)) | (register, 0x5060, 4) | (unique, 0x10000f2c, 4) | inferred |
| 407 | 0x47b368 | (unique, 0x10000f30, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000f30, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 408 | 0x47b368 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 409 | 0x47b368 | (register, 0x5020, 4) = cast((unique, 0x10000f30, 4)) | (register, 0x5020, 4) | (unique, 0x10000f30, 4) | inferred |
| 410 | 0x47b36c | (unique, 0x10000f34, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000f34, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 411 | 0x47b36c | (register, 0x5040, 4) = cast((unique, 0x10000f34, 4)) | (register, 0x5040, 4) | (unique, 0x10000f34, 4) | inferred |
| 412 | 0x47b370 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 413 | 0x47b374 | (unique, 0x10000f38, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000f38, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 414 | 0x47b374 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 415 | 0x47b374 | (register, 0x5000, 4) = cast((unique, 0x10000f38, 4)) | (register, 0x5000, 4) | (unique, 0x10000f38, 4) | inferred |
| 416 | 0x47b378 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 417 | 0x47b37c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 418 | 0x47b380 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9b, 8), (const, 0x1, 8) | inferred |
| 419 | 0x47b380 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 420 | 0x47b384 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x9a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9a, 8), (const, 0x1, 8) | inferred |
| 421 | 0x47b384 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x47b384 | (register, 0x50a0, 4) = int_zext((unique, 0x10000f3c, 1)) | (register, 0x50a0, 4) | (unique, 0x10000f3c, 1) | inferred |
| 423 | 0x47b384 | (unique, 0x10000f3c, 1) = cast((register, 0x50a0, 1)) | (unique, 0x10000f3c, 1) | (register, 0x50a0, 1) | inferred |
| 424 | 0x47b388 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 425 | 0x47b38c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x47b38c | (unique, 0x100007a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x47b38c | (unique, 0x10000a28, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x100007a7, 8), (const, 0x0, 8) | inferred |
| 428 | 0x47b38c | (unique, 0x10000b60, 8) = ptrsub((unique, 0x10000a28, 8), (const, 0x55, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000a28, 8), (const, 0x55, 8) | inferred |
| 429 | 0x47b38c | (unique, 0x10000c28, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x0, 8)) | (unique, 0x10000c28, 8) | (unique, 0x10000b60, 8), (const, 0x0, 8) | inferred |
| 430 | 0x47b38c | (unique, 0x10000cb0, 8) = ptrsub((unique, 0x10000c28, 8), (const, 0x0, 8)) | (unique, 0x10000cb0, 8) | (unique, 0x10000c28, 8), (const, 0x0, 8) | inferred |
| 431 | 0x47b38c | (unique, 0x10000d30, 8) = ptrsub((unique, 0x10000cb0, 8), (const, 0x0, 8)) | (unique, 0x10000d30, 8) | (unique, 0x10000cb0, 8), (const, 0x0, 8) | inferred |
| 432 | 0x47b38c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f3d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f3d, 8), (const, 0x3, 8) | inferred |
| 433 | 0x47b38c | (unique, 0x10000f3d, 8) = ptrsub((unique, 0x10000d30, 8), (const, 0x0, 4)) | (unique, 0x10000f3d, 8) | (unique, 0x10000d30, 8), (const, 0x0, 4) | inferred |
| 434 | 0x47b390 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 435 | 0x47b390 | (unique, 0x100007b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x47b390 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 437 | 0x47b390 | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x55, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000a38, 8), (const, 0x55, 8) | inferred |
| 438 | 0x47b390 | (unique, 0x10000c38, 8) = ptrsub((unique, 0x10000b70, 8), (const, 0x0, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000b70, 8), (const, 0x0, 8) | inferred |
| 439 | 0x47b390 | (unique, 0x10000cc0, 8) = ptrsub((unique, 0x10000c38, 8), (const, 0x0, 8)) | (unique, 0x10000cc0, 8) | (unique, 0x10000c38, 8), (const, 0x0, 8) | inferred |
| 440 | 0x47b390 | (unique, 0x10000d40, 8) = ptrsub((unique, 0x10000cc0, 8), (const, 0x0, 8)) | (unique, 0x10000d40, 8) | (unique, 0x10000cc0, 8), (const, 0x0, 8) | inferred |
| 441 | 0x47b390 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f45, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f45, 8), (const, 0x2, 8) | inferred |
| 442 | 0x47b390 | (unique, 0x10000f45, 8) = ptrsub((unique, 0x10000d40, 8), (const, 0x0, 4)) | (unique, 0x10000f45, 8) | (unique, 0x10000d40, 8), (const, 0x0, 4) | inferred |
| 443 | 0x47b394 | (unique, 0x10000f4e, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000f4e, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 444 | 0x47b394 | (register, 0x5060, 4) = int_zext((unique, 0x10000f4d, 1)) | (register, 0x5060, 4) | (unique, 0x10000f4d, 1) | inferred |
| 445 | 0x47b394 | (unique, 0x10000f4d, 1) = cast((register, 0x5060, 1)) | (unique, 0x10000f4d, 1) | (register, 0x5060, 1) | inferred |
| 446 | 0x47b394 | (register, 0x5060, 4) = cast((unique, 0x10000f4e, 4)) | (register, 0x5060, 4) | (unique, 0x10000f4e, 4) | inferred |
| 447 | 0x47b398 | (unique, 0x10000f52, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x10000f52, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 448 | 0x47b398 | (register, 0x50a0, 4) = cast((unique, 0x10000f52, 4)) | (register, 0x50a0, 4) | (unique, 0x10000f52, 4) | inferred |
| 449 | 0x47b39c | (unique, 0x10000f56, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000f56, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 450 | 0x47b39c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 451 | 0x47b39c | (register, 0x5020, 4) = cast((unique, 0x10000f56, 4)) | (register, 0x5020, 4) | (unique, 0x10000f56, 4) | inferred |
| 452 | 0x47b3a0 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 453 | 0x47b3a4 | (unique, 0x10000f5a, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000f5a, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 454 | 0x47b3a4 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 455 | 0x47b3a4 | (register, 0x5080, 4) = cast((unique, 0x10000f5a, 4)) | (register, 0x5080, 4) | (unique, 0x10000f5a, 4) | inferred |
| 456 | 0x47b3a8 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x437f0000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x437f0000, 4) | inferred |
| 457 | 0x47b3ac | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 458 | 0x47b3b0 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 459 | 0x47b3b4 | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 460 | 0x47b3b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 461 | 0x47b3bc | (register, 0x4010, 4) = trunc((register, 0x5040, 4)) | (register, 0x4010, 4) | (register, 0x5040, 4) | inferred |
| 462 | 0x47b3c0 | (register, 0x4018, 4) = trunc((register, 0x5080, 4)) | (register, 0x4018, 4) | (register, 0x5080, 4) | inferred |
| 463 | 0x47b3c4 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 464 | 0x47b3c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd28, 8) | inferred |
| 465 | 0x47b3cc | (ram, 0x327980, 8)((unique, 0x10000f5e, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000f5e, 8), (register, 0x4008, 1),... | inferred |
| 466 | 0x47b3cc | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 467 | 0x47b3cc | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 468 | 0x47b3cc | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 469 | 0x47b3cc | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 470 | 0x47b3cc | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x3c3, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x3c3, 4) | inferred |
| 471 | 0x47b3cc | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x3c3, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x3c3, 4) | inferred |
| 472 | 0x47b3cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3c3, 4) | inferred |
| 473 | 0x47b3cc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3c3, 4) | inferred |
| 474 | 0x47b3cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3c3, 4) | inferred |
| 475 | 0x47b3cc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3c3, 4) | inferred |
| 476 | 0x47b3cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c3, 4) | inferred |
| 477 | 0x47b3cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3c3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3c3, 4) | inferred |
| 478 | 0x47b3cc | (unique, 0x10000f5e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f5e, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x47b3d0 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x90, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x90, 8), (const, 0x1, 8) | inferred |
| 480 | 0x47b3d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000f66, 8) | exact |
| 481 | 0x47b3d0 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a0, 8), (const, 0x94, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x94, 8), (const, 0x1, 8) | inferred |
| 482 | 0x47b3d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f6e, 8) | exact |
| 483 | 0x47b3d0 | (unique, 0x10000f66, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000f66, 8) | (unique, 0xef00, 8) | inferred |
| 484 | 0x47b3d0 | (unique, 0x10000f6e, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000f6e, 8) | (unique, 0x1a2300, 8) | inferred |
| 485 | 0x47b3d4 | (unique, 0x10000f76, 8) = ptradd((register, 0x40a0, 8), (const, 0x88, 8), (const, 0x1, 8)) | (unique, 0x10000f76, 8) | (register, 0x40a0, 8), (const, 0x88, 8), (const, 0x1, 8) | inferred |
| 486 | 0x47b3d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007cf, 8) | exact |
| 487 | 0x47b3d4 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a0, 8), (const, 0x8c, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x8c, 8), (const, 0x1, 8) | inferred |
| 488 | 0x47b3d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000f7e, 8) | exact |
| 489 | 0x47b3d4 | (unique, 0x100007cf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 490 | 0x47b3d4 | (unique, 0xef00, 8) = cast((unique, 0x10000f76, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f76, 8) | inferred |
| 491 | 0x47b3d4 | (unique, 0x10000f7e, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000f7e, 8) | (unique, 0x1a2300, 8) | inferred |
| 492 | 0x47b3d8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 493 | 0x47b3dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd28, 8) | inferred |
| 494 | 0x47b3f4 | (ram, 0x327030, 8)((register, 0x40d0, 8), (unique, 0x10000f8e, 8), (unique, 0x10000f96, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x50a0, 4), (register, 0x5040, 4), (register, 0x50a0, 4)) |  | (ram, 0x327030, 8), (register, 0x40d0, 8), (unique, 0x10000f8e, 8),... | inferred |
| 495 | 0x47b3f4 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x3f2, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x3f2, 4) | inferred |
| 496 | 0x47b3f4 | (stack, 0xfffffffffffffd30, 8) = indirect((stack, 0xfffffffffffffd30, 8), (const, 0x3f2, 4)) | (stack, 0xfffffffffffffd30, 8) | (stack, 0xfffffffffffffd30, 8), (const, 0x3f2, 4) | inferred |
| 497 | 0x47b3f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3f2, 4) | inferred |
| 498 | 0x47b3f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3f2, 4) | inferred |
| 499 | 0x47b3f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3f2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1328 | local_530 | undefined4 | local | 0 | 0 | 0 |
| -1324 | local_52c | undefined4 | local | 0 | 0 | 0 |
| -1320 | local_528 | undefined4 | local | 0 | 0 | 0 |
| -1316 | local_524 | undefined4 | local | 0 | 0 | 0 |
| -1312 | local_520 | undefined4 | local | 0 | 0 | 0 |
| -1308 | local_51c | undefined4 | local | 0 | 0 | 0 |
| -1304 | local_518 | undefined8 | local | 0 | 0 | 0 |
| -1292 | local_50c | undefined4 | local | 0 | 0 | 0 |
| -1288 | local_508 | undefined8 | local | 0 | 0 | 0 |
| -1276 | local_4fc | undefined4 | local | 0 | 0 | 0 |
| -1272 | local_4f8 | undefined8 | local | 0 | 0 | 0 |
| -1260 | local_4ec | undefined4 | local | 0 | 0 | 0 |
| -728 | local_2d8 | undefined8 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x47afcc\n0x47b134"]
    BB1["Block 1\n0x47b138\n0x47b1f0"]
    BB2["Block 2\n0x47b1f4\n0x47b218"]
    BB3["Block 3\n0x47b21c\n0x47b238"]
    BB4["Block 4\n0x47b23c\n0x47b27c"]
    BB5["Block 5\n0x47b27c\n0x47b27c"]
    BB6["Block 6\n0x47b280\n0x47b2a4"]
    BB7["Block 7\n0x47b2a8\n0x47b2b0"]
    BB8["Block 8\n0x47b2b4\n0x47b2b8"]
    BB9["Block 9\n0x47b2bc\n0x47b320"]
    BB10["Block 10\n0x47b324\n0x47b338"]
    BB11["Block 11\n0x47b33c\n0x47b34c"]
    BB12["Block 12\n0x47b3fc\n0x47b404"]
    BB13["Block 13\n0x47b408\n0x47b40c"]
    BB14["Block 14\n0x47b410\n0x47b42c"]
    BB15["Block 15\n0x47b42c\n0x47b42c"]
    BB16["Block 16\n0x47b42c\n0x47b480"]
    BB17["Block 17\n0x47b350\n0x47b3f8"]
    BB18["Block 18\n0x47b484\n0x47b538"]
    BB19["Block 19\n0x47b538\n0x47b538"]
    BB20["Block 20\n0x47b53c\n0x47b540"]
    BB21["Block 21\n0x47b64c\n0x47b690"]
    BB22["Block 22\n0x47b544\n0x47b648"]
    BB23["Block 23\n0x47b694\n0x47b6a0"]
    BB24["Block 24\n0x47b6a4\n0x47b6b0"]
    BB25["Block 25\n0x47b6d4\n0x47b760"]
    BB26["Block 26\n0x47b760\n0x47b760"]
    BB27["Block 27\n0x47b764\n0x47b788"]
    BB28["Block 28\n0x47b78c\n0x47b7c8"]
    BB29["Block 29\n0x47b7cc\n0x47b7dc"]
    BB30["Block 30\n0x47b7e0\n0x47b850"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47afcc | 0x47b134 | 0 | 2 |
| 1 | 0x47b138 | 0x47b1f0 | 1 | 1 |
| 2 | 0x47b1f4 | 0x47b218 | 2 | 2 |
| 3 | 0x47b21c | 0x47b238 | 1 | 2 |
| 4 | 0x47b23c | 0x47b27c | 1 | 2 |
| 5 | 0x47b27c | 0x47b27c | 1 | 1 |
| 6 | 0x47b280 | 0x47b2a4 | 2 | 2 |
| 7 | 0x47b2a8 | 0x47b2b0 | 1 | 2 |
| 8 | 0x47b2b4 | 0x47b2b8 | 1 | 2 |
| 9 | 0x47b2bc | 0x47b320 | 1 | 1 |
| 10 | 0x47b324 | 0x47b338 | 2 | 2 |
| 11 | 0x47b33c | 0x47b34c | 1 | 2 |
| 12 | 0x47b3fc | 0x47b404 | 2 | 2 |
| 13 | 0x47b408 | 0x47b40c | 1 | 2 |
| 14 | 0x47b410 | 0x47b42c | 1 | 2 |
| 15 | 0x47b42c | 0x47b42c | 1 | 1 |
| 16 | 0x47b42c | 0x47b480 | 2 | 1 |
| 17 | 0x47b350 | 0x47b3f8 | 1 | 1 |
| 18 | 0x47b484 | 0x47b538 | 6 | 2 |
| 19 | 0x47b538 | 0x47b538 | 1 | 1 |
| 20 | 0x47b53c | 0x47b540 | 2 | 2 |
| 21 | 0x47b64c | 0x47b690 | 1 | 1 |
| 22 | 0x47b544 | 0x47b648 | 1 | 1 |
| 23 | 0x47b694 | 0x47b6a0 | 2 | 1 |
| 24 | 0x47b6a4 | 0x47b6b0 | 3 | 2 |
| 25 | 0x47b6d4 | 0x47b760 | 2 | 2 |
| 26 | 0x47b760 | 0x47b760 | 1 | 1 |
| 27 | 0x47b764 | 0x47b788 | 2 | 2 |
| 28 | 0x47b78c | 0x47b7c8 | 1 | 2 |
| 29 | 0x47b7cc | 0x47b7dc | 1 | 1 |
| 30 | 0x47b7e0 | 0x47b850 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x47afcc\n0x47b137"]
    BB1["Block 1\n0x47b138\n0x47b1f3"]
    BB2["Block 2\n0x47b1f4\n0x47b21b"]
    BB3["Block 3\n0x47b21c\n0x47b23b"]
    BB4["Block 4\n0x47b23c\n0x47b2a7"]
    BB5["Block 5\n0x47b2a8\n0x47b2b3"]
    BB6["Block 6\n0x47b2b4\n0x47b2bb"]
    BB7["Block 7\n0x47b2bc\n0x47b323"]
    BB8["Block 8\n0x47b324\n0x47b33b"]
    BB9["Block 9\n0x47b33c\n0x47b34f"]
    BB10["Block 10\n0x47b350\n0x47b3fb"]
    BB11["Block 11\n0x47b3fc\n0x47b407"]
    BB12["Block 12\n0x47b408\n0x47b40f"]
    BB13["Block 13\n0x47b410\n0x47b483"]
    BB14["Block 14\n0x47b484\n0x47b543"]
    BB15["Block 15\n0x47b544\n0x47b64b"]
    BB16["Block 16\n0x47b64c\n0x47b693"]
    BB17["Block 17\n0x47b694\n0x47b6a3"]
    BB18["Block 18\n0x47b6a4\n0x47b6b3"]
    BB19["Block 19\n0x47b6b4\n0x47b6bb"]
    BB20["Block 20\n0x47b6bc\n0x47b6d3"]
    BB21["Block 21\n0x47b6d4\n0x47b78b"]
    BB22["Block 22\n0x47b78c\n0x47b7cb"]
    BB23["Block 23\n0x47b7cc\n0x47b7df"]
    BB24["Block 24\n0x47b7e0\n0x47b853"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47afcc | 0x47b137 | 91 |
| 1 | 0x47b138 | 0x47b1f3 | 47 |
| 2 | 0x47b1f4 | 0x47b21b | 10 |
| 3 | 0x47b21c | 0x47b23b | 8 |
| 4 | 0x47b23c | 0x47b2a7 | 27 |
| 5 | 0x47b2a8 | 0x47b2b3 | 3 |
| 6 | 0x47b2b4 | 0x47b2bb | 2 |
| 7 | 0x47b2bc | 0x47b323 | 26 |
| 8 | 0x47b324 | 0x47b33b | 6 |
| 9 | 0x47b33c | 0x47b34f | 5 |
| 10 | 0x47b350 | 0x47b3fb | 43 |
| 11 | 0x47b3fc | 0x47b407 | 3 |
| 12 | 0x47b408 | 0x47b40f | 2 |
| 13 | 0x47b410 | 0x47b483 | 29 |
| 14 | 0x47b484 | 0x47b543 | 48 |
| 15 | 0x47b544 | 0x47b64b | 66 |
| 16 | 0x47b64c | 0x47b693 | 18 |
| 17 | 0x47b694 | 0x47b6a3 | 4 |
| 18 | 0x47b6a4 | 0x47b6b3 | 4 |
| 19 | 0x47b6b4 | 0x47b6bb | 2 |
| 20 | 0x47b6bc | 0x47b6d3 | 6 |
| 21 | 0x47b6d4 | 0x47b78b | 46 |
| 22 | 0x47b78c | 0x47b7cb | 16 |
| 23 | 0x47b7cc | 0x47b7df | 5 |
| 24 | 0x47b7e0 | 0x47b853 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 17 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x322c60, 8) |
| call_arg | callee: (ram, 0x330480, 8) |
| call_arg | callee: (ram, 0x322170, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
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
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
    GetAlphaAtIndex_callee["GetAlphaAtIndex"]
    Draw -->|"call"| GetAlphaAtIndex_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw -->|"call"| FindPlayerPed_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    ShrinkTextToFit_callee["ShrinkTextToFit"]
    Draw -->|"call"| ShrinkTextToFit_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    Draw -->|"call"| GxtCharStrcat_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47b000` | No | Yes | RenderFontBuffer |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b040` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b058` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b070` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b088` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47b0a0` | No | Yes | DrawRect |
| `SetBackground` | `CFont` | `0x31f520` | `0x47b0ac` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x47b0b8` | No | Yes | SetWrapx |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47b0c0` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x47b0dc` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47b0e4` | No | Yes | SetProportional |
| `SetEdge` | `CFont` | `0x319c70` | `0x47b0ec` | No | Yes | SetEdge |
| `Draw` | `CWidgetList` | `0x322c60` | `0x47b0f4` | No | Yes | Draw |
| `SetScissor` | `CWidget` | `0x330480` | `0x47b118` | No | Yes | SetScissor |
| `GetAlphaAtIndex` | `CWidgetList` | `0x322170` | `0x47b244` | No | Yes | GetAlphaAtIndex |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b2cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b2d0` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b2f0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47b2fc` | No | Yes | DrawRect |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47b334` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47b348` | No | Yes | strcasecmp |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b364` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b368` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b36c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b374` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b394` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b398` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b39c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b3a4` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b3cc` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x47b3f4` | No | Yes | Draw |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x47b400` | No | Yes | FindPlayerPed |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47b41c` | No | Yes | strcasecmp |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b448` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47b44c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b474` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47b480` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b4a4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47b4ac` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b4d0` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47b4d8` | No | Yes | SetDropColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47b4e0` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x47b4f8` | No | Yes | SetScale |
| `ShrinkTextToFit` | `CWidgetList` | `0x32ea30` | `0x47b518` | No | Yes | ShrinkTextToFit |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47b53c` | No | Yes | strcasecmp |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47b548` | No | Yes | GetHeight |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47b56c` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47b5a0` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47b5b4` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47b5b8` | No | Yes | RenderFontBuffer |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b5dc` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47b5e4` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x47b5f4` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x47b600` | No | Yes | GxtCharStrcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47b60c` | No | Yes | AsciiToGxtChar |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x47b618` | No | Yes | GxtCharStrcat |
| `PrintString` | `CFont` | `0x329bc0` | `0x47b644` | No | Yes | PrintString |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47b65c` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47b680` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47b68c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47b690` | No | Yes | RenderFontBuffer |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47b6d4` | No | Yes | RenderFontBuffer |
| `SetScissor` | `CWidget` | `0x330480` | `0x47b6e4` | No | Yes | SetScissor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47b6ec` | No | Yes | SetFontStyle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b704` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47b70c` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b724` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47b72c` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x47b768` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x47b784` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47b794` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47b7dc` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47b7ec` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47b810` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47b81c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47b820` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa38` | — | — | INDIRECTION | No | Yes |
| `0x8abe60` | — | — | DATA | No | Yes |
| `0x928de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWidgetListShop::Draw | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
