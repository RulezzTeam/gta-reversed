# Function: `Draw`

> **Qualified Name:** `CWidgetList::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a078` |
| **Signature** | `void Draw(CWidgetList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 329 |
| **Body Range** | `0x47a078` .. `0x47a59b` |

## Function Metadata

**Comment:**

WidgetList.cpp:182
DWARF DIE: 38092f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a078
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void Draw(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScissor @ 0x330480 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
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
 * TYPE: CRGBA * | CRGBA
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: int | int
 * TYPE: CWidgetList * | CWidgetList
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetList.cpp:182
   DWARF DIE: 38092f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetList * this) */

void __thiscall CWidgetList::Draw(CWidgetList *this)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  byte bVar4;
  byte bVar5;
  RwUInt8 green;
  RwUInt8 blue;
  int iVar6;
  CRGBA *pCVar7;
  uint uVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_cc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c8 [2];
  CRect local_c0;
  CRect local_b0;
  
                    /* Unresolved local var: CRect RectScissor@[???] */
  CWidget::SetScissor(&this->m_RectScissor);
  bVar5 = (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if ((bVar5 != 0) &&
     (bVar4 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha,
     bVar4 != 0)) {
    CRGBA::CRGBA((CRGBA *)&local_b0,
                 (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
                 (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                 (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
                 (UInt8)(int)(((float)bVar4 / 255.0) * (float)bVar5));
    CSprite2d::DrawRect(&(this->super_CWidget).m_RectScreen,(CRGBA *)&local_b0);
  }
  local_b0.top = (this->m_RectScissor).top + -2.0;
  local_b0.left = (this->m_RectScissor).left + 2.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.bottom = (this->m_RectScissor).bottom + 2.0;
  local_b0.right = (this->m_RectScissor).right + -2.0;
  CWidget::SetScissor(&local_b0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int ndx@[???] */
  iVar6 = this->m_nEntries;
  if (0 < iVar6) {
    pfVar2 = &(this->m_RectClient).bottom;
    pfVar3 = &(this->m_RectClient).right;
    uVar8 = 0;
    do {
      fVar13 = this->m_fRowHeight;
      fVar14 = (this->super_CWidget).m_RectScreen.bottom;
      fVar11 = *pfVar2;
      uVar1 = uVar8 + 1;
      fVar9 = fVar11 + (float)(int)uVar8 * fVar13;
      if ((fVar14 - fVar13) + 2.0 < fVar9) {
        fVar15 = (this->super_CWidget).m_RectScreen.top;
        fVar11 = fVar11 + (float)(int)uVar1 * fVar13;
        if (fVar11 < fVar13 + fVar15 + -2.0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: CRGBA ColorLeft@[???]
                       Unresolved local var: CRGBA ColorRight@[???]
                       Begin: inline float GetAlphaAtIndex(CWidgetList * this, int ndx)
                       Unresolved local var: float fIndexTop@[???]
                       Unresolved local var: float fIndexBottom@[???] */
          if (fVar14 <= fVar9) {
            fVar14 = 1.0;
            if (fVar15 < fVar11) {
              fVar14 = fVar11 - fVar15;
              goto LAB_0047a38c;
            }
          }
          else {
            fVar14 = fVar14 - fVar9;
LAB_0047a38c:
            fVar14 = 1.0 - fVar14 * (1.0 / fVar13);
                    /* Begin: inline float Max(float v1, float v2) */
            if (fVar14 <= 0.0) {
              fVar14 = 0.0;
            }
          }
          if (uVar8 == this->m_nEquippedItem) {
            local_c0.left = (this->m_RectClient).left;
            local_c0.right = *pfVar3;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
            fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.
                                             super_RwRGBA_Base.field_0.field_0.alpha);
            fVar13 = (float)NEON_ucvtf((uint)(this->m_ColorEquippedItem).super_RwRGBA.
                                             super_RwRGBA_Base.field_0.field_0.alpha);
            local_c0.top = fVar11;
            local_c0.bottom = fVar9;
            CRGBA::CRGBA((CRGBA *)&local_c8[0].field_0,
                         (this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                         red,(this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.
                             field_0.green,
                         (this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                         blue,(UInt8)(int)(fVar14 * fVar13 * (fVar15 / 255.0)));
            CSprite2d::DrawRect(&local_c0,(CRGBA *)&local_c8[0].field_0);
          }
          if (uVar8 == this->m_nSelectedItem) {
            uVar12 = (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
                           field_0.alpha;
            uVar10 = (uint)(this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.
                           field_0.alpha;
            blue = (this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                   blue;
            green = (this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                    green;
            pCVar7 = &this->m_ColorSelectedItemLeft;
          }
          else if ((uVar8 & 1) == 0) {
            uVar12 = (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
                           field_0.alpha;
            uVar10 = (uint)(this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                           alpha;
            blue = (this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
            green = (this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
            pCVar7 = &this->m_ColorEvenItem;
          }
          else {
            uVar12 = (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
                           field_0.alpha;
            uVar10 = (uint)(this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                           alpha;
            blue = (this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
            green = (this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
            pCVar7 = &this->m_ColorOddItem;
          }
          fVar9 = (float)NEON_ucvtf(uVar10);
          fVar11 = (float)NEON_ucvtf(uVar12);
          CRGBA::CRGBA((CRGBA *)&local_c8[0].field_0,
                       (pCVar7->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red,green,blue,
                       (UInt8)(int)(fVar14 * fVar9 * (fVar11 / 255.0)));
          if (uVar8 == this->m_nSelectedItem) {
            fVar11 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.
                                             super_RwRGBA_Base.field_0.field_0.alpha);
            fVar9 = (float)NEON_ucvtf((uint)(this->m_ColorSelectedItemRight).super_RwRGBA.
                                            super_RwRGBA_Base.field_0.field_0.alpha);
            CRGBA::CRGBA((CRGBA *)&local_cc.field_0,
                         (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.
                         field_0.red,
                         (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.
                         field_0.green,
                         (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.
                         field_0.blue,(UInt8)(int)(fVar14 * fVar9 * (fVar11 / 255.0)));
          }
          else {
            local_cc = local_c8[0];
          }
          fVar9 = *pfVar2;
          fVar11 = this->m_fRowHeight;
          local_c0.left = (this->m_RectClient).left + 1.0;
          local_c0.right = *pfVar3 + -1.0;
          local_c0.bottom = fVar9 + (float)(int)uVar8 * fVar11 + 1.0;
          local_c0.top = fVar9 + (float)(int)uVar1 * fVar11 + -1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          CSprite2d::DrawRect(&local_c0,(CRGBA *)&local_c8[0].field_0,(CRGBA *)&local_cc.field_0,
                              (CRGBA *)&local_c8[0].field_0,(CRGBA *)&local_cc.field_0);
          iVar6 = this->m_nEntries;
        }
      }
      uVar8 = uVar1;
    } while ((int)uVar1 < iVar6);
  }
  local_b0.left = 0.0;
  local_b0.top = 0.0;
  local_b0.right = 0.0;
  local_b0.bottom = 0.0;
  CWidget::SetScissor(&local_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a0b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47a0bc` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x47a0bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x47a0bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x47a0bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x47a0bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47a0bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47a0bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47a0c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x47a0c8` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47a0c8` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47a0c8` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47a0c8` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47a0c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000abe, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47a0c8` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x47a0cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x47a0cc` | **CBRANCH** | `` | `(ram, 0x47a130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x47a0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x47a0d0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47a0d0` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x10000146, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47a0d0` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47a0d0` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47a0d0` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47a0d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47a0d0` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x47a0d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x47a0d4` | **CBRANCH** | `` | `(ram, 0x47a130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x47a0d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000010b, 4)` | P-code operation |
| 28 | `0x47a0d8` | **INT_ZEXT** | `(unique, 0x1000010b, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x47a0ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000110, 4)` | P-code operation |
| 30 | `0x47a0ec` | **INT_ZEXT** | `(unique, 0x10000110, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x47a0f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x47a0f4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47a0f4` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47a0f4` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47a0f4` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47a0f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ace, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47a0f4` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x47a104` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x47a104` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x47a104` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47a104` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47a104` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47a104` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ad6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x47a104` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x47a108` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10000816, 8)` | Load value from memory address |
| 46 | `0x47a108` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47a108` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47a108` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47a108` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x47a108` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x47a108` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x47a10c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 53 | `0x47a110` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x47a114` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x47a118` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x47a11c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x47a11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x47a120` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000ae6, 8), (unique, 0x4a300, 1), (u...` | Direct function call |
| 59 | `0x47a120` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x47a120` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47a120` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47a120` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47a120` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47a120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47a120` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47a120` | **CAST** | `(unique, 0x10000ae6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x47a124` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47a12c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000aee, 8)` | Direct function call |
| 69 | `0x47a12c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x47a12c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x47a12c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47a12c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47a12c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47a12c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47a12c` | **CAST** | `(unique, 0x10000aee, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 76 | `0x47a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x47a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x47a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x47a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x47a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x47a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x47a138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 83 | `0x47a138` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x47a138` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001a6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x47a144` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 86 | `0x47a144` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x47a144` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x47a150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 89 | `0x47a150` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x47a154` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 91 | `0x47a154` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47a154` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x47a160` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 94 | `0x47a164` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 95 | `0x47a168` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 96 | `0x47a16c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 97 | `0x47a170` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47a174` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 99 | `0x47a174` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 100 | `0x47a174` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 101 | `0x47a178` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 102 | `0x47a178` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 103 | `0x47a178` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 104 | `0x47a17c` | **CALL** | `` | `(ram, 0x330480, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47a17c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47a188` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47a18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 115 | `0x47a194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 116 | `0x47a194` | **CBRANCH** | `` | `(ram, 0x47a560, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x47a1bc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x47a1c0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x47a1c0` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x47a1c0` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47a1c0` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x47a1c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000af6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x47a1c0` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x1000081e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x47a1d0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x47a1d0` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x47a1d0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x47a1d0` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x47a1d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000afe, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x47a1d0` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x1000082e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x47a1e0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x47a1e0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x47a1e0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x47a1e0` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x47a1e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b06, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x47a1e0` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x47a1f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x47a200` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x47a200` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x47a200` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x47a200` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x47a200` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b0e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x47a200` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x1000084e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x47a210` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x47a210` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x47a210` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x47a210` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x47a210` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b16, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x47a210` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x1000085e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x47a220` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x47a220` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x47a220` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x47a220` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x47a220` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b1e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x47a220` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x47a234` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x47a24c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x47a24c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x47a24c` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x47a24c` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x47a24c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b26, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x47a24c` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x47a264` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x47a264` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x47a264` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x47a264` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x47a264` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b2e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x47a264` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x1000088e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x47a268` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x47a268` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x47a268` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x47a268` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x47a268` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b36, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x47a268` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x47a2a0` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x47a2a0` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x47a2a0` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47a2a0` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x47a2a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b3e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x47a2a0` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x100008ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x47a2a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x47a2d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x47a2e0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x47a2e0` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x47a2e0` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47a2e0` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x47a2e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b46, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x47a2e0` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x47a2e4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x47a2e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x47a2ec` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x47a2ec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x47a2f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x47a2f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120dc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x47a2f8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x47a2f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x47a2fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x47a304` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x47a304` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x47a304` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47a304` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x47a304` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b4e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x47a304` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x47a308` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x47a308` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x47a308` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x47a308` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x47a308` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b56, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x47a308` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x47a310` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x47a310` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x47a310` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x47a310` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x47a310` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b5e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x47a310` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x47a314` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x47a314` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x47a314` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x47a314` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x47a314` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b66, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x47a314` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x47a324` | **COPY** | `(unique, 0x10000aae, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 222 | `0x47a328` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 223 | `0x47a328` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x47a328` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000aae, 4), (unique, 0x10000ab2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x47a328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x47a32c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x47a32c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x47a32c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000346, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x47a32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x47a330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 238 | `0x47a334` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x10000b6e, 4)` | P-code operation |
| 239 | `0x47a334` | **CAST** | `(unique, 0x10000b6e, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 240 | `0x47a338` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x47a33c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 242 | `0x47a340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 243 | `0x47a340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x47a344` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 245 | `0x47a34c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 246 | `0x47a34c` | **CBRANCH** | `` | `(ram, 0x47a554, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x47a350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x47a350` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x47a350` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000356, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x47a350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x47a354` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x10000b72, 4)` | P-code operation |
| 252 | `0x47a354` | **CAST** | `(unique, 0x10000b72, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 253 | `0x47a358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 254 | `0x47a358` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x47a35c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 256 | `0x47a360` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 257 | `0x47a364` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 258 | `0x47a368` | **CBRANCH** | `` | `(ram, 0x47a554, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 259 | `0x47a36c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 260 | `0x47a370` | **CBRANCH** | `` | `(ram, 0x47a37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x47a374` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 262 | `0x47a378` | **BRANCH** | `` | `(ram, 0x47a38c, 1)` | Unconditional jump to target address |
| 263 | `0x47a380` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 264 | `0x47a384` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 265 | `0x47a384` | **CBRANCH** | `` | `(ram, 0x47a39c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x47a388` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 267 | `0x47a38c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 268 | `0x47a38c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x47a390` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 270 | `0x47a390` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 271 | `0x47a398` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 272 | `0x47a398` | **CBRANCH** | `` | `(ram, 0x47a39c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x47a398` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x47a39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 275 | `0x47a39c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x47a3a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 277 | `0x47a3a4` | **CBRANCH** | `` | `(ram, 0x47a410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x47a3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 279 | `0x47a3a8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x47a3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 281 | `0x47a3c4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x47a3c4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x47a3c4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x47a3c4` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x1000036e, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x47a3c4` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x47a3c4` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x47a3c4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x47a3c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b76, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x47a3c4` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x47a3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x47a3cc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 292 | `0x47a3cc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x47a3d4` | **CALLOTHER** | `(unique, 0x10000b7e, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 294 | `0x47a3d4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b7e, 4)` | Type cast without changing bit representation |
| 295 | `0x47a3d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 296 | `0x47a3dc` | **CALLOTHER** | `(unique, 0x10000b82, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x47a3dc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b82, 4)` | Type cast without changing bit representation |
| 298 | `0x47a3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 299 | `0x47a3e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x47a3ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 301 | `0x47a3f0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 302 | `0x47a3f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 303 | `0x47a3fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8)` | Load value from memory address |
| 304 | `0x47a3fc` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x47a3fc` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x47a3fc` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x47a3fc` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000b86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x47a3fc` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x47a400` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b96, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 310 | `0x47a400` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000ab6, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000aba, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x47a400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x47a400` | **COPY** | `(unique, 0x10000ab6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 320 | `0x47a400` | **COPY** | `(unique, 0x10000aba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 321 | `0x47a400` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x47a400` | **CAST** | `(unique, 0x10000b96, 8)` | `(unique, 0x10000b8e, 8)` | Type cast without changing bit representation |
| 323 | `0x47a404` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x47a408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x47a40c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x4000, 8), (unique, 0x10000ba6, 8)` | Direct function call |
| 326 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47a40c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47a40c` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x47a40c` | **CAST** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b9e, 8)` | Type cast without changing bit representation |
| 336 | `0x47a410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 337 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x47a410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x47a414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 346 | `0x47a418` | **CBRANCH** | `` | `(ram, 0x47a440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x47a420` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x47a420` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x47a420` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x47a420` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000039e, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x47a420` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x47a420` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x47a420` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x47a420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bbe, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x47a420` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000a26, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x47a424` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 357 | `0x47a424` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 358 | `0x47a42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 359 | `0x47a434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 360 | `0x47a43c` | **BRANCH** | `` | `(ram, 0x47a488, 1)` | Unconditional jump to target address |
| 361 | `0x47a43c` | **COPY** | `(unique, 0x10000a96, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 362 | `0x47a440` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 363 | `0x47a440` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x47a440` | **CBRANCH** | `` | `(ram, 0x47a468, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x47a448` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x47a448` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 367 | `0x47a448` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x47a448` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100003ae, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x47a448` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x47a448` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x47a448` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x47a448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x47a448` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000a36, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x47a44c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 375 | `0x47a44c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x47a454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 377 | `0x47a45c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 378 | `0x47a464` | **BRANCH** | `` | `(ram, 0x47a488, 1)` | Unconditional jump to target address |
| 379 | `0x47a464` | **COPY** | `(unique, 0x10000a9e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 380 | `0x47a46c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x47a46c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x47a46c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x47a46c` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100003be, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x47a46c` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x47a46c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x47a46c` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x47a46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bae, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x47a46c` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0x10000a46, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x47a470` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 390 | `0x47a470` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 391 | `0x47a478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 392 | `0x47a480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 393 | `0x47a484` | **COPY** | `(unique, 0x10000aa6, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 394 | `0x47a488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000956, 8)` | Load value from memory address |
| 395 | `0x47a488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000a96, 8), (unique, 0x10000a9e, 8), (unique, 0x10000aa6...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x47a488` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x47a488` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x47a488` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x47a488` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x47a488` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x47a488` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x47a488` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x47a488` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000bc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x47a488` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 405 | `0x47a48c` | **CALLOTHER** | `(unique, 0x10000bce, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 406 | `0x47a48c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bce, 4)` | Type cast without changing bit representation |
| 407 | `0x47a490` | **CALLOTHER** | `(unique, 0x10000bd2, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 408 | `0x47a490` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000bd2, 4)` | Type cast without changing bit representation |
| 409 | `0x47a494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 410 | `0x47a498` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 411 | `0x47a49c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 412 | `0x47a4a0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 413 | `0x47a4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x47a4a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000bde, 8), (unique, 0x4a100, 1), (r...` | Direct function call |
| 415 | `0x47a4a8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x47a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x47a4a8` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x47a4a8` | **CAST** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000bd6, 8)` | Type cast without changing bit representation |
| 426 | `0x47a4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 427 | `0x47a4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 428 | `0x47a4b4` | **CBRANCH** | `` | `(ram, 0x47a500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x47a4bc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 430 | `0x47a4bc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 431 | `0x47a4bc` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x47a4bc` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100003de, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x47a4bc` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x47a4bc` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x47a4bc` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x47a4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000be6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x47a4bc` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0x10000a56, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x47a4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x47a4c4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 440 | `0x47a4c4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 441 | `0x47a4cc` | **CALLOTHER** | `(unique, 0x10000bee, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 442 | `0x47a4cc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000bee, 4)` | Type cast without changing bit representation |
| 443 | `0x47a4d0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 444 | `0x47a4d4` | **CALLOTHER** | `(unique, 0x10000bf2, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 445 | `0x47a4d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bf2, 4)` | Type cast without changing bit representation |
| 446 | `0x47a4d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 447 | `0x47a4e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 448 | `0x47a4e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 449 | `0x47a4e8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 450 | `0x47a4ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 451 | `0x47a4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8)` | Load value from memory address |
| 452 | `0x47a4f4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x47a4f4` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x47a4f4` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x47a4f4` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x47a4f4` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x47a4f8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c06, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 458 | `0x47a4f8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x47a4f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x47a4f8` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x47a4f8` | **CAST** | `(unique, 0x10000c06, 8)` | `(unique, 0x10000bfe, 8)` | Type cast without changing bit representation |
| 469 | `0x47a4fc` | **BRANCH** | `` | `(ram, 0x47a508, 1)` | Unconditional jump to target address |
| 470 | `0x47a504` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 471 | `0x47a508` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 472 | `0x47a508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x47a508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x47a508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x47a508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x47a50c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 477 | `0x47a510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 478 | `0x47a510` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x47a514` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 480 | `0x47a518` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x47a51c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 482 | `0x47a51c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x47a520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 484 | `0x47a520` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 485 | `0x47a524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 486 | `0x47a528` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 487 | `0x47a52c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 488 | `0x47a530` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 489 | `0x47a534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x47a538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x47a53c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x47a540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x47a54c` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x4000, 8), (unique, 0x10000c16, 8), (...` | Direct function call |
| 494 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5060, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5040, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47a54c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x47a54c` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x47a54c` | **CAST** | `(unique, 0x10000c16, 8)` | `(unique, 0x10000c0e, 8)` | Type cast without changing bit representation |
| 504 | `0x47a54c` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x47a54c` | **CAST** | `(unique, 0x10000c26, 8)` | `(unique, 0x10000c1e, 8)` | Type cast without changing bit representation |
| 506 | `0x47a54c` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x47a54c` | **CAST** | `(unique, 0x10000c36, 8)` | `(unique, 0x10000c2e, 8)` | Type cast without changing bit representation |
| 508 | `0x47a54c` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x47a54c` | **CAST** | `(unique, 0x10000c46, 8)` | `(unique, 0x10000c3e, 8)` | Type cast without changing bit representation |
| 510 | `0x47a550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 511 | `0x47a554` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x47a554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x47a55c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000c4e, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 521 | `0x47a55c` | **CBRANCH** | `` | `(ram, 0x47a328, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 522 | `0x47a55c` | **COPY** | `(unique, 0x10000ab2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 523 | `0x47a55c` | **CAST** | `(unique, 0x10000c4e, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 524 | `0x47a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x47a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x47a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x47a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x47a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x47a560` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x47a564` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 531 | `0x47a564` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x47a564` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 533 | `0x47a564` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 534 | `0x47a564` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 535 | `0x47a564` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 536 | `0x47a568` | **CALL** | `` | `(ram, 0x330480, 8), (register, 0x4000, 8)` | Direct function call |
| 537 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x47a568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x47a598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 781 | 4127 | 3346 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 88 | 3973 | 3885 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 650 | 4366 | 3716 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 637 | 4126 | 3489 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3510 | 3510 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3510 | 3525 | 15 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3511 | 3512 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3512 | 3525 | 13 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3513 | 3525 | 12 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3513 | 3524 | 11 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3514 | 3524 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3514 | 3515 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3515 | 3522 | 7 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3516 | 3522 | 6 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3516 | 3517 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3517 | 3521 | 4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1206 | 3521 | 2315 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3518 | 3521 | 3 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3518 | 3520 | 2 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3520 | 3524 | 4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3519 | 3523 | 4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3519 | 3519 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3526 | 3526 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3526 | 3541 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3527 | 3528 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3528 | 3541 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3529 | 3541 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3529 | 3540 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3530 | 3540 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3530 | 3531 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3531 | 3538 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3532 | 3538 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1206 | 3537 | 2331 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3533 | 3537 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3534 | 3537 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3534 | 3536 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3536 | 3540 | 4 |
| local_c0 | (unique, 0x48f00, 4) | ? | — | 778 | 3546 | 2768 |
| local_c0 | (register, 0x5000, 4) | ? | — | 1033 | 3550 | 2517 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3542 | 3542 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3542 | 3557 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3543 | 3544 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3544 | 3557 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3545 | 3557 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3545 | 3556 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3553 | 3556 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3546 | 3547 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3547 | 3554 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3548 | 3554 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3548 | 3549 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3549 | 3549 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3550 | 3553 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3553 | 3556 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3551 | 3555 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3551 | 3551 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3609 | 3613 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3613 | 3624 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3614 | 3624 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3614 | 3615 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3615 | 3622 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3616 | 3622 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3616 | 3621 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3617 | 3621 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3618 | 3621 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3618 | 3620 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3620 | 3624 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3619 | 4299 | 680 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3619 | 3619 | 0 |
| fVar15 | (register, 0x5020, 4) | ? | — | 817 | 4337 | 3520 |
| fVar15 | (register, 0x5080, 4) | ? | — | 682 | 1283 | 601 |
| fVar13 | (register, 0x5000, 4) | ? | — | 828 | 4338 | 3510 |
| fVar13 | (register, 0x5040, 4) | ? | — | 625 | 738 | 113 |
| fVar14 | (register, 0x5040, 4) | ? | — | 744 | 3110 | 2366 |
| fVar14 | (register, 0x5060, 4) | ? | — | 743 | 2388 | 1645 |
| fVar14 | (register, 0x5060, 4) | ? | — | 732 | 2388 | 1656 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1283 | 2388 | 1105 |
| fVar14 | (register, 0x5060, 4) | ? | — | 631 | 3132 | 2501 |
| fVar14 | (register, 0x5160, 4) | ? | — | 828 | 3110 | 2282 |
| fVar14 | (register, 0x5160, 4) | ? | — | 3110 | 3111 | 1 |
| fVar14 | (register, 0x5160, 4) | ? | — | 3109 | 3110 | 1 |
| fVar11 | (register, 0x5020, 4) | ? | — | 693 | 4310 | 3617 |
| fVar11 | (register, 0x5020, 4) | ? | — | 637 | 693 | 56 |
| fVar11 | (register, 0x5020, 4) | ? | — | 911 | 4349 | 3438 |
| fVar11 | (register, 0x5020, 4) | ? | — | 970 | 4353 | 3383 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1011 | 1031 | 20 |
| uVar12 | (register, 0x5020, 4) | ? | — | 905 | 2218 | 1313 |
| uVar12 | (register, 0x5020, 4) | ? | — | 2199 | 2218 | 19 |
| uVar12 | (register, 0x5020, 4) | ? | — | 2201 | 2218 | 17 |
| uVar12 | (register, 0x5020, 4) | ? | — | 2203 | 2218 | 15 |
| fVar9 | (register, 0x5000, 4) | ? | — | 660 | 4311 | 3651 |
| fVar9 | (register, 0x5000, 4) | ? | — | 906 | 4348 | 3442 |
| fVar9 | (register, 0x5000, 4) | ? | — | 981 | 4354 | 3373 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1005 | 1032 | 27 |
| uVar10 | (register, 0x5000, 4) | ? | — | 904 | 2103 | 1199 |
| uVar10 | (register, 0x5000, 4) | ? | — | 2084 | 2103 | 19 |
| uVar10 | (register, 0x5000, 4) | ? | — | 2086 | 2103 | 17 |
| uVar10 | (register, 0x5000, 4) | ? | — | 2088 | 2103 | 15 |
| pCVar7 | (unique, 0x10000a96, 8) | ? | — | 1838 | 4305 | 2467 |
| pCVar7 | (unique, 0x10000a9e, 8) | ? | — | 1838 | 4306 | 2468 |
| pCVar7 | (unique, 0x10000aa6, 8) | ? | — | 1838 | 4307 | 2469 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1838 | 4078 | 2240 |
| uVar8 | (unique, 0x10000aae, 4) | ? | — | 3106 | 4308 | 1202 |
| uVar8 | (unique, 0x10000ab2, 4) | ? | — | 3106 | 4309 | 1203 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 650 | 4334 | 3684 |
| blue | (unique, 0x4a100, 1) | ? | — | 891 | 3163 | 2272 |
| blue | (unique, 0x4a100, 1) | ? | — | 1229 | 3163 | 1934 |
| blue | (unique, 0x4a100, 1) | ? | — | 1256 | 3163 | 1907 |
| blue | (register, 0x4018, 1) | ? | — | 931 | 3163 | 2232 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 259 | 3099 | 2840 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1092 | 3100 | 2008 |
| iVar6 | (register, 0x4040, 4) | ? | — | 3099 | 3100 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1104 | 3100 | 1996 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 83 | 3969 | 3886 |
| this | (register, 0x4000, 8) | ? | — | 3994 | 4080 | 86 |
| green | (unique, 0x4a100, 1) | ? | — | 896 | 3167 | 2271 |
| green | (unique, 0x4a100, 1) | ? | — | 1234 | 3167 | 1933 |
| green | (unique, 0x4a100, 1) | ? | — | 1261 | 3167 | 1906 |
| green | (register, 0x4010, 1) | ? | — | 931 | 3167 | 2236 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x47a130 | INDIRECT@0x47a17c |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x47a328 | INDIRECT@0x47a400, MULTIEQUAL@0x47a410, MULTIEQUAL@0x47a554, MULTIEQUAL@0x47a554 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x47a410 | INDIRECT@0x47a4a8 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x47a508 | INDIRECT@0x47a54c |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x47a554 | MULTIEQUAL@0x47a328, MULTIEQUAL@0x47a560 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x47a560 | INDIRECT@0x47a568 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x47a130 | INDIRECT@0x47a17c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x47a328 | INDIRECT@0x47a400, MULTIEQUAL@0x47a410, MULTIEQUAL@0x47a554, MULTIEQUAL@0x47a554 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x47a410 | INDIRECT@0x47a4a8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x47a508 | INDIRECT@0x47a54c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x47a554 | MULTIEQUAL@0x47a328 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47a130 | INDIRECT@0x47a17c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47a328 | MULTIEQUAL@0x47a410, MULTIEQUAL@0x47a554, MULTIEQUAL@0x47a554 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47a410 | INDIRECT@0x47a4a8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47a554 | MULTIEQUAL@0x47a328, MULTIEQUAL@0x47a560 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x47a560 | INDIRECT@0x47a568 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x47a328 | INDIRECT@0x47a400, MULTIEQUAL@0x47a410, MULTIEQUAL@0x47a554, MULTIEQUAL@0x47a554 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x47a410 | INDIRECT@0x47a4a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x47a508 | INDIRECT@0x47a54c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x47a554 | MULTIEQUAL@0x47a328 |
| fVar14 | (register, 0x5060, 4) | 0x47a38c | FLOAT_MULT@0x47a390 |
| fVar14 | (register, 0x5160, 4) | 0x47a39c | FLOAT_MULT@0x47a3e8, FLOAT_MULT@0x47a494, FLOAT_MULT@0x47a4e0 |
| uVar12 | (register, 0x5020, 4) | 0x47a488 | CALLOTHER@0x47a490 |
| uVar10 | (register, 0x5000, 4) | 0x47a488 | CALLOTHER@0x47a48c |
| pCVar7 | (register, 0x4040, 8) | 0x47a488 | PTRSUB@0x47a488 |
| uVar8 | (register, 0x40a8, 4) | 0x47a328 | CAST@0x47a334, INT_ADD@0x47a338, INT_EQUAL@0x47a3a0, INT_EQUAL@0x47a414, INT_AND@0x47a4... |
| blue | (register, 0x4018, 1) | 0x47a488 | CALL@0x47a4a8 |
| iVar6 | (register, 0x4040, 4) | 0x47a328 | MULTIEQUAL@0x47a554, MULTIEQUAL@0x47a554 |
| iVar6 | (register, 0x4040, 4) | 0x47a554 | MULTIEQUAL@0x47a328, INT_SLESS@0x47a55c |
| green | (register, 0x4010, 1) | 0x47a488 | CALL@0x47a4a8 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 329

## Decompiler AST

Nodes: 1117 | Edges: 1116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a078 | — |
| block_1 | BlockNode | B1 | 0x47a0d0 | — |
| block_2 | BlockNode | B2 | 0x47a0d8 | — |
| block_3 | BlockNode | B3 | 0x47a130 | — |
| block_4 | BlockNode | B4 | 0x47a198 | — |
| block_5 | BlockNode | B5 | 0x47a328 | — |
| block_6 | BlockNode | B6 | 0x47a350 | — |
| block_7 | BlockNode | B7 | 0x47a36c | — |
| block_8 | BlockNode | B8 | 0x47a37c | — |
| block_9 | BlockNode | B9 | 0x47a388 | — |
| block_10 | BlockNode | B10 | 0x47a374 | — |
| block_11 | BlockNode | B11 | 0x47a38c | — |
| block_12 | BlockNode | B12 | 0x47a398 | — |
| block_13 | BlockNode | B13 | 0x47a39c | — |
| block_14 | BlockNode | B14 | 0x47a3a8 | — |
| block_15 | BlockNode | B15 | 0x47a410 | — |
| block_16 | BlockNode | B16 | 0x47a440 | — |
| block_17 | BlockNode | B17 | 0x47a468 | — |
| block_18 | BlockNode | B18 | 0x47a444 | — |
| block_19 | BlockNode | B19 | 0x47a41c | — |
| block_20 | BlockNode | B20 | 0x47a488 | — |
| block_21 | BlockNode | B21 | 0x47a500 | — |
| block_22 | BlockNode | B22 | 0x47a4b8 | — |
| block_23 | BlockNode | B23 | 0x47a508 | — |
| block_24 | BlockNode | B24 | 0x47a554 | — |
| block_25 | BlockNode | B25 | 0x47a560 | — |
| stmt_0 | StmtNode | assignment | 0x47a0b4 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x47a0bc | 1 |
| expr_3 | ExprNode | None (ram, 0x330480, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47a0bc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47a0bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a0bc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47a0bc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47a0bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a0bc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x4a, 4) | — | — |
| stmt_16 | StmtNode | load | 0x47a0c8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47a0c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x120f0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47a0c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47a0c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000626, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47a0c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x10000626, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47a0c8 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000abe, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47a0c8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000abe, 8) (unique, 0x100007d6, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47a0cc | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x47a0cc | 16 |
| expr_33 | ExprNode | None (ram, 0x47a130, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x47a0d0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47a0d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47a0d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000146, 8), (const, 0x55, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47a0d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000636, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47a0d0 | 21 |
| expr_43 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47a0d0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000097e, 8) (unique, 0x100007e6, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47a0d0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ac6, 8), (const, 0x3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47a0d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000ac6, 8) (unique, 0x1000097e, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47a0d4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x47a0d4 | 26 |
| expr_53 | ExprNode | None (ram, 0x47a130, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x47a0d8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x1000010b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47a0d8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x4a300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x47a0ec | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x10000110, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47a0ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000110, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | load | 0x47a0f4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47a0f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x120f0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47a0f4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47a0f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000646, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47a0f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47a0f4 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ace, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47a0f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000ace, 8) (unique, 0x100007f6, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x47a104 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47a104 | 39 |
| expr_79 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x120f0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47a104 | 40 |
| expr_81 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47a104 | 41 |
| expr_83 | ExprNode | (unique, 0x10000656, 8) (unique, 0x10000466, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47a104 | 42 |
| expr_85 | ExprNode | (unique, 0x10000806, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47a104 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ad6, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47a104 | 44 |
| expr_89 | ExprNode | (unique, 0x10000ad6, 8) (unique, 0x10000806, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x47a108 | 45 |
| expr_91 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x10000816, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x47a108 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120f0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47a108 | 47 |
| expr_95 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47a108 | 48 |
| expr_97 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47a108 | 49 |
| expr_99 | ExprNode | (unique, 0x10000666, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x47a108 | 50 |
| expr_101 | ExprNode | (unique, 0x10000816, 8) (unique, 0x10000ade, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47a108 | 51 |
| expr_103 | ExprNode | (unique, 0x10000ade, 8) (unique, 0x10000666, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47a10c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47a110 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47a114 | 54 |
| expr_109 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47a118 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x47a11c | 56 |
| expr_113 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47a11c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018e, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x47a120 | 58 |
| expr_117 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000ae6, 8), (unique, 0x4a300, 1), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x47a120 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47a120 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xa2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47a120 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xa2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47a120 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47a120 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xa2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47a120 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47a120 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47a120 | 66 |
| expr_133 | ExprNode | (unique, 0x10000ae6, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47a124 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_136 | StmtNode | call | 0x47a12c | 68 |
| expr_137 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000aee, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47a12c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xa6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47a12c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xa6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47a12c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47a12c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xa6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47a12c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47a12c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47a12c | 75 |
| expr_151 | ExprNode | (unique, 0x10000aee, 8) (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x47a130 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x47a130 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x47a130 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x47a130 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x47a130 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x47a130 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | load | 0x47a138 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x47a138 | 83 |
| expr_167 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x47a138 | 84 |
| expr_169 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001a6, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | load | 0x47a144 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47a144 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x47a144 | 87 |
| expr_175 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x47a150 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x47a150 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x47a154 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47a154 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47a154 | 92 |
| expr_185 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47a160 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47a164 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47a168 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47a16c | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc0000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47a170 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x47a174 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x47a174 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47a174 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47a178 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x47a178 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47a178 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | call | 0x47a17c | 104 |
| expr_209 | ExprNode | None (ram, 0x330480, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47a17c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xf6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47a17c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47a17c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xf6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47a17c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xf6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47a17c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47a17c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xf6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47a17c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xf6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47a17c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xf6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47a188 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x47a18c | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47a194 | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x47a194 | 116 |
| expr_233 | ExprNode | None (ram, 0x47a560, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x47a1bc | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x12104, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x47a1c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x12104, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47a1c0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x47a1c0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47a1c0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47a1c0 | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000af6, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x47a1c0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000af6, 8) (unique, 0x1000081e, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47a1d0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x12104, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x47a1d0 | 125 |
| expr_251 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x47a1d0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x100004ae, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x47a1d0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000082e, 8) (unique, 0x1000067e, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47a1d0 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000afe, 8), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x47a1d0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x1000082e, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47a1e0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x12104, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x47a1e0 | 131 |
| expr_263 | ExprNode | (unique, 0x100004be, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x47a1e0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x100004be, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x47a1e0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x1000068e, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x47a1e0 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b06, 8), (const, 0x3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x47a1e0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x1000083e, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47a1f0 | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120f4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x47a200 | 137 |
| expr_275 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x120f4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x47a200 | 138 |
| expr_277 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x47a200 | 139 |
| expr_279 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x100004ce, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47a200 | 140 |
| expr_281 | ExprNode | (unique, 0x1000084e, 8) (unique, 0x1000069e, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x47a200 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b0e, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x47a200 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b0e, 8) (unique, 0x1000084e, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47a210 | 143 |
| expr_287 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x120f4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47a210 | 144 |
| expr_289 | ExprNode | (unique, 0x100004de, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x47a210 | 145 |
| expr_291 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x100004de, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x47a210 | 146 |
| expr_293 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x100006ae, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x47a210 | 147 |
| expr_295 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b16, 8), (const, 0x2, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x47a210 | 148 |
| expr_297 | ExprNode | (unique, 0x10000b16, 8) (unique, 0x1000085e, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x47a220 | 149 |
| expr_299 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x120f4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x47a220 | 150 |
| expr_301 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x47a220 | 151 |
| expr_303 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100004ee, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x47a220 | 152 |
| expr_305 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x100006be, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x47a220 | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b1e, 8), (const, 0x3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x47a220 | 154 |
| expr_309 | ExprNode | (unique, 0x10000b1e, 8) (unique, 0x1000086e, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x47a234 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120f8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x47a24c | 156 |
| expr_313 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x120f8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x47a24c | 157 |
| expr_315 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x47a24c | 158 |
| expr_317 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100004fe, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x47a24c | 159 |
| expr_319 | ExprNode | (unique, 0x1000087e, 8) (unique, 0x100006ce, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x47a24c | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b26, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x47a24c | 161 |
| expr_323 | ExprNode | (unique, 0x10000b26, 8) (unique, 0x1000087e, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x47a264 | 162 |
| expr_325 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x120f8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x47a264 | 163 |
| expr_327 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x47a264 | 164 |
| expr_329 | ExprNode | (unique, 0x100006de, 8) (unique, 0x1000050e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x47a264 | 165 |
| expr_331 | ExprNode | (unique, 0x1000088e, 8) (unique, 0x100006de, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x47a264 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b2e, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x47a264 | 167 |
| expr_335 | ExprNode | (unique, 0x10000b2e, 8) (unique, 0x1000088e, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47a268 | 168 |
| expr_337 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x120fc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x47a268 | 169 |
| expr_339 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x47a268 | 170 |
| expr_341 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x1000051e, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x47a268 | 171 |
| expr_343 | ExprNode | (unique, 0x1000089e, 8) (unique, 0x100006ee, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x47a268 | 172 |
| expr_345 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b36, 8), (const, 0x3, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x47a268 | 173 |
| expr_347 | ExprNode | (unique, 0x10000b36, 8) (unique, 0x1000089e, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x47a2a0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x120f8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x47a2a0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x47a2a0 | 176 |
| expr_353 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x1000052e, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47a2a0 | 177 |
| expr_355 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x100006fe, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x47a2a0 | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b3e, 8), (const, 0x3, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x47a2a0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000b3e, 8) (unique, 0x100008ae, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47a2a8 | 180 |
| expr_361 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x12100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x47a2d8 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120fc, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x47a2e0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x12100, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x47a2e0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47a2e0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47a2e0 | 185 |
| expr_371 | ExprNode | (unique, 0x100008be, 8) (unique, 0x1000070e, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x47a2e0 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b46, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x47a2e0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000b46, 8) (unique, 0x100008be, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47a2e4 | 188 |
| expr_377 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x47a2e8 | 189 |
| expr_379 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x47a2ec | 190 |
| expr_381 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47a2ec | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ce, 8), (const, 0xc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x47a2f0 | 192 |
| expr_385 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120cc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x47a2f4 | 193 |
| expr_387 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120dc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x47a2f8 | 194 |
| expr_389 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x47a2f8 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x47a2fc | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x47a304 | 197 |
| expr_395 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x120fc, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x47a304 | 198 |
| expr_397 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x47a304 | 199 |
| expr_399 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47a304 | 200 |
| expr_401 | ExprNode | (unique, 0x100008ce, 8) (unique, 0x1000071e, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x47a304 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b4e, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x47a304 | 202 |
| expr_405 | ExprNode | (unique, 0x10000b4e, 8) (unique, 0x100008ce, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x47a308 | 203 |
| expr_407 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x120fc, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47a308 | 204 |
| expr_409 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x47a308 | 205 |
| expr_411 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x1000056e, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x47a308 | 206 |
| expr_413 | ExprNode | (unique, 0x100008de, 8) (unique, 0x1000072e, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x47a308 | 207 |
| expr_415 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b56, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x47a308 | 208 |
| expr_417 | ExprNode | (unique, 0x10000b56, 8) (unique, 0x100008de, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x47a310 | 209 |
| expr_419 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x12100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x47a310 | 210 |
| expr_421 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x47a310 | 211 |
| expr_423 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x47a310 | 212 |
| expr_425 | ExprNode | (unique, 0x100008ee, 8) (unique, 0x1000073e, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x47a310 | 213 |
| expr_427 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b5e, 8), (const, 0x2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x47a310 | 214 |
| expr_429 | ExprNode | (unique, 0x10000b5e, 8) (unique, 0x100008ee, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47a314 | 215 |
| expr_431 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x12100, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x47a314 | 216 |
| expr_433 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x47a314 | 217 |
| expr_435 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x1000058e, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x47a314 | 218 |
| expr_437 | ExprNode | (unique, 0x100008fe, 8) (unique, 0x1000074e, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x47a314 | 219 |
| expr_439 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b66, 8), (const, 0x3, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x47a314 | 220 |
| expr_441 | ExprNode | (unique, 0x10000b66, 8) (unique, 0x100008fe, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x47a324 | 221 |
| expr_443 | ExprNode | (unique, 0x10000aae, 4) (register, 0x40a8, 4) | — | — |
| stmt_444 | StmtNode | load | 0x47a328 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x47a328 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47a328 | 224 |
| expr_449 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000aae, 4), (unique, 0x10000ab2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47a328 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x47a328 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x47a328 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x47a328 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x47a328 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x47a328 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x47a328 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x47a328 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | load | 0x47a32c | 233 |
| expr_467 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x47a32c | 234 |
| expr_469 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x47a32c | 235 |
| expr_471 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000346, 8), (const, 0x2c, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x47a32c | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a0b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 1 | 0x47a0bc | (ram, 0x330480, 8)((unique, 0x24100, 8)) |  | (ram, 0x330480, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x47a0bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4a, 4) | inferred |
| 3 | 0x47a0bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4a, 4) | inferred |
| 4 | 0x47a0bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4a, 4) | inferred |
| 5 | 0x47a0bc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | inferred |
| 6 | 0x47a0bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | inferred |
| 7 | 0x47a0bc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x4a, 4) | inferred |
| 8 | 0x47a0c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x47a0c8 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x120f0, 8) | inferred |
| 10 | 0x47a0c8 | (unique, 0x10000436, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47a0c8 | (unique, 0x10000626, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47a0c8 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47a0c8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (unique, 0x10000abe, 8), (const, 0x3, 8) | inferred |
| 14 | 0x47a0c8 | (unique, 0x10000abe, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x0, 4)) | (unique, 0x10000abe, 8) | (unique, 0x100007d6, 8), (const, 0x0, 4) | inferred |
| 15 | 0x47a0cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 16 | 0x47a0cc | if ((unique, 0x31500, 1)) goto (ram, 0x47a130, 1) |  | (ram, 0x47a130, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x47a0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x47a0d0 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47a0d0 | (unique, 0x10000446, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x55, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000146, 8), (const, 0x55, 8) | inferred |
| 20 | 0x47a0d0 | (unique, 0x10000636, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47a0d0 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 22 | 0x47a0d0 | (unique, 0x1000097e, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x1000097e, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47a0d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ac6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ac6, 8), (const, 0x3, 8) | inferred |
| 24 | 0x47a0d0 | (unique, 0x10000ac6, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 4)) | (unique, 0x10000ac6, 8) | (unique, 0x1000097e, 8), (const, 0x0, 4) | inferred |
| 25 | 0x47a0d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x47a0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x47a130, 1) |  | (ram, 0x47a130, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x47a0d8 | (register, 0x5000, 4) = int2float((unique, 0x1000010b, 4)) | (register, 0x5000, 4) | (unique, 0x1000010b, 4) | inferred |
| 28 | 0x47a0d8 | (unique, 0x1000010b, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x1000010b, 4) | (unique, 0x4a300, 1) | inferred |
| 29 | 0x47a0ec | (register, 0x5020, 4) = int2float((unique, 0x10000110, 4)) | (register, 0x5020, 4) | (unique, 0x10000110, 4) | inferred |
| 30 | 0x47a0ec | (unique, 0x10000110, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000110, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x47a0f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x47a0f4 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x120f0, 8) | inferred |
| 33 | 0x47a0f4 | (unique, 0x10000456, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 34 | 0x47a0f4 | (unique, 0x10000646, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 35 | 0x47a0f4 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 36 | 0x47a0f4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ace, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ace, 8), (const, 0x1, 8) | inferred |
| 37 | 0x47a0f4 | (unique, 0x10000ace, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 4)) | (unique, 0x10000ace, 8) | (unique, 0x100007f6, 8), (const, 0x0, 4) | inferred |
| 38 | 0x47a104 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x47a104 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x120f0, 8) | inferred |
| 40 | 0x47a104 | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 41 | 0x47a104 | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 42 | 0x47a104 | (unique, 0x10000806, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 43 | 0x47a104 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ad6, 8), (const, 0x2, 8) | inferred |
| 44 | 0x47a104 | (unique, 0x10000ad6, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x0, 4)) | (unique, 0x10000ad6, 8) | (unique, 0x10000806, 8), (const, 0x0, 4) | inferred |
| 45 | 0x47a108 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10000816, 8) | exact |
| 46 | 0x47a108 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120f0, 8) | inferred |
| 47 | 0x47a108 | (unique, 0x1000017e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 48 | 0x47a108 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x47a108 | (unique, 0x10000666, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 50 | 0x47a108 | (unique, 0x10000816, 8) = ptrsub((unique, 0x10000ade, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x10000ade, 8), (const, 0x0, 8) | inferred |
| 51 | 0x47a108 | (unique, 0x10000ade, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 4)) | (unique, 0x10000ade, 8) | (unique, 0x10000666, 8), (const, 0x0, 4) | inferred |
| 52 | 0x47a10c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 53 | 0x47a110 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x47a114 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x47a118 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 56 | 0x47a11c | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x47a11c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018e, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x47a120 | (ram, 0x327980, 8)((unique, 0x10000ae6, 8), (unique, 0x4a300, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000ae6, 8), (unique, 0x4a300, 1), ... | inferred |
| 59 | 0x47a120 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 60 | 0x47a120 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xa2, 4) | inferred |
| 61 | 0x47a120 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa2, 4) | inferred |
| 62 | 0x47a120 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa2, 4) | inferred |
| 63 | 0x47a120 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa2, 4) | inferred |
| 64 | 0x47a120 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa2, 4) | inferred |
| 65 | 0x47a120 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4) | inferred |
| 66 | 0x47a120 | (unique, 0x10000ae6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ae6, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x47a124 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 68 | 0x47a12c | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x10000aee, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000aee, 8) | inferred |
| 69 | 0x47a12c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xa6, 4) | inferred |
| 70 | 0x47a12c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa6, 4) | inferred |
| 71 | 0x47a12c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa6, 4) | inferred |
| 72 | 0x47a12c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa6, 4) | inferred |
| 73 | 0x47a12c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa6, 4) | inferred |
| 74 | 0x47a12c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xa6, 4) | inferred |
| 75 | 0x47a12c | (unique, 0x10000aee, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000aee, 8) | (register, 0x4008, 8) | inferred |
| 76 | 0x47a130 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 77 | 0x47a130 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 78 | 0x47a130 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 79 | 0x47a130 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 80 | 0x47a130 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 81 | 0x47a130 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 82 | 0x47a138 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 83 | 0x47a138 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 84 | 0x47a138 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0xc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001a6, 8), (const, 0xc, 8) | inferred |
| 85 | 0x47a144 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 86 | 0x47a144 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 87 | 0x47a144 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 88 | 0x47a150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 89 | 0x47a150 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 90 | 0x47a154 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 91 | 0x47a154 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 92 | 0x47a154 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | inferred |
| 93 | 0x47a160 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 94 | 0x47a164 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 95 | 0x47a168 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc0000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0000000, 4) | inferred |
| 96 | 0x47a16c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc0000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc0000000, 4) | inferred |
| 97 | 0x47a170 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 98 | 0x47a174 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 99 | 0x47a174 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5060, 4) | inferred |
| 100 | 0x47a174 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x47a178 | (stack, 0xffffffffffffff58, 8) = piece((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 102 | 0x47a178 | (stack, 0xffffffffffffff5c, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4) | inferred |
| 103 | 0x47a178 | (stack, 0xffffffffffffff58, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4) | inferred |
| 104 | 0x47a17c | (ram, 0x330480, 8)((register, 0x4000, 8)) |  | (ram, 0x330480, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x47a17c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xf6, 4) | inferred |
| 106 | 0x47a17c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf6, 4) | inferred |
| 107 | 0x47a17c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xf6, 4) | inferred |
| 108 | 0x47a17c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xf6, 4) | inferred |
| 109 | 0x47a17c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf6, 4) | inferred |
| 110 | 0x47a17c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xf6, 4) | inferred |
| 111 | 0x47a17c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf6, 4) | inferred |
| 112 | 0x47a17c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf6, 4) | inferred |
| 113 | 0x47a188 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 114 | 0x47a18c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 115 | 0x47a194 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 116 | 0x47a194 | if ((unique, 0x2400, 1)) goto (ram, 0x47a560, 1) |  | (ram, 0x47a560, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x47a1bc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x12104, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x12104, 8) | inferred |
| 118 | 0x47a1c0 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x12104, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x12104, 8) | inferred |
| 119 | 0x47a1c0 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 120 | 0x47a1c0 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x47a1c0 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 122 | 0x47a1c0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000af6, 8), (const, 0x1, 8) | inferred |
| 123 | 0x47a1c0 | (unique, 0x10000af6, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x0, 4)) | (unique, 0x10000af6, 8) | (unique, 0x1000081e, 8), (const, 0x0, 4) | inferred |
| 124 | 0x47a1d0 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x12104, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x12104, 8) | inferred |
| 125 | 0x47a1d0 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 126 | 0x47a1d0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 127 | 0x47a1d0 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 128 | 0x47a1d0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000afe, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000afe, 8), (const, 0x2, 8) | inferred |
| 129 | 0x47a1d0 | (unique, 0x10000afe, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x0, 4)) | (unique, 0x10000afe, 8) | (unique, 0x1000082e, 8), (const, 0x0, 4) | inferred |
| 130 | 0x47a1e0 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x12104, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x12104, 8) | inferred |
| 131 | 0x47a1e0 | (unique, 0x100004be, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 132 | 0x47a1e0 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 133 | 0x47a1e0 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 134 | 0x47a1e0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b06, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b06, 8), (const, 0x3, 8) | inferred |
| 135 | 0x47a1e0 | (unique, 0x10000b06, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 4)) | (unique, 0x10000b06, 8) | (unique, 0x1000083e, 8), (const, 0x0, 4) | inferred |
| 136 | 0x47a1f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120f4, 8) | inferred |
| 137 | 0x47a200 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f4, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x120f4, 8) | inferred |
| 138 | 0x47a200 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 139 | 0x47a200 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 140 | 0x47a200 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (unique, 0x1000069e, 8), (const, 0x0, 8) | inferred |
| 141 | 0x47a200 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b0e, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b0e, 8), (const, 0x1, 8) | inferred |
| 142 | 0x47a200 | (unique, 0x10000b0e, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x0, 4)) | (unique, 0x10000b0e, 8) | (unique, 0x1000084e, 8), (const, 0x0, 4) | inferred |
| 143 | 0x47a210 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f4, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x120f4, 8) | inferred |
| 144 | 0x47a210 | (unique, 0x100004de, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 145 | 0x47a210 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 146 | 0x47a210 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 147 | 0x47a210 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b16, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b16, 8), (const, 0x2, 8) | inferred |
| 148 | 0x47a210 | (unique, 0x10000b16, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x0, 4)) | (unique, 0x10000b16, 8) | (unique, 0x1000085e, 8), (const, 0x0, 4) | inferred |
| 149 | 0x47a220 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f4, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x120f4, 8) | inferred |
| 150 | 0x47a220 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x47a220 | (unique, 0x100006be, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 152 | 0x47a220 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 153 | 0x47a220 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b1e, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b1e, 8), (const, 0x3, 8) | inferred |
| 154 | 0x47a220 | (unique, 0x10000b1e, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x0, 4)) | (unique, 0x10000b1e, 8) | (unique, 0x1000086e, 8), (const, 0x0, 4) | inferred |
| 155 | 0x47a234 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120f8, 8) | inferred |
| 156 | 0x47a24c | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f8, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x120f8, 8) | inferred |
| 157 | 0x47a24c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 158 | 0x47a24c | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 159 | 0x47a24c | (unique, 0x1000087e, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x100006ce, 8), (const, 0x0, 8) | inferred |
| 160 | 0x47a24c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b26, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b26, 8), (const, 0x1, 8) | inferred |
| 161 | 0x47a24c | (unique, 0x10000b26, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x0, 4)) | (unique, 0x10000b26, 8) | (unique, 0x1000087e, 8), (const, 0x0, 4) | inferred |
| 162 | 0x47a264 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f8, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x120f8, 8) | inferred |
| 163 | 0x47a264 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 164 | 0x47a264 | (unique, 0x100006de, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x47a264 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 166 | 0x47a264 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b2e, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b2e, 8), (const, 0x2, 8) | inferred |
| 167 | 0x47a264 | (unique, 0x10000b2e, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x0, 4)) | (unique, 0x10000b2e, 8) | (unique, 0x1000088e, 8), (const, 0x0, 4) | inferred |
| 168 | 0x47a268 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x120fc, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x120fc, 8) | inferred |
| 169 | 0x47a268 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 170 | 0x47a268 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 171 | 0x47a268 | (unique, 0x1000089e, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x1000089e, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 172 | 0x47a268 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b36, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b36, 8), (const, 0x3, 8) | inferred |
| 173 | 0x47a268 | (unique, 0x10000b36, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 4)) | (unique, 0x10000b36, 8) | (unique, 0x1000089e, 8), (const, 0x0, 4) | inferred |
| 174 | 0x47a2a0 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x120f8, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x120f8, 8) | inferred |
| 175 | 0x47a2a0 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 176 | 0x47a2a0 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 177 | 0x47a2a0 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 178 | 0x47a2a0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b3e, 8), (const, 0x3, 8) | inferred |
| 179 | 0x47a2a0 | (unique, 0x10000b3e, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x0, 4)) | (unique, 0x10000b3e, 8) | (unique, 0x100008ae, 8), (const, 0x0, 4) | inferred |
| 180 | 0x47a2a8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x12100, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x12100, 8) | inferred |
| 181 | 0x47a2d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120fc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120fc, 8) | inferred |
| 182 | 0x47a2e0 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x12100, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x12100, 8) | inferred |
| 183 | 0x47a2e0 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 184 | 0x47a2e0 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 185 | 0x47a2e0 | (unique, 0x100008be, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x1000070e, 8), (const, 0x0, 8) | inferred |
| 186 | 0x47a2e0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b46, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b46, 8), (const, 0x1, 8) | inferred |
| 187 | 0x47a2e0 | (unique, 0x10000b46, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x0, 4)) | (unique, 0x10000b46, 8) | (unique, 0x100008be, 8), (const, 0x0, 4) | inferred |
| 188 | 0x47a2e4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x47a2e8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 190 | 0x47a2ec | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 191 | 0x47a2ec | (unique, 0x24100, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ce, 8), (const, 0xc, 8) | inferred |
| 192 | 0x47a2f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120cc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120cc, 8) | inferred |
| 193 | 0x47a2f4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120dc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120dc, 8) | inferred |
| 194 | 0x47a2f8 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 195 | 0x47a2f8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 196 | 0x47a2fc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 197 | 0x47a304 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x120fc, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x120fc, 8) | inferred |
| 198 | 0x47a304 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 199 | 0x47a304 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 200 | 0x47a304 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x47a304 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b4e, 8), (const, 0x1, 8) | inferred |
| 202 | 0x47a304 | (unique, 0x10000b4e, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x0, 4)) | (unique, 0x10000b4e, 8) | (unique, 0x100008ce, 8), (const, 0x0, 4) | inferred |
| 203 | 0x47a308 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x120fc, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x120fc, 8) | inferred |
| 204 | 0x47a308 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 205 | 0x47a308 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 206 | 0x47a308 | (unique, 0x100008de, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 207 | 0x47a308 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b56, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b56, 8), (const, 0x2, 8) | inferred |
| 208 | 0x47a308 | (unique, 0x10000b56, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 4)) | (unique, 0x10000b56, 8) | (unique, 0x100008de, 8), (const, 0x0, 4) | inferred |
| 209 | 0x47a310 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x12100, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x12100, 8) | inferred |
| 210 | 0x47a310 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 211 | 0x47a310 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 212 | 0x47a310 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x1000073e, 8), (const, 0x0, 8) | inferred |
| 213 | 0x47a310 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b5e, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b5e, 8), (const, 0x2, 8) | inferred |
| 214 | 0x47a310 | (unique, 0x10000b5e, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 4)) | (unique, 0x10000b5e, 8) | (unique, 0x100008ee, 8), (const, 0x0, 4) | inferred |
| 215 | 0x47a314 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x12100, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x12100, 8) | inferred |
| 216 | 0x47a314 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 217 | 0x47a314 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 218 | 0x47a314 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 219 | 0x47a314 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b66, 8), (const, 0x3, 8) | inferred |
| 220 | 0x47a314 | (unique, 0x10000b66, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 4)) | (unique, 0x10000b66, 8) | (unique, 0x100008fe, 8), (const, 0x0, 4) | inferred |
| 221 | 0x47a324 | (unique, 0x10000aae, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000aae, 4) | (register, 0x40a8, 4) | inferred |
| 222 | 0x47a328 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 223 | 0x47a328 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 224 | 0x47a328 | (register, 0x40a8, 4) = phi((unique, 0x10000aae, 4), (unique, 0x10000ab2, 4)) | (register, 0x40a8, 4) | (unique, 0x10000aae, 4), (unique, 0x10000ab2, 4) | inferred |
| 225 | 0x47a328 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 226 | 0x47a328 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 227 | 0x47a328 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 228 | 0x47a328 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 229 | 0x47a328 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 230 | 0x47a328 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 231 | 0x47a328 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 232 | 0x47a328 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 233 | 0x47a32c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x47a32c | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x47a32c | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x2c, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000346, 8), (const, 0x2c, 8) | inferred |
| 236 | 0x47a32c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059e, 8), (const, 0xc, 8) | inferred |
| 237 | 0x47a330 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 238 | 0x47a334 | (register, 0x51c0, 4) = int2float((unique, 0x10000b6e, 4)) | (register, 0x51c0, 4) | (unique, 0x10000b6e, 4) | inferred |
| 239 | 0x47a334 | (unique, 0x10000b6e, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b6e, 4) | (register, 0x40a8, 4) | inferred |
| 240 | 0x47a338 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 241 | 0x47a33c | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 242 | 0x47a340 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x47a340 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x47a344 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x40000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 245 | 0x47a34c | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x47a34c | if ((unique, 0x2b00, 1)) goto (ram, 0x47a554, 1) |  | (ram, 0x47a554, 1), (unique, 0x2b00, 1) | inferred |
| 247 | 0x47a350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x47a350 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x47a350 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x2c, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000356, 8), (const, 0x2c, 8) | inferred |
| 250 | 0x47a350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ae, 8), (const, 0x4, 8) | inferred |
| 251 | 0x47a354 | (register, 0x51e0, 4) = int2float((unique, 0x10000b72, 4)) | (register, 0x51e0, 4) | (unique, 0x10000b72, 4) | inferred |
| 252 | 0x47a354 | (unique, 0x10000b72, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000b72, 4) | (unique, 0x22f00, 4) | inferred |
| 253 | 0x47a358 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x47a358 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x47a35c | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 256 | 0x47a360 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0xc0000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xc0000000, 4) | inferred |
| 257 | 0x47a364 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 258 | 0x47a368 | if ((register, 0x100, 1)) goto (ram, 0x47a554, 1) |  | (ram, 0x47a554, 1), (register, 0x100, 1) | inferred |
| 259 | 0x47a36c | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x47a370 | if ((register, 0x100, 1)) goto (ram, 0x47a37c, 1) |  | (ram, 0x47a37c, 1), (register, 0x100, 1) | inferred |
| 261 | 0x47a374 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x47a378 | branch((ram, 0x47a38c, 1)) |  | (ram, 0x47a38c, 1) | inferred |
| 263 | 0x47a380 | (register, 0x5160, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4) | inferred |
| 264 | 0x47a384 | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x47a384 | if ((unique, 0x2b00, 1)) goto (ram, 0x47a39c, 1) |  | (ram, 0x47a39c, 1), (unique, 0x2b00, 1) | inferred |
| 266 | 0x47a388 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 267 | 0x47a38c | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 268 | 0x47a38c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 269 | 0x47a390 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x47a390 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 271 | 0x47a398 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 272 | 0x47a398 | if ((unique, 0x177b00, 1)) goto (ram, 0x47a39c, 1) |  | (ram, 0x47a39c, 1), (unique, 0x177b00, 1) | inferred |
| 273 | 0x47a398 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x47a39c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 275 | 0x47a39c | (register, 0x5160, 4) = phi((register, 0x5040, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 276 | 0x47a3a0 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 277 | 0x47a3a4 | if ((register, 0x108, 1)) goto (ram, 0x47a410, 1) |  | (ram, 0x47a410, 1), (register, 0x108, 1) | inferred |
| 278 | 0x47a3a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 279 | 0x47a3a8 | (unique, 0x10000366, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 280 | 0x47a3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 281 | 0x47a3c4 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x47a3c4 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 283 | 0x47a3c4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x47a3c4 | (unique, 0x100005be, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x55, 8)) | (unique, 0x100005be, 8) | (unique, 0x1000036e, 8), (const, 0x55, 8) | inferred |
| 285 | 0x47a3c4 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 286 | 0x47a3c4 | (unique, 0x1000090e, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x1000076e, 8), (const, 0x0, 8) | inferred |
| 287 | 0x47a3c4 | (unique, 0x10000a16, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x0, 8)) | (unique, 0x10000a16, 8) | (unique, 0x1000090e, 8), (const, 0x0, 8) | inferred |
| 288 | 0x47a3c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b76, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b76, 8), (const, 0x3, 8) | inferred |
| 289 | 0x47a3c4 | (unique, 0x10000b76, 8) = ptrsub((unique, 0x10000a16, 8), (const, 0x0, 4)) | (unique, 0x10000b76, 8) | (unique, 0x10000a16, 8), (const, 0x0, 4) | inferred |
| 290 | 0x47a3c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 291 | 0x47a3cc | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 292 | 0x47a3cc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 293 | 0x47a3d4 | (unique, 0x10000b7e, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000b7e, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x47a3d4 | (register, 0x5020, 4) = cast((unique, 0x10000b7e, 4)) | (register, 0x5020, 4) | (unique, 0x10000b7e, 4) | inferred |
| 295 | 0x47a3d8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 296 | 0x47a3dc | (unique, 0x10000b82, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000b82, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x47a3dc | (register, 0x5000, 4) = cast((unique, 0x10000b82, 4)) | (register, 0x5000, 4) | (unique, 0x10000b82, 4) | inferred |
| 298 | 0x47a3e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 299 | 0x47a3e8 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x47a3ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x47a3f0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 302 | 0x47a3f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 303 | 0x47a3fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000091e, 8) | exact |
| 304 | 0x47a3fc | (unique, 0x10000386, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 305 | 0x47a3fc | (unique, 0x100005ce, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 306 | 0x47a3fc | (unique, 0x1000077e, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 307 | 0x47a3fc | (unique, 0x1000091e, 8) = ptrsub((unique, 0x10000b86, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (unique, 0x10000b86, 8), (const, 0x0, 8) | inferred |
| 308 | 0x47a3fc | (unique, 0x10000b86, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 4)) | (unique, 0x10000b86, 8) | (unique, 0x1000077e, 8), (const, 0x0, 4) | inferred |
| 309 | 0x47a400 | (ram, 0x327980, 8)((unique, 0x10000b96, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000b96, 8), (unique, 0x4a100, 1), ... | inferred |
| 310 | 0x47a400 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 311 | 0x47a400 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x351, 4) | inferred |
| 312 | 0x47a400 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x351, 4) | inferred |
| 313 | 0x47a400 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x48f00, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x48f00, 4), (const, 0x351, 4) | inferred |
| 314 | 0x47a400 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000ab6, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000ab6, 4), (const, 0x351, 4) | inferred |
| 315 | 0x47a400 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x351, 4) | inferred |
| 316 | 0x47a400 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10000aba, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000aba, 4), (const, 0x351, 4) | inferred |
| 317 | 0x47a400 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x351, 4) | inferred |
| 318 | 0x47a400 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x351, 4) | inferred |
| 319 | 0x47a400 | (unique, 0x10000ab6, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ab6, 4) | (register, 0x5020, 4) | inferred |
| 320 | 0x47a400 | (unique, 0x10000aba, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000aba, 4) | (register, 0x5000, 4) | inferred |
| 321 | 0x47a400 | (unique, 0x10000b8e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000b8e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 322 | 0x47a400 | (unique, 0x10000b96, 8) = cast((unique, 0x10000b8e, 8)) | (unique, 0x10000b96, 8) | (unique, 0x10000b8e, 8) | inferred |
| 323 | 0x47a404 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 324 | 0x47a408 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 325 | 0x47a40c | (ram, 0x31c8a0, 8)((register, 0x4000, 8), (unique, 0x10000ba6, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x4000, 8), (unique, 0x10000ba6, 8) | inferred |
| 326 | 0x47a40c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x35b, 4) | inferred |
| 327 | 0x47a40c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x35b, 4) | inferred |
| 328 | 0x47a40c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x35b, 4) | inferred |
| 329 | 0x47a40c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x35b, 4) | inferred |
| 330 | 0x47a40c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x35b, 4) | inferred |
| 331 | 0x47a40c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4) | inferred |
| 332 | 0x47a40c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x35b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x35b, 4) | inferred |
| 333 | 0x47a40c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35b, 4) | inferred |
| 334 | 0x47a40c | (unique, 0x10000b9e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000b9e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 335 | 0x47a40c | (unique, 0x10000ba6, 8) = cast((unique, 0x10000b9e, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x10000b9e, 8) | inferred |
| 336 | 0x47a410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 337 | 0x47a410 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 338 | 0x47a410 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 339 | 0x47a410 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 340 | 0x47a410 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 341 | 0x47a410 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 342 | 0x47a410 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 343 | 0x47a410 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 344 | 0x47a410 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 345 | 0x47a414 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 346 | 0x47a418 | if ((register, 0x108, 1)) goto (ram, 0x47a440, 1) |  | (ram, 0x47a440, 1), (register, 0x108, 1) | inferred |
| 347 | 0x47a420 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x47a420 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 349 | 0x47a420 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x47a420 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x55, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000039e, 8), (const, 0x55, 8) | inferred |
| 351 | 0x47a420 | (unique, 0x10000786, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 352 | 0x47a420 | (unique, 0x10000926, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 353 | 0x47a420 | (unique, 0x10000a26, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x10000a26, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 354 | 0x47a420 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bbe, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bbe, 8), (const, 0x3, 8) | inferred |
| 355 | 0x47a420 | (unique, 0x10000bbe, 8) = ptrsub((unique, 0x10000a26, 8), (const, 0x0, 4)) | (unique, 0x10000bbe, 8) | (unique, 0x10000a26, 8), (const, 0x0, 4) | inferred |
| 356 | 0x47a424 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 357 | 0x47a424 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 358 | 0x47a42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 359 | 0x47a434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 360 | 0x47a43c | branch((ram, 0x47a488, 1)) |  | (ram, 0x47a488, 1) | inferred |
| 361 | 0x47a43c | (unique, 0x10000a96, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000a96, 8) | (unique, 0x24100, 8) | inferred |
| 362 | 0x47a440 | (unique, 0x30a00, 4) = int_and((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 363 | 0x47a440 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 364 | 0x47a440 | if ((unique, 0x30c00, 1)) goto (ram, 0x47a468, 1) |  | (ram, 0x47a468, 1), (unique, 0x30c00, 1) | inferred |
| 365 | 0x47a448 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x47a448 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 367 | 0x47a448 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x47a448 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x55, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100003ae, 8), (const, 0x55, 8) | inferred |
| 369 | 0x47a448 | (unique, 0x10000796, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 370 | 0x47a448 | (unique, 0x10000936, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x10000796, 8), (const, 0x0, 8) | inferred |
| 371 | 0x47a448 | (unique, 0x10000a36, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x0, 8)) | (unique, 0x10000a36, 8) | (unique, 0x10000936, 8), (const, 0x0, 8) | inferred |
| 372 | 0x47a448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bb6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bb6, 8), (const, 0x3, 8) | inferred |
| 373 | 0x47a448 | (unique, 0x10000bb6, 8) = ptrsub((unique, 0x10000a36, 8), (const, 0x0, 4)) | (unique, 0x10000bb6, 8) | (unique, 0x10000a36, 8), (const, 0x0, 4) | inferred |
| 374 | 0x47a44c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 375 | 0x47a44c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 376 | 0x47a454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 377 | 0x47a45c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 378 | 0x47a464 | branch((ram, 0x47a488, 1)) |  | (ram, 0x47a488, 1) | inferred |
| 379 | 0x47a464 | (unique, 0x10000a9e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000a9e, 8) | (unique, 0x24100, 8) | inferred |
| 380 | 0x47a46c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x47a46c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 382 | 0x47a46c | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x47a46c | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x55, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100003be, 8), (const, 0x55, 8) | inferred |
| 384 | 0x47a46c | (unique, 0x100007a6, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 385 | 0x47a46c | (unique, 0x10000946, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x100007a6, 8), (const, 0x0, 8) | inferred |
| 386 | 0x47a46c | (unique, 0x10000a46, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x0, 8)) | (unique, 0x10000a46, 8) | (unique, 0x10000946, 8), (const, 0x0, 8) | inferred |
| 387 | 0x47a46c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bae, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bae, 8), (const, 0x3, 8) | inferred |
| 388 | 0x47a46c | (unique, 0x10000bae, 8) = ptrsub((unique, 0x10000a46, 8), (const, 0x0, 4)) | (unique, 0x10000bae, 8) | (unique, 0x10000a46, 8), (const, 0x0, 4) | inferred |
| 389 | 0x47a470 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 390 | 0x47a470 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 391 | 0x47a478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 392 | 0x47a480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 393 | 0x47a484 | (unique, 0x10000aa6, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000aa6, 8) | (unique, 0x24100, 8) | inferred |
| 394 | 0x47a488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000956, 8) | exact |
| 395 | 0x47a488 | (register, 0x4040, 8) = phi((unique, 0x10000a96, 8), (unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8)) | (register, 0x4040, 8) | (unique, 0x10000a96, 8), (unique, 0x10000a9e, 8), (unique, 0x10000a... | inferred |
| 396 | 0x47a488 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x47a488 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x47a488 | (register, 0x4018, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4018, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 399 | 0x47a488 | (register, 0x4010, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4010, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 400 | 0x47a488 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 401 | 0x47a488 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 402 | 0x47a488 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 403 | 0x47a488 | (unique, 0x10000956, 8) = ptrsub((unique, 0x10000bc6, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (unique, 0x10000bc6, 8), (const, 0x0, 8) | inferred |
| 404 | 0x47a488 | (unique, 0x10000bc6, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x0, 4)) | (unique, 0x10000bc6, 8) | (unique, 0x100007b6, 8), (const, 0x0, 4) | inferred |
| 405 | 0x47a48c | (unique, 0x10000bce, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000bce, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x47a48c | (register, 0x5000, 4) = cast((unique, 0x10000bce, 4)) | (register, 0x5000, 4) | (unique, 0x10000bce, 4) | inferred |
| 407 | 0x47a490 | (unique, 0x10000bd2, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000bd2, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 408 | 0x47a490 | (register, 0x5020, 4) = cast((unique, 0x10000bd2, 4)) | (register, 0x5020, 4) | (unique, 0x10000bd2, 4) | inferred |
| 409 | 0x47a494 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x47a498 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 411 | 0x47a49c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x47a4a0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 413 | 0x47a4a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 414 | 0x47a4a8 | (ram, 0x327980, 8)((unique, 0x10000bde, 8), (unique, 0x4a100, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000bde, 8), (unique, 0x4a100, 1), ... | inferred |
| 415 | 0x47a4a8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 416 | 0x47a4a8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3a3, 4) | inferred |
| 417 | 0x47a4a8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3a3, 4) | inferred |
| 418 | 0x47a4a8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3a3, 4) | inferred |
| 419 | 0x47a4a8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3a3, 4) | inferred |
| 420 | 0x47a4a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3a3, 4) | inferred |
| 421 | 0x47a4a8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3a3, 4) | inferred |
| 422 | 0x47a4a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3a3, 4) | inferred |
| 423 | 0x47a4a8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3a3, 4) | inferred |
| 424 | 0x47a4a8 | (unique, 0x10000bd6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000bd6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 425 | 0x47a4a8 | (unique, 0x10000bde, 8) = cast((unique, 0x10000bd6, 8)) | (unique, 0x10000bde, 8) | (unique, 0x10000bd6, 8) | inferred |
| 426 | 0x47a4ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 427 | 0x47a4b0 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 428 | 0x47a4b4 | if ((register, 0x108, 1)) goto (ram, 0x47a500, 1) |  | (ram, 0x47a500, 1), (register, 0x108, 1) | inferred |
| 429 | 0x47a4bc | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 430 | 0x47a4bc | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 431 | 0x47a4bc | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x47a4bc | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x55, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100003de, 8), (const, 0x55, 8) | inferred |
| 433 | 0x47a4bc | (unique, 0x100007be, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 434 | 0x47a4bc | (unique, 0x1000095e, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x100007be, 8), (const, 0x0, 8) | inferred |
| 435 | 0x47a4bc | (unique, 0x10000a56, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (unique, 0x1000095e, 8), (const, 0x0, 8) | inferred |
| 436 | 0x47a4bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000be6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000be6, 8), (const, 0x3, 8) | inferred |
| 437 | 0x47a4bc | (unique, 0x10000be6, 8) = ptrsub((unique, 0x10000a56, 8), (const, 0x0, 4)) | (unique, 0x10000be6, 8) | (unique, 0x10000a56, 8), (const, 0x0, 4) | inferred |
| 438 | 0x47a4c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 439 | 0x47a4c4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 440 | 0x47a4c4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 441 | 0x47a4cc | (unique, 0x10000bee, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000bee, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 442 | 0x47a4cc | (register, 0x5020, 4) = cast((unique, 0x10000bee, 4)) | (register, 0x5020, 4) | (unique, 0x10000bee, 4) | inferred |
| 443 | 0x47a4d0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 444 | 0x47a4d4 | (unique, 0x10000bf2, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000bf2, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x47a4d4 | (register, 0x5000, 4) = cast((unique, 0x10000bf2, 4)) | (register, 0x5000, 4) | (unique, 0x10000bf2, 4) | inferred |
| 446 | 0x47a4d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 447 | 0x47a4e0 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 448 | 0x47a4e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 449 | 0x47a4e8 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 450 | 0x47a4ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 451 | 0x47a4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000096e, 8) | exact |
| 452 | 0x47a4f4 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 453 | 0x47a4f4 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 454 | 0x47a4f4 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 455 | 0x47a4f4 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x0, 8)) | (unique, 0x1000096e, 8) | (unique, 0x10000bf6, 8), (const, 0x0, 8) | inferred |
| 456 | 0x47a4f4 | (unique, 0x10000bf6, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x0, 4)) | (unique, 0x10000bf6, 8) | (unique, 0x100007ce, 8), (const, 0x0, 4) | inferred |
| 457 | 0x47a4f8 | (ram, 0x327980, 8)((unique, 0x10000c06, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000c06, 8), (unique, 0x4a100, 1), ... | inferred |
| 458 | 0x47a4f8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 459 | 0x47a4f8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3ea, 4) | inferred |
| 460 | 0x47a4f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3ea, 4) | inferred |
| 461 | 0x47a4f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3ea, 4) | inferred |
| 462 | 0x47a4f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3ea, 4) | inferred |
| 463 | 0x47a4f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3ea, 4) | inferred |
| 464 | 0x47a4f8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3ea, 4) | inferred |
| 465 | 0x47a4f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3ea, 4) | inferred |
| 466 | 0x47a4f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3ea, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3ea, 4) | inferred |
| 467 | 0x47a4f8 | (unique, 0x10000bfe, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000bfe, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 468 | 0x47a4f8 | (unique, 0x10000c06, 8) = cast((unique, 0x10000bfe, 8)) | (unique, 0x10000c06, 8) | (unique, 0x10000bfe, 8) | inferred |
| 469 | 0x47a4fc | branch((ram, 0x47a508, 1)) |  | (ram, 0x47a508, 1) | inferred |
| 470 | 0x47a504 | (stack, 0xffffffffffffff34, 4) = copy((stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 471 | 0x47a508 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 472 | 0x47a508 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 473 | 0x47a508 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 474 | 0x47a508 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 475 | 0x47a508 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 476 | 0x47a50c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 477 | 0x47a510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 478 | 0x47a510 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 479 | 0x47a514 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 480 | 0x47a518 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 481 | 0x47a51c | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 482 | 0x47a51c | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x47a520 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 484 | 0x47a520 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 485 | 0x47a524 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 486 | 0x47a528 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbf800000, 4) | inferred |
| 487 | 0x47a52c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 488 | 0x47a530 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 489 | 0x47a534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 490 | 0x47a538 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 491 | 0x47a53c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 492 | 0x47a540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 493 | 0x47a54c | (ram, 0x330620, 8)((register, 0x4000, 8), (unique, 0x10000c16, 8), (unique, 0x10000c26, 8), (unique, 0x10000c36, 8), (unique, 0x10000c46, 8)) |  | (ram, 0x330620, 8), (register, 0x4000, 8), (unique, 0x10000c16, 8),... | inferred |
| 494 | 0x47a54c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x442, 4) | inferred |
| 495 | 0x47a54c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x442, 4) | inferred |
| 496 | 0x47a54c | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x442, 4) | inferred |
| 497 | 0x47a54c | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x442, 4) | inferred |
| 498 | 0x47a54c | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5060, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5060, 4), (const, 0x442, 4) | inferred |
| 499 | 0x47a54c | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5040, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5040, 4), (const, 0x442, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x47a078\n0x47a0cc"]
    BB1["Block 1\n0x47a0d0\n0x47a0d4"]
    BB2["Block 2\n0x47a0d8\n0x47a12c"]
    BB3["Block 3\n0x47a130\n0x47a194"]
    BB4["Block 4\n0x47a198\n0x47a324"]
    BB5["Block 5\n0x47a328\n0x47a34c"]
    BB6["Block 6\n0x47a350\n0x47a368"]
    BB7["Block 7\n0x47a36c\n0x47a370"]
    BB8["Block 8\n0x47a37c\n0x47a384"]
    BB9["Block 9\n0x47a388\n0x47a388"]
    BB10["Block 10\n0x47a374\n0x47a378"]
    BB11["Block 11\n0x47a38c\n0x47a398"]
    BB12["Block 12\n0x47a398\n0x47a398"]
    BB13["Block 13\n0x47a39c\n0x47a3a4"]
    BB14["Block 14\n0x47a3a8\n0x47a40c"]
    BB15["Block 15\n0x47a410\n0x47a418"]
    BB16["Block 16\n0x47a440\n0x47a440"]
    BB17["Block 17\n0x47a468\n0x47a484"]
    BB18["Block 18\n0x47a444\n0x47a464"]
    BB19["Block 19\n0x47a41c\n0x47a43c"]
    BB20["Block 20\n0x47a488\n0x47a4b4"]
    BB21["Block 21\n0x47a500\n0x47a504"]
    BB22["Block 22\n0x47a4b8\n0x47a4fc"]
    BB23["Block 23\n0x47a508\n0x47a550"]
    BB24["Block 24\n0x47a554\n0x47a55c"]
    BB25["Block 25\n0x47a560\n0x47a598"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a078 | 0x47a0cc | 0 | 2 |
| 1 | 0x47a0d0 | 0x47a0d4 | 1 | 2 |
| 2 | 0x47a0d8 | 0x47a12c | 1 | 1 |
| 3 | 0x47a130 | 0x47a194 | 3 | 2 |
| 4 | 0x47a198 | 0x47a324 | 1 | 1 |
| 5 | 0x47a328 | 0x47a34c | 2 | 2 |
| 6 | 0x47a350 | 0x47a368 | 1 | 2 |
| 7 | 0x47a36c | 0x47a370 | 1 | 2 |
| 8 | 0x47a37c | 0x47a384 | 1 | 2 |
| 9 | 0x47a388 | 0x47a388 | 1 | 1 |
| 10 | 0x47a374 | 0x47a378 | 1 | 1 |
| 11 | 0x47a38c | 0x47a398 | 2 | 2 |
| 12 | 0x47a398 | 0x47a398 | 1 | 1 |
| 13 | 0x47a39c | 0x47a3a4 | 3 | 2 |
| 14 | 0x47a3a8 | 0x47a40c | 1 | 1 |
| 15 | 0x47a410 | 0x47a418 | 2 | 2 |
| 16 | 0x47a440 | 0x47a440 | 1 | 2 |
| 17 | 0x47a468 | 0x47a484 | 1 | 1 |
| 18 | 0x47a444 | 0x47a464 | 1 | 1 |
| 19 | 0x47a41c | 0x47a43c | 1 | 1 |
| 20 | 0x47a488 | 0x47a4b4 | 3 | 2 |
| 21 | 0x47a500 | 0x47a504 | 1 | 1 |
| 22 | 0x47a4b8 | 0x47a4fc | 1 | 1 |
| 23 | 0x47a508 | 0x47a550 | 2 | 1 |
| 24 | 0x47a554 | 0x47a55c | 3 | 2 |
| 25 | 0x47a560 | 0x47a598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x47a078\n0x47a0cf"]
    BB1["Block 1\n0x47a0d0\n0x47a0d7"]
    BB2["Block 2\n0x47a0d8\n0x47a12f"]
    BB3["Block 3\n0x47a130\n0x47a197"]
    BB4["Block 4\n0x47a198\n0x47a327"]
    BB5["Block 5\n0x47a328\n0x47a34f"]
    BB6["Block 6\n0x47a350\n0x47a36b"]
    BB7["Block 7\n0x47a36c\n0x47a373"]
    BB8["Block 8\n0x47a374\n0x47a37b"]
    BB9["Block 9\n0x47a37c\n0x47a387"]
    BB10["Block 10\n0x47a388\n0x47a38b"]
    BB11["Block 11\n0x47a38c\n0x47a39b"]
    BB12["Block 12\n0x47a39c\n0x47a3a7"]
    BB13["Block 13\n0x47a3a8\n0x47a40f"]
    BB14["Block 14\n0x47a410\n0x47a41b"]
    BB15["Block 15\n0x47a41c\n0x47a43f"]
    BB16["Block 16\n0x47a440\n0x47a443"]
    BB17["Block 17\n0x47a444\n0x47a467"]
    BB18["Block 18\n0x47a468\n0x47a487"]
    BB19["Block 19\n0x47a488\n0x47a4b7"]
    BB20["Block 20\n0x47a4b8\n0x47a4ff"]
    BB21["Block 21\n0x47a500\n0x47a507"]
    BB22["Block 22\n0x47a508\n0x47a553"]
    BB23["Block 23\n0x47a554\n0x47a55f"]
    BB24["Block 24\n0x47a560\n0x47a59b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a078 | 0x47a0cf | 22 |
| 1 | 0x47a0d0 | 0x47a0d7 | 2 |
| 2 | 0x47a0d8 | 0x47a12f | 22 |
| 3 | 0x47a130 | 0x47a197 | 26 |
| 4 | 0x47a198 | 0x47a327 | 100 |
| 5 | 0x47a328 | 0x47a34f | 10 |
| 6 | 0x47a350 | 0x47a36b | 7 |
| 7 | 0x47a36c | 0x47a373 | 2 |
| 8 | 0x47a374 | 0x47a37b | 2 |
| 9 | 0x47a37c | 0x47a387 | 3 |
| 10 | 0x47a388 | 0x47a38b | 1 |
| 11 | 0x47a38c | 0x47a39b | 4 |
| 12 | 0x47a39c | 0x47a3a7 | 3 |
| 13 | 0x47a3a8 | 0x47a40f | 26 |
| 14 | 0x47a410 | 0x47a41b | 3 |
| 15 | 0x47a41c | 0x47a43f | 9 |
| 16 | 0x47a440 | 0x47a443 | 1 |
| 17 | 0x47a444 | 0x47a467 | 9 |
| 18 | 0x47a468 | 0x47a487 | 8 |
| 19 | 0x47a488 | 0x47a4b7 | 12 |
| 20 | 0x47a4b8 | 0x47a4ff | 18 |
| 21 | 0x47a500 | 0x47a507 | 2 |
| 22 | 0x47a508 | 0x47a553 | 19 |
| 23 | 0x47a554 | 0x47a55f | 3 |
| 24 | 0x47a560 | 0x47a59b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 15 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 5 | 24 |
| 3 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330480, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x330480, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x330480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetList` | `0x322c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScissor` | `CWidget` | `0x330480` | `0x47a0bc` | No | Yes | SetScissor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47a120` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47a12c` | No | Yes | DrawRect |
| `SetScissor` | `CWidget` | `0x330480` | `0x47a17c` | No | Yes | SetScissor |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47a3d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47a3dc` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47a400` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47a40c` | No | Yes | DrawRect |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47a48c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47a490` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47a4a8` | No | Yes | CRGBA |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47a4cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47a4d4` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47a4f8` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47a54c` | No | Yes | DrawRect |
| `SetScissor` | `CWidget` | `0x330480` | `0x47a568` | No | Yes | SetScissor |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426e0` | — | — | DATA | No | Yes |
| `0x322c6c` | CWidgetList::Draw | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f998` | — | — | INDIRECTION | No | Yes |
| `0x8abba8` | — | — | DATA | No | Yes |
| `0x928cb0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
