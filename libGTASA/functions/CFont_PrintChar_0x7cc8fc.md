# Function: `PrintChar`

> **Qualified Name:** `CFont::PrintChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc8fc` |
| **Signature** | `void PrintChar(float x, float y, GxtChar Character)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 344 |
| **Body Range** | `0x7cc8fc` .. `0x7cce5b` |

## Function Metadata

**Comment:**

font.cpp:877
DWARF DIE: 122cf94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc8fc
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void PrintChar(float x, float y, GxtChar Character)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCharacterSize @ 0x7cc080 | CFont
 * CALLEE: GetJapaneseWidth @ 0x7cb788 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddToBuffer @ 0x32eb80 | CSprite2d
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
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
 * TYPE: uint8 * | uint8
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint16 * | uint16
 * TYPE: long | long
 */

/* font.cpp:877
   DWARF DIE: 122cf94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::PrintChar(float x,float y,GxtChar Character)

{
  uint8 *puVar1;
  int16 iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint16 *puVar9;
  long lVar10;
  float fVar11;
  float tu1;
  float tv1;
  float tu2;
  float fVar12;
  float fVar13;
  float tv3;
  float fVar14;
  CRect local_70;
  
  fVar12 = RenderState.ScaleY;
                    /* Unresolved local var: int ShowLog@[???] */
  uVar5 = (uint)Character;
                    /* Begin: inline float GetHeight(bool UseRenderState) */
  fVar14 = RenderState.ScaleY * 32.0 * 0.5;
  if (y < -(RenderState.ScaleY * 2.0) - fVar14) {
    return;
  }
  if ((float)RsGlobal.screenHeight < y) {
    return;
  }
  fVar11 = GetCharacterSize(Character,true);
  iVar2 = RenderState.Style;
  if (x < -fVar11) {
    return;
  }
  if ((float)RsGlobal.screenWidth < x) {
    return;
  }
  if (PS2Symbol != '\0') {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool8 CharacterIsSpace@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: float Texx@[???]
                       Unresolved local var: float Texy@[???] */
  if ((Character == 0x3f) || (Character == 0)) {
    uVar5 = 0;
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
                    /* Begin: inline float GetRenderedCharacterWidth(GxtChar Character) */
  lVar10 = (long)RenderState.Style;
  local_70.bottom = y;
  if ((lVar10 == 2) &&
     ((UsingJapaneseLanguage != '\0' || UsingRussianLanguage != '\0') || UsingKoreanLanguage != '\0'
     )) {
    fVar11 = GetJapaneseWidth((short)uVar5 + 0x20,UsingJapaneseLanguage != '\0');
    fVar11 = fVar11 * 0.03125;
LAB_007cca70:
    if ((UsingRussianLanguage != '\0' || UsingKoreanLanguage != '\0') ||
       ((UsingJapaneseLanguage != '\0' && (IsJapanese != false)))) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: float styleScale@[???]
                       Unresolved local var: float HeightBase@[???]
                       Unresolved local var: wchar_t output@[???]
                       Unresolved local var: int JIndex@[???] */
                    /* Begin: inline int GetJIndex(uint16 C) */
      if ((UsingKoreanLanguage == '\0' && UsingJapaneseLanguage == '\0') &&
          UsingRussianLanguage == '\0') {
        if (UsingRussianLanguage == '\0') {
                    /* Begin: lexical_block_1_1_0_0
                       Unresolved local var: int i@[???] */
          if (0 < jCount) {
            uVar7 = 0;
            puVar9 = &JMet[0].unicode;
            do {
              if ((uint)*puVar9 == (uVar5 + 0x20 & 0xffff)) goto LAB_007ccd6c;
              uVar7 = uVar7 + 1;
              puVar9 = puVar9 + 0x18;
            } while ((long)uVar7 < (long)jCount);
          }
          uVar7 = 0x1f;
        }
        else {
          uVar8 = uVar5 + 0x20 & 0xffff;
          uVar5 = jCount + 0x20;
          bVar3 = SBORROW4(uVar5,uVar8);
          iVar6 = uVar5 - uVar8;
          bVar4 = uVar5 == uVar8;
LAB_007ccc70:
          uVar8 = uVar8 - 0x20;
          if (bVar4 || iVar6 < 0 != bVar3) {
            uVar8 = 0x20;
          }
          uVar7 = (ulong)uVar8;
        }
      }
      else {
        uVar8 = uVar5 + 0x20 & 0xffff;
        if ((uVar5 + 0x7f6c & 0xffff) < 3) {
          uVar7 = (ulong)((uVar8 + jCount) - 0x80b7);
        }
        else {
          if (uVar8 >> 0xf == 0) {
            uVar5 = jCount + 0x20;
            bVar3 = SBORROW4(uVar5,uVar8);
            iVar6 = uVar5 - uVar8;
            bVar4 = uVar5 == uVar8;
            goto LAB_007ccc70;
          }
          uVar7 = (ulong)(uVar5 + 0x20 & 0x7fff);
        }
      }
LAB_007ccd6c:
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      iVar6 = (int)uVar7;
      tu1 = JMet[iVar6].tu1;
      tv1 = JMet[iVar6].tv1;
      tu2 = JMet[iVar6].tu2;
      tv3 = JMet[iVar6].tv3;
      local_70.right = x + fVar11 * RenderState.ScaleX * 32.0 * GLOBAL_FONT_SCALE;
      local_70.top = fVar14 + y;
      fVar12 = JMet[iVar6].tv2;
      fVar14 = JMet[iVar6].tu4;
      fVar11 = JMet[iVar6].tv4;
      fVar13 = JMet[iVar6].tu3;
      goto LAB_007ccdc0;
    }
  }
  else {
    puVar1 = Size[lVar10].x + uVar5;
    if (RenderState.Proportional != '\x01') {
      puVar1 = &Size[lVar10].NonProportionalWidth;
    }
    fVar11 = (float)NEON_ucvtf((uint)*puVar1);
    fVar11 = fVar11 * 0.03125;
    if (RenderState.Style == 2) goto LAB_007cca70;
  }
  uVar8 = 0;
  if (RenderState.ExtraFont != '\x01' || uVar5 != 0xd0) {
    uVar8 = uVar5;
  }
  iVar6 = (int)(uVar8 << 0x10) >> 0x14;
  tu1 = (float)((int)(short)uVar8 & 0xf) * 0.0625;
  fVar13 = tu1;
  if ((ushort)iVar2 < 3) {
    fVar11 = (float)iVar6 / 12.8;
    if ((bVar4) || (RenderState.Slope != 0.0)) {
      if (bVar4) {
        return;
      }
      local_70.bottom = y + 0.015;
      tv1 = fVar11 + 0.00055;
      local_70.top = local_70.bottom + fVar12 * 40.0 * 0.5;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      fVar12 = fVar11 + 0.0021 + 0.01;
      tv3 = fVar11 + 0.078125 + -0.009;
      fVar11 = fVar11 + 0.078125 + -0.0021 + 0.01;
    }
    else {
      if (uVar8 < 0xc0) {
        tu2 = tu1 + 0.0625 + -0.001;
        local_70.right = x + RenderState.ScaleX * 32.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        tv1 = fVar11 + 0.0021;
        local_70.top = y + fVar12 * 40.0 * 0.5;
        tv3 = fVar11 + 0.078125 + -0.0021;
        fVar12 = tv1;
        fVar14 = tu2;
        fVar11 = tv3;
        goto LAB_007ccdc0;
      }
      local_70.top = fVar14 + y;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      tv1 = fVar11 + 0.0021;
      tv3 = fVar11 + 0.078125 + -0.016;
      fVar11 = fVar11 + 0.078125 + -0.015;
      fVar12 = tv1;
    }
    local_70.right = x + RenderState.ScaleX * 32.0;
    tu2 = tu1 + 0.0625 + -0.001;
    fVar14 = tu2;
  }
  else {
    if (bVar4) {
      return;
    }
    tv1 = (float)iVar6 * 0.0625;
    local_70.top = fVar14 + y;
    tu2 = tu1 + fVar11 * 0.0625;
    tv3 = tv1 + 0.0625;
    local_70.right = x + RenderState.ScaleX * 32.0 * fVar11;
    fVar14 = tu2 + -0.0001;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    fVar11 = tv3 + -0.0001;
    fVar12 = tv1;
  }
LAB_007ccdc0:
  local_70.left = x;
  CSprite2d::AddToBuffer(&local_70,&RenderState.Colour,tu1,tv1,tu2,fVar12,fVar13,tv3,fVar14,fVar11);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc8fc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7cc8fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7cc8fc` | **COPY** | `(unique, 0x1000030f, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 3 | `0x7cc940` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc374, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 4 | `0x7cc944` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 5 | `0x7cc94c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(ram, 0xdcc374, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 6 | `0x7cc94c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 7 | `0x7cc94c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 8 | `0x7cc954` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 9 | `0x7cc954` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7cc964` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 11 | `0x7cc968` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 12 | `0x7cc96c` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7cc978` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x1, 1)` | Direct function call |
| 14 | `0x7cc978` | **INDIRECT** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7cc978` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cc978` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cc978` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cc978` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7cc978` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7cc978` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7cc978` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7cc978` | **COPY** | `(unique, 0x10000313, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 30 | `0x7cc97c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 31 | `0x7cc984` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x7cc984` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7cc98c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 34 | `0x7cc990` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 35 | `0x7cc994` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7cc9a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc321, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x7cc9a4` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7cc9ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x3f, 2)` | Integer equality comparison (==) |
| 39 | `0x7cc9b0` | **CBRANCH** | `` | `(ram, 0x7cc9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7cc9b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 41 | `0x7cc9b4` | **CBRANCH** | `` | `(ram, 0x7cc9c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7cc9b8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7cc9bc` | **COPY** | `(unique, 0x100000f7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x7cc9c0` | **BRANCH** | `` | `(ram, 0x7cc9c8, 1)` | Unconditional jump to target address |
| 45 | `0x7cc9c4` | **COPY** | `(unique, 0x100000f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x7cc9c8` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0xdcc390, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7cc9c8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7cc9c8` | **MULTIEQUAL** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000f7, 1), (unique, 0x100000f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7cc9cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 50 | `0x7cc9d0` | **CBRANCH** | `` | `(ram, 0x7cca2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7cc9d0` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 52 | `0x7cca04` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(unique, 0x100000cd, 1), (unique, 0x100000ce, 1)` | Boolean OR |
| 53 | `0x7cca04` | **CBRANCH** | `` | `(ram, 0x7cca2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7cca04` | **BOOL_OR** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000d3, 1), (unique, 0x100000d4, 1)` | Boolean OR |
| 55 | `0x7cca04` | **INT_NOTEQUAL** | `(unique, 0x100000ce, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x7cca04` | **INT_NOTEQUAL** | `(unique, 0x100000d3, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x7cca04` | **INT_NOTEQUAL** | `(unique, 0x100000d4, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x7cca08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x7cca14` | **INT_ADD** | `(register, 0x4000, 2)` | `(unique, 0x100000c1, 2), (const, 0x20, 2)` | Integer addition |
| 60 | `0x7cca18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0x108, 1)` | Direct function call |
| 61 | `0x7cca18` | **SUBPIECE** | `(unique, 0x100000c1, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7cca18` | **INDIRECT** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7cca18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7cca18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7cca18` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7cca18` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7cca18` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7cca18` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7cca18` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7cca24` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 78 | `0x7cca28` | **BRANCH** | `` | `(ram, 0x7cca70, 1)` | Unconditional jump to target address |
| 79 | `0x7cca3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x7cca40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc38e, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 81 | `0x7cca44` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7cca48` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000112, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7cca48` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7cca48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ca, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7cca4c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7cca4c` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000011a, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7cca4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023a, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7cca50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7cca50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000031d, 8), (unique, 0x10000325, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7cca50` | **COPY** | `(unique, 0x1000031d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 91 | `0x7cca50` | **COPY** | `(unique, 0x10000325, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 92 | `0x7cca54` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 93 | `0x7cca54` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x7cca60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc390, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 95 | `0x7cca64` | **CALLOTHER** | `(unique, 0x10000385, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x7cca64` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| 97 | `0x7cca68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 98 | `0x7cca6c` | **CBRANCH** | `` | `(ram, 0x7ccafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7cca70` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4), (ram, 0x98eb28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4), (ram, 0xdcc370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4), (ram, 0xdcc380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (ram, 0xde176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7cca70` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7cca98` | **CBRANCH** | `` | `(ram, 0x7ccab0, 1), (unique, 0x100002ca, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7cca98` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x7cca98` | **INT_NOTEQUAL** | `(unique, 0x100000d0, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x7cca98` | **BOOL_OR** | `(unique, 0x100002ca, 1)` | `(unique, 0x100000cf, 1), (unique, 0x100000d0, 1)` | Boolean OR |
| 119 | `0x7cca9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x7cca9c` | **CBRANCH** | `` | `(ram, 0x7ccafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7ccaac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x7ccaac` | **CBRANCH** | `` | `(ram, 0x7ccafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7ccabc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x7ccac0` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000d1, 1), (unique, 0x100000d2, 1)` | Boolean AND |
| 125 | `0x7ccac0` | **CBRANCH** | `` | `(ram, 0x7ccc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7ccac0` | **BOOL_AND** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d5, 1), (unique, 0x100000d6, 1)` | Boolean AND |
| 127 | `0x7ccac0` | **INT_EQUAL** | `(unique, 0x100000d2, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x7ccac0` | **INT_EQUAL** | `(unique, 0x100000d5, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x7ccac0` | **INT_EQUAL** | `(unique, 0x100000d6, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 130 | `0x7ccac8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x7f6c, 4)` | Integer addition |
| 131 | `0x7ccacc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x7ccad0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 133 | `0x7ccad8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 134 | `0x7ccadc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 135 | `0x7ccadc` | **CBRANCH** | `` | `(ram, 0x7ccc54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7ccaec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (ram, 0xde176c, 4)` | Integer addition |
| 137 | `0x7ccaf4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x80b7, 4)` | Integer subtraction |
| 138 | `0x7ccaf4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x7ccaf8` | **BRANCH** | `` | `(ram, 0x7ccd6c, 1)` | Unconditional jump to target address |
| 140 | `0x7ccafc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7ccafc` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7ccb0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc38d, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 157 | `0x7ccb14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x7ccb18` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ccb18` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7ccb18` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7ccb18` | **BOOL_OR** | `(unique, 0x100000ea, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 162 | `0x7ccb18` | **COPY** | `(unique, 0x10000315, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 163 | `0x7ccb18` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 164 | `0x7ccb1c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x7ccb1c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x7ccb20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Bitwise AND |
| 167 | `0x7ccb28` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(unique, 0x3b200, 4), (const, 0x10, 4)` | Left bit shift |
| 168 | `0x7ccb28` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10000389, 4), (const, 0x14, 4)` | Signed (arithmetic) right bit shift |
| 169 | `0x7ccb28` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 170 | `0x7ccb2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 171 | `0x7ccb30` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x6b300, 4)` | P-code operation |
| 172 | `0x7ccb38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 173 | `0x7ccb3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000038d, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 174 | `0x7ccb3c` | **CBRANCH** | `` | `(ram, 0x7ccbdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7ccb3c` | **COPY** | `(unique, 0x1000037d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x7ccb3c` | **CAST** | `(unique, 0x1000038d, 2)` | `(unique, 0x10000313, 2)` | Type cast without changing bit representation |
| 177 | `0x7ccb48` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(unique, 0x6b300, 4)` | P-code operation |
| 178 | `0x7ccb4c` | **FLOAT_DIV** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000f1, 4), (const, 0x414ccccd, 4)` | Floating-point division |
| 179 | `0x7ccb54` | **CBRANCH** | `` | `(ram, 0x7ccc7c, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7ccb5c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xdcc380, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 181 | `0x7ccb60` | **CBRANCH** | `` | `(ram, 0x7ccc7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7ccb68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0xc0, 4)` | Unsigned integer less-than (<) |
| 183 | `0x7ccb6c` | **CBRANCH** | `` | `(ram, 0x7ccde4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7ccb74` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| 185 | `0x7ccba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc370, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 186 | `0x7ccba0` | **FLOAT_ADD** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x7ccba4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 188 | `0x7ccbac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100000ed, 4), (const, 0x3b09a027, 4)` | Floating-point addition |
| 189 | `0x7ccbb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000ed, 4), (const, 0x3da00000, 4)` | Floating-point addition |
| 190 | `0x7ccbb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100000fd, 4), (const, 0xba83126f, 4)` | Floating-point addition |
| 191 | `0x7ccbbc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0xbc83126f, 4)` | Floating-point addition |
| 192 | `0x7ccbc0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (const, 0xbc75c28f, 4)` | Floating-point addition |
| 193 | `0x7ccbd8` | **BRANCH** | `` | `(ram, 0x7ccd14, 1)` | Unconditional jump to target address |
| 194 | `0x7ccbd8` | **COPY** | `(unique, 0x1000033d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 195 | `0x7ccbdc` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7ccbec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 197 | `0x7ccbf0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xdcc370, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 198 | `0x7ccbf4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 199 | `0x7ccbf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 200 | `0x7ccbf8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x7ccbfc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| 202 | `0x7ccc00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 203 | `0x7ccc00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x7ccc04` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (const, 0xb8d1b717, 4)` | Floating-point addition |
| 205 | `0x7ccc0c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (const, 0xb8d1b717, 4)` | Floating-point addition |
| 206 | `0x7ccc28` | **BRANCH** | `` | `(ram, 0x7ccdc0, 1)` | Unconditional jump to target address |
| 207 | `0x7ccc28` | **COPY** | `(unique, 0x10000339, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 208 | `0x7ccc2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x7ccc2c` | **CBRANCH** | `` | `(ram, 0x7ccd28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7ccc38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x20, 4)` | Integer addition |
| 211 | `0x7ccc3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 212 | `0x7ccc48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde176c, 4), (const, 0x20, 4)` | Integer addition |
| 213 | `0x7ccc4c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Produce signed borrow flag from subtraction |
| 214 | `0x7ccc4c` | **INT_SUB** | `(unique, 0x39700, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 215 | `0x7ccc4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 216 | `0x7ccc50` | **BRANCH** | `` | `(ram, 0x7ccc70, 1)` | Unconditional jump to target address |
| 217 | `0x7ccc54` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x7ccc54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x7ccc54` | **CBRANCH** | `` | `(ram, 0x7ccd20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7ccc60` | **INT_SUB** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (const, 0x20, 4)` | Integer subtraction |
| 221 | `0x7ccc68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde176c, 4), (const, 0x20, 4)` | Integer addition |
| 222 | `0x7ccc6c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Produce signed borrow flag from subtraction |
| 223 | `0x7ccc6c` | **INT_SUB** | `(unique, 0x39700, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 224 | `0x7ccc6c` | **INT_SLESS** | `(register, 0x100, 1)` | `(unique, 0x39700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 225 | `0x7ccc6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 226 | `0x7ccc70` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7ccc70` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7ccc70` | **MULTIEQUAL** | `(unique, 0x39700, 4)` | `(unique, 0x39700, 4), (unique, 0x39700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7ccc70` | **MULTIEQUAL** | `(unique, 0x24300, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7ccc74` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 231 | `0x7ccc74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7ccc74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x7ccc74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7ccc74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 235 | `0x7ccc74` | **BOOL_OR** | `(unique, 0x100000fa, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 236 | `0x7ccc78` | **BRANCH** | `` | `(ram, 0x7ccd6c, 1)` | Unconditional jump to target address |
| 237 | `0x7ccc7c` | **CBRANCH** | `` | `(ram, 0x7ccdc4, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7ccca4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (const, 0x3c75c28f, 4)` | Floating-point addition |
| 239 | `0x7cccd0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(unique, 0x1000030f, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 240 | `0x7cccd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100000ed, 4), (const, 0x3a102de0, 4)` | Floating-point addition |
| 241 | `0x7cccd8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x100000ed, 4), (const, 0x3b09a027, 4)` | Floating-point addition |
| 242 | `0x7cccdc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x100000ed, 4), (const, 0x3da00000, 4)` | Floating-point addition |
| 243 | `0x7ccce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 244 | `0x7ccce8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x7cccfc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 246 | `0x7ccd00` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (const, 0xbb09a027, 4)` | Floating-point addition |
| 247 | `0x7ccd04` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (const, 0xbc1374bc, 4)` | Floating-point addition |
| 248 | `0x7ccd08` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 249 | `0x7ccd14` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7ccd14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7ccd14` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000033d, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7ccd14` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7ccd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7ccd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000381, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7ccd1c` | **BRANCH** | `` | `(ram, 0x7ccdc0, 1)` | Unconditional jump to target address |
| 256 | `0x7ccd1c` | **COPY** | `(unique, 0x10000331, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 257 | `0x7ccd1c` | **COPY** | `(unique, 0x10000345, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 258 | `0x7ccd1c` | **COPY** | `(unique, 0x10000351, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 259 | `0x7ccd20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 260 | `0x7ccd20` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x7ccd24` | **BRANCH** | `` | `(ram, 0x7ccd6c, 1)` | Unconditional jump to target address |
| 262 | `0x7ccd30` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xde176c, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x7ccd38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde176c, 4)` | Signed integer less-than (<) |
| 264 | `0x7ccd38` | **CBRANCH** | `` | `(ram, 0x7ccd68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7ccd44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 266 | `0x7ccd48` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7ccd48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7ccd4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 269 | `0x7ccd4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7ccd4c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7ccd50` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 272 | `0x7ccd50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 273 | `0x7ccd50` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 274 | `0x7ccd54` | **CBRANCH** | `` | `(ram, 0x7ccd6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7ccd58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 276 | `0x7ccd60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7ccd64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000038f, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 278 | `0x7ccd64` | **CBRANCH** | `` | `(ram, 0x7ccd4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7ccd64` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 280 | `0x7ccd68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 281 | `0x7ccd6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7ccd8c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xdcc370, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 283 | `0x7ccd90` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 285 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002d7, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 286 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002df, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002e7, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 288 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 289 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 290 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x7ccd90` | **INT_SEXT** | `(unique, 0x10000307, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 292 | `0x7ccd94` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 293 | `0x7ccd98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 294 | `0x7ccd98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 295 | `0x7ccd98` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7ccd98` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7ccd98` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000132, 8), (unique, 0x100002cf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7ccd98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7ccd98` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000142, 8), (unique, 0x100002d7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7ccd98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7ccd9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 302 | `0x7ccd9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 303 | `0x7ccd9c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7ccd9c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7ccd9c` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000152, 8), (unique, 0x100002df, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7ccd9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000026a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7ccd9c` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000162, 8), (unique, 0x100002e7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7ccd9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000027a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7ccda0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 310 | `0x7ccda0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 311 | `0x7ccda0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7ccda0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7ccda0` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000172, 8), (unique, 0x100002ef, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7ccda0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7ccda0` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000182, 8), (unique, 0x100002f7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x7ccda0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7ccda4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0x98eb28, 4)` | Floating-point multiplication |
| 318 | `0x7ccda4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x7ccda8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 320 | `0x7ccda8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 321 | `0x7ccda8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7ccda8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7ccda8` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000192, 8), (unique, 0x100002ff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7ccda8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7ccda8` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001a2, 8), (unique, 0x10000307, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x7ccda8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ba, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7ccdac` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 328 | `0x7ccdbc` | **COPY** | `(unique, 0x1000032d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 329 | `0x7ccdbc` | **COPY** | `(unique, 0x10000341, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 330 | `0x7ccdbc` | **COPY** | `(unique, 0x1000034d, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 331 | `0x7ccdbc` | **COPY** | `(unique, 0x10000359, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 332 | `0x7ccdc0` | **CALL** | `` | `(ram, 0x32eb80, 8), (register, 0x8, 8), (unique, 0x1000010a, 8), (reg...` | Direct function call |
| 333 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000032d, 4), (unique, 0x10000331, 4), (unique, 0x10000335...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000341, 4), (unique, 0x10000345, 4), (unique, 0x10000349...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x1000034d, 4), (unique, 0x10000351, 4), (unique, 0x10000355...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7ccdc0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000359, 4), (unique, 0x1000037d, 4), (unique, 0x1000037d...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000369, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ccdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff94, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7ccdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff98, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7ccdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000381, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7ccdc0` | **INDIRECT** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7ccdc0` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ccdc0` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7ccdc0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xdcc364, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7ccdc0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7ccdc0` | **COPY** | `(unique, 0x10000369, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 381 | `0x7ccdc4` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 382 | `0x7ccdc4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 383 | `0x7ccdc4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 384 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 385 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 386 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 387 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 388 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 389 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 390 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 391 | `0x7ccdc4` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 392 | `0x7ccdc4` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 393 | `0x7ccdc4` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 394 | `0x7ccdc4` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 395 | `0x7ccdc4` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 396 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 397 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 398 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 399 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 400 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 401 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 402 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 403 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 404 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 405 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 406 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 407 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 408 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 409 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 410 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 411 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 412 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 413 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 414 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 415 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 416 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 417 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 418 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 419 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 420 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 421 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 422 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 423 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 424 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 425 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 426 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 427 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 428 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 429 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 430 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 431 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 432 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 433 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 434 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 435 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 436 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 437 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 438 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 439 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 440 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 441 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 442 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 443 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 444 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 445 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 446 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 447 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 448 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 449 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 450 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 451 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 452 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 453 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 454 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 455 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 456 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 457 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 458 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 459 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 460 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 461 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 462 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 463 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 464 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 465 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 466 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 467 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 468 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 469 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 470 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 471 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 472 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 473 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 474 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 475 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 476 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 477 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 478 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 479 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 480 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 481 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 482 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 483 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 484 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 485 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 486 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 487 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 488 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 489 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 490 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 491 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 492 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 493 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 494 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 495 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 496 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 497 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 498 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 499 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 500 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 501 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 502 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 503 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 504 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 505 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 506 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 507 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 508 | `0x7ccde0` | **COPY** | `(ram, 0x98eb28, 4)` | `(ram, 0x98eb28, 4)` | Direct copy/assignment of a value |
| 509 | `0x7ccde0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 510 | `0x7ccde0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 511 | `0x7ccde0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 512 | `0x7ccde0` | **COPY** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc370, 4)` | Direct copy/assignment of a value |
| 513 | `0x7ccde0` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 514 | `0x7ccde0` | **COPY** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc380, 4)` | Direct copy/assignment of a value |
| 515 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 516 | `0x7ccde0` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 517 | `0x7ccde0` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 518 | `0x7ccde0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 519 | `0x7ccde0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 520 | `0x7ccde0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 521 | `0x7ccde0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 522 | `0x7ccde0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 523 | `0x7ccde0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 524 | `0x7ccdf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point addition |
| 525 | `0x7ccdfc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x1000030f, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 526 | `0x7cce14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0xba83126f, 4)` | Floating-point addition |
| 527 | `0x7cce1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc370, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 528 | `0x7cce1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 529 | `0x7cce24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100000ed, 4), (const, 0x3b09a027, 4)` | Floating-point addition |
| 530 | `0x7cce28` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000ed, 4), (const, 0x3da00000, 4)` | Floating-point addition |
| 531 | `0x7cce2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 532 | `0x7cce2c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x7cce34` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0xbb09a027, 4)` | Floating-point addition |
| 534 | `0x7cce58` | **BRANCH** | `` | `(ram, 0x7ccdc0, 1)` | Unconditional jump to target address |
| 535 | `0x7cce58` | **COPY** | `(unique, 0x10000335, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 536 | `0x7cce58` | **COPY** | `(unique, 0x10000349, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 537 | `0x7cce58` | **COPY** | `(unique, 0x10000355, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ADD | Floating-point addition |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Character | (register, 0x4000, 2) | ? | — | 135 | 1349 | 1214 |
| fVar11 | (unique, 0x100000ed, 4) | ? | — | 905 | 3357 | 2452 |
| fVar11 | (unique, 0x1000034d, 4) | ? | — | 3092 | 3792 | 700 |
| fVar11 | (unique, 0x10000351, 4) | ? | — | 3092 | 3793 | 701 |
| fVar11 | (unique, 0x10000355, 4) | ? | — | 3092 | 3794 | 702 |
| fVar11 | (register, 0x5000, 4) | ? | — | 135 | 136 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 272 | 280 | 8 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1340 | 3806 | 2466 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1235 | 3006 | 1771 |
| fVar11 | (register, 0x5080, 4) | ? | — | 419 | 3006 | 2587 |
| fVar11 | (register, 0x5080, 4) | ? | — | 280 | 3005 | 2725 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1340 | 3006 | 1666 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 494 | 3092 | 2598 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1253 | 3092 | 1839 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 3153 | 3793 | 640 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 927 | 3153 | 2226 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1192 | 3153 | 1961 |
| tu1 | (register, 0x5000, 4) | ? | — | 494 | 2052 | 1558 |
| tu1 | (register, 0x5000, 4) | ? | — | 425 | 2052 | 1627 |
| tu1 | (register, 0x5000, 4) | ? | — | 786 | 3804 | 3018 |
| y | (register, 0x5020, 4) | ? | — | 102 | 3805 | 3703 |
| tv1 | (register, 0x5020, 4) | ? | — | 494 | 3063 | 2569 |
| tv1 | (register, 0x5020, 4) | ? | — | 431 | 3063 | 2632 |
| tv1 | (register, 0x5020, 4) | ? | — | 3062 | 3063 | 1 |
| tv1 | (register, 0x5020, 4) | ? | — | 905 | 3788 | 2883 |
| tv1 | (register, 0x5020, 4) | ? | — | 1139 | 3062 | 1923 |
| tv1 | (register, 0x5020, 4) | ? | — | 1015 | 3786 | 2771 |
| tv1 | (register, 0x5020, 4) | ? | — | 1220 | 3787 | 2567 |
| tu2 | (register, 0x5040, 4) | ? | — | 494 | 3080 | 2586 |
| tu2 | (register, 0x5040, 4) | ? | — | 437 | 3080 | 2643 |
| tu2 | (register, 0x5040, 4) | ? | — | 917 | 3790 | 2873 |
| tu2 | (register, 0x5040, 4) | ? | — | 1000 | 3791 | 2791 |
| tu2 | (register, 0x5040, 4) | ? | — | 1236 | 3080 | 1844 |
| fVar12 | (unique, 0x1000030f, 4) | ? | — | 975 | 3778 | 2803 |
| fVar12 | (unique, 0x1000032d, 4) | ? | — | 3066 | 3784 | 718 |
| fVar12 | (unique, 0x10000331, 4) | ? | — | 3066 | 3785 | 719 |
| fVar12 | (unique, 0x10000335, 4) | ? | — | 3066 | 3786 | 720 |
| fVar12 | (unique, 0x10000339, 4) | ? | — | 3066 | 3787 | 721 |
| fVar12 | (unique, 0x1000033d, 4) | ? | — | 3068 | 3788 | 720 |
| fVar12 | (register, 0x5060, 4) | ? | — | 494 | 3066 | 2572 |
| fVar12 | (register, 0x5060, 4) | ? | — | 3068 | 3785 | 717 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1177 | 3068 | 1891 |
| fVar13 | (unique, 0x10000359, 4) | ? | — | 3110 | 3795 | 685 |
| fVar13 | (unique, 0x1000037d, 4) | ? | — | 3110 | 3804 | 694 |
| fVar13 | (register, 0x5080, 4) | ? | — | 494 | 3110 | 2616 |
| tv3 | (register, 0x50a0, 4) | ? | — | 494 | 2439 | 1945 |
| tv3 | (register, 0x50a0, 4) | ? | — | 455 | 2439 | 1984 |
| tv3 | (register, 0x50a0, 4) | ? | — | 2439 | 2440 | 1 |
| tv3 | (register, 0x50a0, 4) | ? | — | 1029 | 3794 | 2765 |
| tv3 | (register, 0x50a0, 4) | ? | — | 1237 | 2439 | 1202 |
| tv3 | (register, 0x50a0, 4) | ? | — | 922 | 2440 | 1518 |
| tv3 | (register, 0x50a0, 4) | ? | — | 1187 | 2440 | 1253 |
| fVar14 | (unique, 0x10000341, 4) | ? | — | 3084 | 3789 | 705 |
| fVar14 | (unique, 0x10000345, 4) | ? | — | 3084 | 3790 | 706 |
| fVar14 | (unique, 0x10000349, 4) | ? | — | 3084 | 3791 | 707 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 494 | 3084 | 2590 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 1244 | 3084 | 1840 |
| fVar14 | (register, 0x5160, 4) | ? | — | 71 | 1230 | 1159 |
| local_70 | (unique, 0x10000369, 4) | ? | — | 3220 | 3799 | 579 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3220 | 3220 | 0 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1317 | 1622 | 305 |
| puVar1 | (unique, 0x1000031d, 8) | ? | — | 1622 | 3782 | 2160 |
| puVar1 | (unique, 0x10000325, 8) | ? | — | 1622 | 3783 | 2161 |
| iVar2 | (unique, 0x10000313, 2) | ? | — | 3779 | 3808 | 29 |
| bVar3 | (register, 0x103, 1) | ? | — | 583 | 1770 | 1187 |
| bVar3 | (register, 0x106, 1) | ? | — | 573 | 1770 | 1197 |
| bVar3 | (register, 0x106, 1) | ? | — | 620 | 1770 | 1150 |
| bVar4 | (unique, 0x100000f5, 1) | ? | — | 814 | 3359 | 2545 |
| bVar4 | (unique, 0x100000f6, 1) | ? | — | 3359 | 3360 | 1 |
| bVar4 | (unique, 0x100000f7, 1) | ? | — | 3359 | 3361 | 2 |
| bVar4 | (register, 0x101, 1) | ? | — | 1732 | 3364 | 1632 |
| bVar4 | (register, 0x108, 1) | ? | — | 576 | 1732 | 1156 |
| bVar4 | (register, 0x108, 1) | ? | — | 623 | 1732 | 1109 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 615 | 623 | 8 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 568 | 576 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1349 | 2988 | 1639 |
| uVar5 | (register, 0x4098, 4) | ? | — | 327 | 3781 | 3454 |
| uVar5 | (register, 0x4098, 4) | ? | — | 2987 | 2988 | 1 |
| iVar6 | (unique, 0x39700, 4) | ? | — | 575 | 3206 | 2631 |
| iVar6 | (unique, 0x39700, 4) | ? | — | 574 | 3206 | 2632 |
| iVar6 | (unique, 0x39700, 4) | ? | — | 621 | 3206 | 2585 |
| iVar6 | (unique, 0x6b300, 4) | ? | — | 764 | 3358 | 2594 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1873 | 3777 | 1904 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 678 | 3809 | 3131 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1873 | 1910 | 37 |
| uVar7 | (register, 0x4040, 8) | ? | — | 385 | 1910 | 1525 |
| uVar7 | (register, 0x4040, 8) | ? | — | 588 | 1910 | 1322 |
| uVar7 | (register, 0x4040, 8) | ? | — | 591 | 1910 | 1319 |
| uVar7 | (register, 0x4040, 8) | ? | — | 678 | 1910 | 1232 |
| uVar7 | (register, 0x4040, 8) | ? | — | 650 | 1909 | 1259 |
| uVar7 | (register, 0x4040, 8) | ? | — | 702 | 1910 | 1208 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 560 | 3207 | 2647 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 360 | 3207 | 2847 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 605 | 3207 | 2602 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 762 | 1678 | 916 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 588 | 1617 | 1029 |
| uVar8 | (unique, 0x10000315, 4) | ? | — | 1620 | 3780 | 2160 |
| uVar8 | (unique, 0x10000319, 4) | ? | — | 1620 | 3781 | 2161 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1617 | 1879 | 262 |
| uVar8 | (register, 0x4050, 4) | ? | — | 560 | 1617 | 1057 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1992 | 3519 | 1527 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1992 | 3520 | 1528 |
| puVar9 | (register, 0x4058, 8) | ? | — | 659 | 3520 | 2861 |
| x | (register, 0x5000, 4) | ? | — | 155 | 3799 | 3644 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 211 | 3530 | 3319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Character | typedef GxtChar Char16 | 1 |
| y | float | 1 |
| x | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5080, 4) | 0x7ccafc | FLOAT_MULT@0x7ccbf8, FLOAT_MULT@0x7ccc00 |
| fVar11 | (register, 0x5080, 4) | 0x7cca70 | MULTIEQUAL@0x7ccafc, MULTIEQUAL@0x7ccafc, FLOAT_MULT@0x7ccd94 |
| fVar11 | (register, 0x50e0, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| fVar11 | (register, 0x50e0, 4) | 0x7ccd14 | COPY@0x7ccd1c |
| tu1 | (register, 0x5000, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| tv1 | (register, 0x5020, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| tv1 | (register, 0x5020, 4) | 0x7ccd14 | MULTIEQUAL@0x7ccdc0 |
| tu2 | (register, 0x5040, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| fVar12 | (register, 0x5060, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| fVar12 | (register, 0x5060, 4) | 0x7ccd14 | COPY@0x7ccd1c |
| fVar13 | (register, 0x5080, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| tv3 | (register, 0x50a0, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| tv3 | (register, 0x50a0, 4) | 0x7ccd14 | MULTIEQUAL@0x7ccdc0 |
| fVar14 | (register, 0x50c0, 4) | 0x7ccdc0 | CALL@0x7ccdc0 |
| puVar1 | (unique, 0x3b500, 8) | 0x7cca50 | LOAD@0x7cca54 |
| bVar3 | (register, 0x103, 1) | 0x7ccc70 | INT_NOTEQUAL@0x7ccc74 |
| bVar4 | (unique, 0x100000f5, 1) | 0x7cc9c8 | CBRANCH@0x7ccbdc, CBRANCH@0x7ccb54, CBRANCH@0x7ccc7c |
| bVar4 | (register, 0x101, 1) | 0x7ccc70 | BOOL_OR@0x7ccc74 |
| uVar5 | (register, 0x4098, 4) | 0x7cc9c8 | INT_ZEXT@0x7cca3c, SUBPIECE@0x7cca18, INT_NOTEQUAL@0x7ccb14, COPY@0x7ccb18, INT_ADD@0x7... |
| iVar6 | (unique, 0x39700, 4) | 0x7ccc70 | INT_SLESS@0x7ccc6c |
| uVar7 | (register, 0x4040, 8) | 0x7ccd6c | SUBPIECE@0x7ccd90 |
| uVar7 | (register, 0x4040, 8) | 0x7ccd4c | INT_ADD@0x7ccd58, MULTIEQUAL@0x7ccd6c |
| uVar8 | (unique, 0x24300, 4) | 0x7ccc70 | INT_SUB@0x7ccc60 |
| uVar8 | (unique, 0x3b200, 4) | 0x7ccb18 | SUBPIECE@0x7ccb1c, INT_LEFT@0x7ccb28, INT_LESS@0x7ccb68 |
| uVar8 | (unique, 0x3b200, 4) | 0x7ccc74 | INT_ZEXT@0x7ccc74 |
| puVar9 | (register, 0x4058, 8) | 0x7ccd4c | LOAD@0x7ccd4c, PTRADD@0x7ccd60 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 289

## Decompiler AST

Nodes: 1133 | Edges: 1132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc8fc | — |
| block_1 | BlockNode | B1 | 0x7ccdc4 | — |
| block_2 | BlockNode | B2 | 0x7cc958 | — |
| block_3 | BlockNode | B3 | 0x7ccdc4 | — |
| block_4 | BlockNode | B4 | 0x7cc970 | — |
| block_5 | BlockNode | B5 | 0x7ccdc4 | — |
| block_6 | BlockNode | B6 | 0x7cc988 | — |
| block_7 | BlockNode | B7 | 0x7ccdc4 | — |
| block_8 | BlockNode | B8 | 0x7cc998 | — |
| block_9 | BlockNode | B9 | 0x7ccdc4 | — |
| block_10 | BlockNode | B10 | 0x7cc9a8 | — |
| block_11 | BlockNode | B11 | 0x7cc9b4 | — |
| block_12 | BlockNode | B12 | 0x7cc9b8 | — |
| block_13 | BlockNode | B13 | 0x7cc9c4 | — |
| block_14 | BlockNode | B14 | 0x7cc9c8 | — |
| block_15 | BlockNode | B15 | 0x7cc9d4 | — |
| block_16 | BlockNode | B16 | 0x7cca2c | — |
| block_17 | BlockNode | B17 | 0x7cca50 | — |
| block_18 | BlockNode | B18 | 0x7cca50 | — |
| block_19 | BlockNode | B19 | 0x7cca08 | — |
| block_20 | BlockNode | B20 | 0x7cca70 | — |
| block_21 | BlockNode | B21 | 0x7cca9c | — |
| block_22 | BlockNode | B22 | 0x7ccaa0 | — |
| block_23 | BlockNode | B23 | 0x7ccafc | — |
| block_24 | BlockNode | B24 | 0x7ccb18 | — |
| block_25 | BlockNode | B25 | 0x7ccb18 | — |
| block_26 | BlockNode | B26 | 0x7ccbdc | — |
| block_27 | BlockNode | B27 | 0x7ccdc4 | — |
| block_28 | BlockNode | B28 | 0x7ccbe0 | — |
| block_29 | BlockNode | B29 | 0x7ccb40 | — |
| block_30 | BlockNode | B30 | 0x7ccb58 | — |
| block_31 | BlockNode | B31 | 0x7ccc7c | — |
| block_32 | BlockNode | B32 | 0x7ccdc4 | — |
| block_33 | BlockNode | B33 | 0x7ccc80 | — |
| block_34 | BlockNode | B34 | 0x7ccb64 | — |
| block_35 | BlockNode | B35 | 0x7ccde4 | — |
| block_36 | BlockNode | B36 | 0x7ccb70 | — |
| block_37 | BlockNode | B37 | 0x7ccd14 | — |
| block_38 | BlockNode | B38 | 0x7ccab0 | — |
| block_39 | BlockNode | B39 | 0x7ccc2c | — |
| block_40 | BlockNode | B40 | 0x7ccd28 | — |
| block_41 | BlockNode | B41 | 0x7ccd3c | — |
| block_42 | BlockNode | B42 | 0x7ccd4c | — |
| block_43 | BlockNode | B43 | 0x7ccd58 | — |
| block_44 | BlockNode | B44 | 0x7ccd68 | — |
| block_45 | BlockNode | B45 | 0x7ccc30 | — |
| block_46 | BlockNode | B46 | 0x7ccac4 | — |
| block_47 | BlockNode | B47 | 0x7ccc54 | — |
| block_48 | BlockNode | B48 | 0x7ccc58 | — |
| block_49 | BlockNode | B49 | 0x7ccc70 | — |
| block_50 | BlockNode | B50 | 0x7ccc74 | — |
| block_51 | BlockNode | B51 | 0x7ccc74 | — |
| block_52 | BlockNode | B52 | 0x7ccd20 | — |
| block_53 | BlockNode | B53 | 0x7ccae0 | — |
| block_54 | BlockNode | B54 | 0x7ccd6c | — |
| block_55 | BlockNode | B55 | 0x7ccdc0 | — |
| stmt_0 | StmtNode | assignment | 0x7cc8fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc8fc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cc8fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000030f, 4) (ram, 0xdcc374, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc940 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (ram, 0xdcc374, 4), (const, 0x42000000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc944 | 4 |
| expr_9 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cc94c | 5 |
| expr_11 | ExprNode | (unique, 0x199400, 4) (ram, 0xdcc374, 4), (const, 0x40000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc94c | 6 |
| expr_13 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cc94c | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5160, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cc954 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7cc954 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ccdc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc964 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cc968 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7cc96c | 12 |
| expr_25 | ExprNode | None (ram, 0x7ccdc4, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7cc978 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc978 | 14 |
| expr_29 | ExprNode | (ram, 0x98eb28, 4) (ram, 0x98eb28, 4), (const, 0x87, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cc978 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cc978 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cc978 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x87, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cc978 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc370, 4) (ram, 0xdcc370, 4), (const, 0x87, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc978 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (const, 0x87, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cc978 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc380, 4) (ram, 0xdcc380, 4), (const, 0x87, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cc978 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (const, 0x87, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cc978 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (const, 0x87, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cc978 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x87, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cc978 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x87, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cc978 | 25 |
| expr_51 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x87, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cc978 | 26 |
| expr_53 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x87, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cc978 | 27 |
| expr_55 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x87, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cc978 | 28 |
| expr_57 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x87, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cc978 | 29 |
| expr_59 | ExprNode | (unique, 0x10000313, 2) (ram, 0xdcc390, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cc97c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cc984 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7cc984 | 32 |
| expr_65 | ExprNode | None (ram, 0x7ccdc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cc98c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cc990 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7cc994 | 35 |
| expr_71 | ExprNode | None (ram, 0x7ccdc4, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cc9a4 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (ram, 0xdcc321, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7cc9a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x7ccdc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cc9ac | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x3f, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x7cc9b0 | 39 |
| expr_79 | ExprNode | None (ram, 0x7cc9b8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cc9b4 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x7cc9b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x7cc9c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cc9b8 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cc9bc | 43 |
| expr_87 | ExprNode | (unique, 0x100000f7, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7cc9c0 | 44 |
| expr_89 | ExprNode | None (ram, 0x7cc9c8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cc9c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f6, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cc9c8 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (ram, 0xdcc390, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cc9c8 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cc9c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x100000f7, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cc9cc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7cc9d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x7cca2c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cc9d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000381, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cca04 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000cd, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x7cca04 | 53 |
| expr_107 | ExprNode | None (ram, 0x7cca2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cca04 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000d3, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cca04 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ce, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cca04 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d3, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cca04 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d4, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cca08 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cca14 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 2) (unique, 0x100000c1, 2), (const, 0x20, 2) | — | — |
| stmt_120 | StmtNode | call | 0x7cca18 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x7cca18 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c1, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cca18 | 62 |
| expr_125 | ExprNode | (ram, 0x98eb28, 4) (ram, 0x98eb28, 4), (const, 0x110, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cca18 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x110, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cca18 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x110, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cca18 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x110, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cca18 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc370, 4) (ram, 0xdcc370, 4), (const, 0x110, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cca18 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (const, 0x110, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cca18 | 68 |
| expr_137 | ExprNode | (ram, 0xdcc380, 4) (ram, 0xdcc380, 4), (const, 0x110, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cca18 | 69 |
| expr_139 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (const, 0x110, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cca18 | 70 |
| expr_141 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (const, 0x110, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cca18 | 71 |
| expr_143 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x110, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7cca18 | 72 |
| expr_145 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x110, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cca18 | 73 |
| expr_147 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x110, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cca18 | 74 |
| expr_149 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x110, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cca18 | 75 |
| expr_151 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x110, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cca18 | 76 |
| expr_153 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x110, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cca24 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3d000000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7cca28 | 78 |
| expr_157 | ExprNode | None (ram, 0x7cca70, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cca3c | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4098, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cca40 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (ram, 0xdcc38e, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cca44 | 81 |
| expr_163 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xdcc428, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7cca48 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000112, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x7cca48 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cca48 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ca, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x7cca4c | 85 |
| expr_171 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xdcc428, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cca4c | 86 |
| expr_173 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000011a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x7cca4c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023a, 8), (const, 0xd1, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7cca50 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cca50 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000031d, 8), (unique, 0x10000325, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cca50 | 90 |
| expr_181 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cca50 | 91 |
| expr_183 | ExprNode | (unique, 0x10000325, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7cca54 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cca54 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cca60 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xdcc390, 2), (const, 0x2, 2) | — | — |
| stmt_190 | StmtNode | call | 0x7cca64 | 95 |
| expr_191 | ExprNode | (unique, 0x10000385, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cca64 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (unique, 0x10000385, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cca68 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3d000000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7cca6c | 98 |
| expr_197 | ExprNode | None (ram, 0x7ccafc, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cca70 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cca70 | 100 |
| expr_201 | ExprNode | (ram, 0x98eb28, 4) (ram, 0x98eb28, 4), (ram, 0x98eb28, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cca70 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cca70 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cca70 | 103 |
| expr_207 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7cca70 | 104 |
| expr_209 | ExprNode | (ram, 0xdcc370, 4) (ram, 0xdcc370, 4), (ram, 0xdcc370, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cca70 | 105 |
| expr_211 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7cca70 | 106 |
| expr_213 | ExprNode | (ram, 0xdcc380, 4) (ram, 0xdcc380, 4), (ram, 0xdcc380, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cca70 | 107 |
| expr_215 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7cca70 | 108 |
| expr_217 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cca70 | 109 |
| expr_219 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cca70 | 110 |
| expr_221 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cca70 | 111 |
| expr_223 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (ram, 0xde176c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cca70 | 112 |
| expr_225 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cca70 | 113 |
| expr_227 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cca70 | 114 |
| expr_229 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x7cca98 | 115 |
| expr_231 | ExprNode | None (ram, 0x7ccab0, 1), (unique, 0x100002ca, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cca98 | 116 |
| expr_233 | ExprNode | (unique, 0x100000cf, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cca98 | 117 |
| expr_235 | ExprNode | (unique, 0x100000d0, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cca98 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ca, 1) (unique, 0x100000cf, 1), (unique, 0x100000d0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cca9c | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x7cca9c | 120 |
| expr_241 | ExprNode | None (ram, 0x7ccafc, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ccaac | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc5e8, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x7ccaac | 122 |
| expr_245 | ExprNode | None (ram, 0x7ccafc, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ccabc | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ccac0 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000d1, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x7ccac0 | 125 |
| expr_251 | ExprNode | None (ram, 0x7ccc2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ccac0 | 126 |
| expr_253 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d5, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ccac0 | 127 |
| expr_255 | ExprNode | (unique, 0x100000d2, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ccac0 | 128 |
| expr_257 | ExprNode | (unique, 0x100000d5, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ccac0 | 129 |
| expr_259 | ExprNode | (unique, 0x100000d6, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ccac8 | 130 |
| expr_261 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x7f6c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ccacc | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ccad0 | 132 |
| expr_265 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ccad8 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ccadc | 134 |
| expr_269 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7ccadc | 135 |
| expr_271 | ExprNode | None (ram, 0x7ccc54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ccaec | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (ram, 0xde176c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ccaf4 | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (const, 0x80b7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ccaf4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7ccaf8 | 139 |
| expr_279 | ExprNode | None (ram, 0x7ccd6c, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ccafc | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x7ccafc | 141 |
| expr_283 | ExprNode | (ram, 0x98eb28, 4) (ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ccafc | 142 |
| expr_285 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ccafc | 143 |
| expr_287 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ccafc | 144 |
| expr_289 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ccafc | 145 |
| expr_291 | ExprNode | (ram, 0xdcc370, 4) (ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ccafc | 146 |
| expr_293 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ccafc | 147 |
| expr_295 | ExprNode | (ram, 0xdcc380, 4) (ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ccafc | 148 |
| expr_297 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ccafc | 149 |
| expr_299 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ccafc | 150 |
| expr_301 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ccafc | 151 |
| expr_303 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ccafc | 152 |
| expr_305 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ccafc | 153 |
| expr_307 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ccafc | 154 |
| expr_309 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ccafc | 155 |
| expr_311 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ccb0c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (ram, 0xdcc38d, 1), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ccb14 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (const, 0xd0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ccb18 | 158 |
| expr_317 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7ccb18 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ccb18 | 160 |
| expr_321 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000315, 4), (unique, 0x10000319, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ccb18 | 161 |
| expr_323 | ExprNode | (unique, 0x100000ea, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ccb18 | 162 |
| expr_325 | ExprNode | (unique, 0x10000315, 4) (unique, 0x3b200, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ccb18 | 163 |
| expr_327 | ExprNode | (unique, 0x10000319, 4) (register, 0x4098, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ccb1c | 164 |
| expr_329 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ccb1c | 165 |
| expr_331 | ExprNode | (unique, 0x7c800, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ccb20 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 4) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ccb28 | 167 |
| expr_335 | ExprNode | (unique, 0x6b300, 4) (unique, 0x3b200, 4), (const, 0x10, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ccb28 | 168 |
| expr_337 | ExprNode | (unique, 0x6b300, 4) (unique, 0x10000389, 4), (const, 0x14, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ccb28 | 169 |
| expr_339 | ExprNode | (unique, 0x10000389, 4) (unique, 0x6b300, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ccb2c | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ccb30 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (unique, 0x6b300, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ccb38 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ccb3c | 173 |
| expr_347 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000038d, 2), (const, 0x3, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x7ccb3c | 174 |
| expr_349 | ExprNode | None (ram, 0x7ccbdc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ccb3c | 175 |
| expr_351 | ExprNode | (unique, 0x1000037d, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ccb3c | 176 |
| expr_353 | ExprNode | (unique, 0x1000038d, 2) (unique, 0x10000313, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ccb48 | 177 |
| expr_355 | ExprNode | (unique, 0x100000f1, 4) (unique, 0x6b300, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ccb4c | 178 |
| expr_357 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x100000f1, 4), (const, 0x414ccccd, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7ccb54 | 179 |
| expr_359 | ExprNode | None (ram, 0x7ccc7c, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ccb5c | 180 |
| expr_361 | ExprNode | (register, 0x101, 1) (ram, 0xdcc380, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7ccb60 | 181 |
| expr_363 | ExprNode | None (ram, 0x7ccc7c, 1), (register, 0x101, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ccb68 | 182 |
| expr_365 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (const, 0xc0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7ccb6c | 183 |
| expr_367 | ExprNode | None (ram, 0x7ccde4, 1), (register, 0x105, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ccb74 | 184 |
| expr_369 | ExprNode | (unique, 0x100000fd, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ccba0 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc370, 4), (const, 0x42000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ccba0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ccba4 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ccbac | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ed, 4), (const, 0x3b09a027, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ccbb0 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (unique, 0x100000ed, 4), (const, 0x3da00000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ccbb8 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (unique, 0x100000fd, 4), (const, 0xba83126f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ccbbc | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0xbc83126f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ccbc0 | 192 |
| expr_385 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (const, 0xbc75c28f, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7ccbd8 | 193 |
| expr_387 | ExprNode | None (ram, 0x7ccd14, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ccbd8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000033d, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x7ccbdc | 195 |
| expr_391 | ExprNode | None (ram, 0x7ccdc4, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ccbec | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3d800000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ccbf0 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (ram, 0xdcc370, 4), (const, 0x42000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ccbf4 | 198 |
| expr_397 | ExprNode | (register, 0x50e0, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ccbf8 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3d800000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ccbf8 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ccbfc | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x3d800000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ccc00 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ccc00 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ccc04 | 204 |
| expr_409 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (const, 0xb8d1b717, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ccc0c | 205 |
| expr_411 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (const, 0xb8d1b717, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x7ccc28 | 206 |
| expr_413 | ExprNode | None (ram, 0x7ccdc0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ccc28 | 207 |
| expr_415 | ExprNode | (unique, 0x10000339, 4) (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ccc2c | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x7ccc2c | 209 |
| expr_419 | ExprNode | None (ram, 0x7ccd28, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ccc38 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x20, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ccc3c | 211 |
| expr_423 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ccc48 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde176c, 4), (const, 0x20, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ccc4c | 213 |
| expr_427 | ExprNode | (register, 0x106, 1) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ccc4c | 214 |
| expr_429 | ExprNode | (unique, 0x39700, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ccc4c | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x7ccc50 | 216 |
| expr_433 | ExprNode | None (ram, 0x7ccc70, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ccc54 | 217 |
| expr_435 | ExprNode | (unique, 0x30900, 4) (unique, 0x24300, 4), (const, 0xf, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ccc54 | 218 |
| expr_437 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30900, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x7ccc54 | 219 |
| expr_439 | ExprNode | None (ram, 0x7ccd20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ccc60 | 220 |
| expr_441 | ExprNode | (register, 0x4050, 4) (unique, 0x24300, 4), (const, 0x20, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ccc68 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc8fc | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 1 | 0x7cc8fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x7cc8fc | (unique, 0x1000030f, 4) = copy((ram, 0xdcc374, 4)) | (unique, 0x1000030f, 4) | (ram, 0xdcc374, 4) | inferred |
| 3 | 0x7cc940 | (register, 0x5020, 4) = float_mult((ram, 0xdcc374, 4), (const, 0x42000000, 4)) | (register, 0x5020, 4) | (ram, 0xdcc374, 4), (const, 0x42000000, 4) | inferred |
| 4 | 0x7cc944 | (register, 0x5160, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 5 | 0x7cc94c | (unique, 0x199400, 4) = float_mult((ram, 0xdcc374, 4), (const, 0x40000000, 4)) | (unique, 0x199400, 4) | (ram, 0xdcc374, 4), (const, 0x40000000, 4) | inferred |
| 6 | 0x7cc94c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 7 | 0x7cc94c | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5160, 4) | inferred |
| 8 | 0x7cc954 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x7cc954 | if ((unique, 0x2800, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x7cc964 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 11 | 0x7cc968 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x7cc96c | if ((register, 0x100, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (register, 0x100, 1) | inferred |
| 13 | 0x7cc978 | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((register, 0x4000, 2), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x1, 1) | inferred |
| 14 | 0x7cc978 | (ram, 0x98eb28, 4) = indirect((ram, 0x98eb28, 4), (const, 0x87, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4), (const, 0x87, 4) | inferred |
| 15 | 0x7cc978 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87, 4) | inferred |
| 16 | 0x7cc978 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87, 4) | inferred |
| 17 | 0x7cc978 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x87, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x87, 4) | inferred |
| 18 | 0x7cc978 | (ram, 0xdcc370, 4) = indirect((ram, 0xdcc370, 4), (const, 0x87, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4), (const, 0x87, 4) | inferred |
| 19 | 0x7cc978 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x87, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x87, 4) | inferred |
| 20 | 0x7cc978 | (ram, 0xdcc380, 4) = indirect((ram, 0xdcc380, 4), (const, 0x87, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4), (const, 0x87, 4) | inferred |
| 21 | 0x7cc978 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x87, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x87, 4) | inferred |
| 22 | 0x7cc978 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x87, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x87, 4) | inferred |
| 23 | 0x7cc978 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x87, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x87, 4) | inferred |
| 24 | 0x7cc978 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x87, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x87, 4) | inferred |
| 25 | 0x7cc978 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x87, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x87, 4) | inferred |
| 26 | 0x7cc978 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x87, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x87, 4) | inferred |
| 27 | 0x7cc978 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x87, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x87, 4) | inferred |
| 28 | 0x7cc978 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x87, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x87, 4) | inferred |
| 29 | 0x7cc978 | (unique, 0x10000313, 2) = copy((ram, 0xdcc390, 2)) | (unique, 0x10000313, 2) | (ram, 0xdcc390, 2) | inferred |
| 30 | 0x7cc97c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x7cc984 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x7cc984 | if ((unique, 0x2800, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x7cc98c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 34 | 0x7cc990 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7cc994 | if ((register, 0x100, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (register, 0x100, 1) | inferred |
| 36 | 0x7cc9a4 | (unique, 0x31300, 1) = int_notequal((ram, 0xdcc321, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdcc321, 1), (const, 0x0, 1) | inferred |
| 37 | 0x7cc9a4 | if ((unique, 0x31300, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x7cc9ac | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x3f, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x3f, 2) | inferred |
| 39 | 0x7cc9b0 | if ((register, 0x108, 1)) goto (ram, 0x7cc9b8, 1) |  | (ram, 0x7cc9b8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7cc9b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 41 | 0x7cc9b4 | if ((unique, 0x31300, 1)) goto (ram, 0x7cc9c4, 1) |  | (ram, 0x7cc9c4, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x7cc9b8 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7cc9bc | (unique, 0x100000f7, 1) = copy((const, 0x1, 1)) | (unique, 0x100000f7, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x7cc9c0 | branch((ram, 0x7cc9c8, 1)) |  | (ram, 0x7cc9c8, 1) | inferred |
| 45 | 0x7cc9c4 | (unique, 0x100000f6, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f6, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x7cc9c8 | (register, 0x40b0, 8) = int_sext((ram, 0xdcc390, 2)) | (register, 0x40b0, 8) | (ram, 0xdcc390, 2) | inferred |
| 47 | 0x7cc9c8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x7cc9c8 | (unique, 0x100000f5, 1) = phi((unique, 0x100000f7, 1), (unique, 0x100000f6, 1)) | (unique, 0x100000f5, 1) | (unique, 0x100000f7, 1), (unique, 0x100000f6, 1) | inferred |
| 49 | 0x7cc9cc | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7cc9d0 | if ((register, 0x108, 1)) goto (ram, 0x7cca2c, 1) |  | (ram, 0x7cca2c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7cc9d0 | (unique, 0x10000381, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000381, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x7cca04 | (unique, 0x31500, 1) = bool_or((unique, 0x100000cd, 1), (unique, 0x100000ce, 1)) | (unique, 0x31500, 1) | (unique, 0x100000cd, 1), (unique, 0x100000ce, 1) | inferred |
| 53 | 0x7cca04 | if ((unique, 0x31500, 1)) goto (ram, 0x7cca2c, 1) |  | (ram, 0x7cca2c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x7cca04 | (unique, 0x100000cd, 1) = bool_or((unique, 0x100000d3, 1), (unique, 0x100000d4, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000d3, 1), (unique, 0x100000d4, 1) | inferred |
| 55 | 0x7cca04 | (unique, 0x100000ce, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x100000ce, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 56 | 0x7cca04 | (unique, 0x100000d3, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x100000d3, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 57 | 0x7cca04 | (unique, 0x100000d4, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x100000d4, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 58 | 0x7cca08 | (register, 0x108, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7cca14 | (register, 0x4000, 2) = (unique, 0x100000c1, 2) + (const, 0x20, 2) | (register, 0x4000, 2) | (unique, 0x100000c1, 2), (const, 0x20, 2) | exact |
| 60 | 0x7cca18 | (register, 0x5000, 4) = (ram, 0x7cb788, 8)((register, 0x4000, 2), (register, 0x108, 1)) | (register, 0x5000, 4) | (ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0x108, 1) | inferred |
| 61 | 0x7cca18 | (unique, 0x100000c1, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x100000c1, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 62 | 0x7cca18 | (ram, 0x98eb28, 4) = indirect((ram, 0x98eb28, 4), (const, 0x110, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4), (const, 0x110, 4) | inferred |
| 63 | 0x7cca18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x110, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x110, 4) | inferred |
| 64 | 0x7cca18 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x110, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x110, 4) | inferred |
| 65 | 0x7cca18 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x110, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x110, 4) | inferred |
| 66 | 0x7cca18 | (ram, 0xdcc370, 4) = indirect((ram, 0xdcc370, 4), (const, 0x110, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4), (const, 0x110, 4) | inferred |
| 67 | 0x7cca18 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x110, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x110, 4) | inferred |
| 68 | 0x7cca18 | (ram, 0xdcc380, 4) = indirect((ram, 0xdcc380, 4), (const, 0x110, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4), (const, 0x110, 4) | inferred |
| 69 | 0x7cca18 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x110, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x110, 4) | inferred |
| 70 | 0x7cca18 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x110, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x110, 4) | inferred |
| 71 | 0x7cca18 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x110, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x110, 4) | inferred |
| 72 | 0x7cca18 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x110, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x110, 4) | inferred |
| 73 | 0x7cca18 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x110, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x110, 4) | inferred |
| 74 | 0x7cca18 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x110, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x110, 4) | inferred |
| 75 | 0x7cca18 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x110, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x110, 4) | inferred |
| 76 | 0x7cca18 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x110, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x110, 4) | inferred |
| 77 | 0x7cca24 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3d000000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3d000000, 4) | inferred |
| 78 | 0x7cca28 | branch((ram, 0x7cca70, 1)) |  | (ram, 0x7cca70, 1) | inferred |
| 79 | 0x7cca3c | (register, 0x4048, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4048, 8) | (register, 0x4098, 4) | inferred |
| 80 | 0x7cca40 | (register, 0x108, 1) = int_notequal((ram, 0xdcc38e, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xdcc38e, 1), (const, 0x1, 1) | inferred |
| 81 | 0x7cca44 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 82 | 0x7cca48 | (unique, 0x100001c2, 8) = ptradd((unique, 0x10000112, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000112, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 83 | 0x7cca48 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7cca48 | (unique, 0x24100, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ca, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 85 | 0x7cca4c | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 86 | 0x7cca4c | (unique, 0x1000023a, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000011a, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 87 | 0x7cca4c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0xd1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023a, 8), (const, 0xd1, 8) | inferred |
| 88 | 0x7cca50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7cca50 | (unique, 0x3b500, 8) = phi((unique, 0x1000031d, 8), (unique, 0x10000325, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000031d, 8), (unique, 0x10000325, 8) | inferred |
| 90 | 0x7cca50 | (unique, 0x1000031d, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000031d, 8) | (unique, 0x24100, 8) | inferred |
| 91 | 0x7cca50 | (unique, 0x10000325, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000325, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x7cca54 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 93 | 0x7cca54 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 94 | 0x7cca60 | (register, 0x108, 1) = int_equal((ram, 0xdcc390, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (ram, 0xdcc390, 2), (const, 0x2, 2) | inferred |
| 95 | 0x7cca64 | (unique, 0x10000385, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000385, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x7cca64 | (register, 0x5000, 4) = cast((unique, 0x10000385, 4)) | (register, 0x5000, 4) | (unique, 0x10000385, 4) | inferred |
| 97 | 0x7cca68 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3d000000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3d000000, 4) | inferred |
| 98 | 0x7cca6c | if ((register, 0x108, 1)) goto (ram, 0x7ccafc, 1) |  | (ram, 0x7ccafc, 1), (register, 0x108, 1) | inferred |
| 99 | 0x7cca70 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 100 | 0x7cca70 | (ram, 0x98eb28, 4) = phi((ram, 0x98eb28, 4), (ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4), (ram, 0x98eb28, 4) | inferred |
| 101 | 0x7cca70 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 102 | 0x7cca70 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 103 | 0x7cca70 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 104 | 0x7cca70 | (ram, 0xdcc370, 4) = phi((ram, 0xdcc370, 4), (ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4), (ram, 0xdcc370, 4) | inferred |
| 105 | 0x7cca70 | (ram, 0xdcc374, 4) = phi((ram, 0xdcc374, 4), (ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | inferred |
| 106 | 0x7cca70 | (ram, 0xdcc380, 4) = phi((ram, 0xdcc380, 4), (ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4), (ram, 0xdcc380, 4) | inferred |
| 107 | 0x7cca70 | (ram, 0xdcc38d, 1) = phi((ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | inferred |
| 108 | 0x7cca70 | (ram, 0xdcc38e, 1) = phi((ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | inferred |
| 109 | 0x7cca70 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 110 | 0x7cca70 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 111 | 0x7cca70 | (ram, 0xde176c, 4) = phi((ram, 0xde176c, 4), (ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (ram, 0xde176c, 4) | inferred |
| 112 | 0x7cca70 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 113 | 0x7cca70 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 114 | 0x7cca70 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 115 | 0x7cca98 | if ((unique, 0x100002ca, 1)) goto (ram, 0x7ccab0, 1) |  | (ram, 0x7ccab0, 1), (unique, 0x100002ca, 1) | inferred |
| 116 | 0x7cca98 | (unique, 0x100000cf, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x100000cf, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 117 | 0x7cca98 | (unique, 0x100000d0, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x100000d0, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 118 | 0x7cca98 | (unique, 0x100002ca, 1) = bool_or((unique, 0x100000cf, 1), (unique, 0x100000d0, 1)) | (unique, 0x100002ca, 1) | (unique, 0x100000cf, 1), (unique, 0x100000d0, 1) | inferred |
| 119 | 0x7cca9c | (unique, 0x31500, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 120 | 0x7cca9c | if ((unique, 0x31500, 1)) goto (ram, 0x7ccafc, 1) |  | (ram, 0x7ccafc, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x7ccaac | (unique, 0x31500, 1) = int_notequal((ram, 0xdcc5e8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc5e8, 1), (const, 0x0, 1) | inferred |
| 122 | 0x7ccaac | if ((unique, 0x31500, 1)) goto (ram, 0x7ccafc, 1) |  | (ram, 0x7ccafc, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x7ccabc | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x20, 4) | exact |
| 124 | 0x7ccac0 | (unique, 0x31500, 1) = bool_and((unique, 0x100000d1, 1), (unique, 0x100000d2, 1)) | (unique, 0x31500, 1) | (unique, 0x100000d1, 1), (unique, 0x100000d2, 1) | inferred |
| 125 | 0x7ccac0 | if ((unique, 0x31500, 1)) goto (ram, 0x7ccc2c, 1) |  | (ram, 0x7ccc2c, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x7ccac0 | (unique, 0x100000d1, 1) = bool_and((unique, 0x100000d5, 1), (unique, 0x100000d6, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000d5, 1), (unique, 0x100000d6, 1) | inferred |
| 127 | 0x7ccac0 | (unique, 0x100000d2, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x100000d2, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 128 | 0x7ccac0 | (unique, 0x100000d5, 1) = int_equal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x100000d5, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 129 | 0x7ccac0 | (unique, 0x100000d6, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x100000d6, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 130 | 0x7ccac8 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x7f6c, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x7f6c, 4) | exact |
| 131 | 0x7ccacc | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x20, 4) | exact |
| 132 | 0x7ccad0 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 133 | 0x7ccad8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 134 | 0x7ccadc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 135 | 0x7ccadc | if ((unique, 0x1d00, 1)) goto (ram, 0x7ccc54, 1) |  | (ram, 0x7ccc54, 1), (unique, 0x1d00, 1) | inferred |
| 136 | 0x7ccaec | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (ram, 0xde176c, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (ram, 0xde176c, 4) | exact |
| 137 | 0x7ccaf4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) - (const, 0x80b7, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0x80b7, 4) | exact |
| 138 | 0x7ccaf4 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 139 | 0x7ccaf8 | branch((ram, 0x7ccd6c, 1)) |  | (ram, 0x7ccd6c, 1) | inferred |
| 140 | 0x7ccafc | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x7ccafc | (ram, 0x98eb28, 4) = phi((ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4) | inferred |
| 142 | 0x7ccafc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 143 | 0x7ccafc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 144 | 0x7ccafc | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 145 | 0x7ccafc | (ram, 0xdcc370, 4) = phi((ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4) | inferred |
| 146 | 0x7ccafc | (ram, 0xdcc374, 4) = phi((ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | inferred |
| 147 | 0x7ccafc | (ram, 0xdcc380, 4) = phi((ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4) | inferred |
| 148 | 0x7ccafc | (ram, 0xdcc38d, 1) = phi((ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | inferred |
| 149 | 0x7ccafc | (ram, 0xdcc38e, 1) = phi((ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | inferred |
| 150 | 0x7ccafc | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 151 | 0x7ccafc | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 152 | 0x7ccafc | (ram, 0xde176c, 4) = phi((ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4) | inferred |
| 153 | 0x7ccafc | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 154 | 0x7ccafc | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 155 | 0x7ccafc | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 156 | 0x7ccb0c | (register, 0x108, 1) = int_notequal((ram, 0xdcc38d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xdcc38d, 1), (const, 0x1, 1) | inferred |
| 157 | 0x7ccb14 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0xd0, 4) | inferred |
| 158 | 0x7ccb18 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x7ccb18 | if ((unique, 0x100000ea, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000ea, 1) | inferred |
| 160 | 0x7ccb18 | (unique, 0x3b200, 4) = phi((unique, 0x10000315, 4), (unique, 0x10000319, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000315, 4), (unique, 0x10000319, 4) | inferred |
| 161 | 0x7ccb18 | (unique, 0x100000ea, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000ea, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 162 | 0x7ccb18 | (unique, 0x10000315, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000315, 4) | (unique, 0x3b200, 4) | inferred |
| 163 | 0x7ccb18 | (unique, 0x10000319, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000319, 4) | (register, 0x4098, 4) | inferred |
| 164 | 0x7ccb1c | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 165 | 0x7ccb1c | (unique, 0x7c800, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 166 | 0x7ccb20 | (unique, 0x24300, 4) = int_and((unique, 0x7cb00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 167 | 0x7ccb28 | (unique, 0x6b300, 4) = int_left((unique, 0x3b200, 4), (const, 0x10, 4)) | (unique, 0x6b300, 4) | (unique, 0x3b200, 4), (const, 0x10, 4) | inferred |
| 168 | 0x7ccb28 | (unique, 0x6b300, 4) = int_sright((unique, 0x10000389, 4), (const, 0x14, 4)) | (unique, 0x6b300, 4) | (unique, 0x10000389, 4), (const, 0x14, 4) | inferred |
| 169 | 0x7ccb28 | (unique, 0x10000389, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x10000389, 4) | (unique, 0x6b300, 4) | inferred |
| 170 | 0x7ccb2c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 171 | 0x7ccb30 | (register, 0x5020, 4) = int2float((unique, 0x6b300, 4)) | (register, 0x5020, 4) | (unique, 0x6b300, 4) | inferred |
| 172 | 0x7ccb38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 173 | 0x7ccb3c | (unique, 0x1d00, 1) = int_less((unique, 0x1000038d, 2), (const, 0x3, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000038d, 2), (const, 0x3, 2) | inferred |
| 174 | 0x7ccb3c | if ((unique, 0x1d00, 1)) goto (ram, 0x7ccbdc, 1) |  | (ram, 0x7ccbdc, 1), (unique, 0x1d00, 1) | inferred |
| 175 | 0x7ccb3c | (unique, 0x1000037d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000037d, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x7ccb3c | (unique, 0x1000038d, 2) = cast((unique, 0x10000313, 2)) | (unique, 0x1000038d, 2) | (unique, 0x10000313, 2) | inferred |
| 177 | 0x7ccb48 | (unique, 0x100000f1, 4) = int2float((unique, 0x6b300, 4)) | (unique, 0x100000f1, 4) | (unique, 0x6b300, 4) | inferred |
| 178 | 0x7ccb4c | (unique, 0x100000ed, 4) = float_div((unique, 0x100000f1, 4), (const, 0x414ccccd, 4)) | (unique, 0x100000ed, 4) | (unique, 0x100000f1, 4), (const, 0x414ccccd, 4) | inferred |
| 179 | 0x7ccb54 | if ((unique, 0x100000f5, 1)) goto (ram, 0x7ccc7c, 1) |  | (ram, 0x7ccc7c, 1), (unique, 0x100000f5, 1) | inferred |
| 180 | 0x7ccb5c | (register, 0x101, 1) = float_notequal((ram, 0xdcc380, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xdcc380, 4), (const, 0x0, 4) | inferred |
| 181 | 0x7ccb60 | if ((register, 0x101, 1)) goto (ram, 0x7ccc7c, 1) |  | (ram, 0x7ccc7c, 1), (register, 0x101, 1) | inferred |
| 182 | 0x7ccb68 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0xc0, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0xc0, 4) | inferred |
| 183 | 0x7ccb6c | if ((register, 0x105, 1)) goto (ram, 0x7ccde4, 1) |  | (ram, 0x7ccde4, 1), (register, 0x105, 1) | inferred |
| 184 | 0x7ccb74 | (unique, 0x100000fd, 4) = float_add((register, 0x5000, 4), (const, 0x3d800000, 4)) | (unique, 0x100000fd, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 185 | 0x7ccba0 | (unique, 0x176400, 4) = float_mult((ram, 0xdcc370, 4), (const, 0x42000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc370, 4), (const, 0x42000000, 4) | inferred |
| 186 | 0x7ccba0 | (stack, 0xffffffffffffff98, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x7ccba4 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x7ccbac | (register, 0x5020, 4) = float_add((unique, 0x100000ed, 4), (const, 0x3b09a027, 4)) | (register, 0x5020, 4) | (unique, 0x100000ed, 4), (const, 0x3b09a027, 4) | inferred |
| 189 | 0x7ccbb0 | (register, 0x5060, 4) = float_add((unique, 0x100000ed, 4), (const, 0x3da00000, 4)) | (register, 0x5060, 4) | (unique, 0x100000ed, 4), (const, 0x3da00000, 4) | inferred |
| 190 | 0x7ccbb8 | (register, 0x5040, 4) = float_add((unique, 0x100000fd, 4), (const, 0xba83126f, 4)) | (register, 0x5040, 4) | (unique, 0x100000fd, 4), (const, 0xba83126f, 4) | inferred |
| 191 | 0x7ccbbc | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (const, 0xbc83126f, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0xbc83126f, 4) | inferred |
| 192 | 0x7ccbc0 | (register, 0x50e0, 4) = float_add((register, 0x5060, 4), (const, 0xbc75c28f, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (const, 0xbc75c28f, 4) | inferred |
| 193 | 0x7ccbd8 | branch((ram, 0x7ccd14, 1)) |  | (ram, 0x7ccd14, 1) | inferred |
| 194 | 0x7ccbd8 | (unique, 0x1000033d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000033d, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x7ccbdc | if ((unique, 0x100000f5, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (unique, 0x100000f5, 1) | inferred |
| 196 | 0x7ccbec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3d800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3d800000, 4) | inferred |
| 197 | 0x7ccbf0 | (register, 0x5060, 4) = float_mult((ram, 0xdcc370, 4), (const, 0x42000000, 4)) | (register, 0x5060, 4) | (ram, 0xdcc370, 4), (const, 0x42000000, 4) | inferred |
| 198 | 0x7ccbf4 | (register, 0x50e0, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x7ccbf8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3d800000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3d800000, 4) | inferred |
| 200 | 0x7ccbf8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x7ccbfc | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (const, 0x3d800000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x3d800000, 4) | inferred |
| 202 | 0x7ccc00 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 203 | 0x7ccc00 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x7ccc04 | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (const, 0xb8d1b717, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (const, 0xb8d1b717, 4) | inferred |
| 205 | 0x7ccc0c | (register, 0x50e0, 4) = float_add((register, 0x50a0, 4), (const, 0xb8d1b717, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (const, 0xb8d1b717, 4) | inferred |
| 206 | 0x7ccc28 | branch((ram, 0x7ccdc0, 1)) |  | (ram, 0x7ccdc0, 1) | inferred |
| 207 | 0x7ccc28 | (unique, 0x10000339, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000339, 4) | (register, 0x5020, 4) | inferred |
| 208 | 0x7ccc2c | (unique, 0x31500, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 209 | 0x7ccc2c | if ((unique, 0x31500, 1)) goto (ram, 0x7ccd28, 1) |  | (ram, 0x7ccd28, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x7ccc38 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x20, 4) | exact |
| 211 | 0x7ccc3c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 212 | 0x7ccc48 | (unique, 0x22f00, 4) = (ram, 0xde176c, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (ram, 0xde176c, 4), (const, 0x20, 4) | exact |
| 213 | 0x7ccc4c | (register, 0x106, 1) = int_sborrow((unique, 0x22f00, 4), (unique, 0x24300, 4)) | (register, 0x106, 1) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | inferred |
| 214 | 0x7ccc4c | (unique, 0x39700, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x39700, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 215 | 0x7ccc4c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | inferred |
| 216 | 0x7ccc50 | branch((ram, 0x7ccc70, 1)) |  | (ram, 0x7ccc70, 1) | inferred |
| 217 | 0x7ccc54 | (unique, 0x30900, 4) = int_right((unique, 0x24300, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x24300, 4), (const, 0xf, 4) | inferred |
| 218 | 0x7ccc54 | (unique, 0x30c00, 1) = int_equal((unique, 0x30900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30900, 4), (const, 0x0, 4) | inferred |
| 219 | 0x7ccc54 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ccd20, 1) |  | (ram, 0x7ccd20, 1), (unique, 0x30c00, 1) | inferred |
| 220 | 0x7ccc60 | (register, 0x4050, 4) = (unique, 0x24300, 4) - (const, 0x20, 4) | (register, 0x4050, 4) | (unique, 0x24300, 4), (const, 0x20, 4) | exact |
| 221 | 0x7ccc68 | (unique, 0x22f00, 4) = (ram, 0xde176c, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (ram, 0xde176c, 4), (const, 0x20, 4) | exact |
| 222 | 0x7ccc6c | (register, 0x106, 1) = int_sborrow((unique, 0x22f00, 4), (unique, 0x24300, 4)) | (register, 0x106, 1) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | inferred |
| 223 | 0x7ccc6c | (unique, 0x39700, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x39700, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 224 | 0x7ccc6c | (register, 0x100, 1) = int_sless((unique, 0x39700, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x39700, 4), (const, 0x0, 4) | inferred |
| 225 | 0x7ccc6c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | inferred |
| 226 | 0x7ccc70 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 227 | 0x7ccc70 | (register, 0x103, 1) = phi((register, 0x106, 1), (register, 0x106, 1)) | (register, 0x103, 1) | (register, 0x106, 1), (register, 0x106, 1) | inferred |
| 228 | 0x7ccc70 | (unique, 0x39700, 4) = phi((unique, 0x39700, 4), (unique, 0x39700, 4)) | (unique, 0x39700, 4) | (unique, 0x39700, 4), (unique, 0x39700, 4) | inferred |
| 229 | 0x7ccc70 | (unique, 0x24300, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x24300, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 230 | 0x7ccc74 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 231 | 0x7ccc74 | if ((unique, 0x100000fa, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000fa, 1) | inferred |
| 232 | 0x7ccc74 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 233 | 0x7ccc74 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 234 | 0x7ccc74 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 235 | 0x7ccc74 | (unique, 0x100000fa, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x100000fa, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 236 | 0x7ccc78 | branch((ram, 0x7ccd6c, 1)) |  | (ram, 0x7ccd6c, 1) | inferred |
| 237 | 0x7ccc7c | if ((unique, 0x100000f5, 1)) goto (ram, 0x7ccdc4, 1) |  | (ram, 0x7ccdc4, 1), (unique, 0x100000f5, 1) | inferred |
| 238 | 0x7ccca4 | (register, 0x50e0, 4) = float_add((register, 0x5020, 4), (const, 0x3c75c28f, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (const, 0x3c75c28f, 4) | inferred |
| 239 | 0x7cccd0 | (register, 0x5200, 4) = float_mult((unique, 0x1000030f, 4), (const, 0x42200000, 4)) | (register, 0x5200, 4) | (unique, 0x1000030f, 4), (const, 0x42200000, 4) | inferred |
| 240 | 0x7cccd4 | (register, 0x5020, 4) = float_add((unique, 0x100000ed, 4), (const, 0x3a102de0, 4)) | (register, 0x5020, 4) | (unique, 0x100000ed, 4), (const, 0x3a102de0, 4) | inferred |
| 241 | 0x7cccd8 | (register, 0x50c0, 4) = float_add((unique, 0x100000ed, 4), (const, 0x3b09a027, 4)) | (register, 0x50c0, 4) | (unique, 0x100000ed, 4), (const, 0x3b09a027, 4) | inferred |
| 242 | 0x7cccdc | (register, 0x5220, 4) = float_add((unique, 0x100000ed, 4), (const, 0x3da00000, 4)) | (register, 0x5220, 4) | (unique, 0x100000ed, 4), (const, 0x3da00000, 4) | inferred |
| 243 | 0x7ccce8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 244 | 0x7ccce8 | (register, 0x5200, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x7cccfc | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (const, 0x3c23d70a, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0x3c23d70a, 4) | inferred |
| 246 | 0x7ccd00 | (register, 0x5080, 4) = float_add((register, 0x5220, 4), (const, 0xbb09a027, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4), (const, 0xbb09a027, 4) | inferred |
| 247 | 0x7ccd04 | (register, 0x50a0, 4) = float_add((register, 0x5220, 4), (const, 0xbc1374bc, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (const, 0xbc1374bc, 4) | inferred |
| 248 | 0x7ccd08 | (register, 0x50e0, 4) = float_add((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 249 | 0x7ccd14 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 250 | 0x7ccd14 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x7ccd14 | (register, 0x5060, 4) = phi((unique, 0x1000033d, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x1000033d, 4), (register, 0x5060, 4) | inferred |
| 252 | 0x7ccd14 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 253 | 0x7ccd14 | (stack, 0xffffffffffffff94, 4) = phi((register, 0x5040, 4), (register, 0x5200, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 254 | 0x7ccd14 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000381, 4), (register, 0x50e0, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000381, 4), (register, 0x50e0, 4) | inferred |
| 255 | 0x7ccd1c | branch((ram, 0x7ccdc0, 1)) |  | (ram, 0x7ccdc0, 1) | inferred |
| 256 | 0x7ccd1c | (unique, 0x10000331, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000331, 4) | (register, 0x5060, 4) | inferred |
| 257 | 0x7ccd1c | (unique, 0x10000345, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000345, 4) | (register, 0x5040, 4) | inferred |
| 258 | 0x7ccd1c | (unique, 0x10000351, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000351, 4) | (register, 0x50e0, 4) | inferred |
| 259 | 0x7ccd20 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7fff, 4) | inferred |
| 260 | 0x7ccd20 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 261 | 0x7ccd24 | branch((ram, 0x7ccd6c, 1)) |  | (ram, 0x7ccd6c, 1) | inferred |
| 262 | 0x7ccd30 | (register, 0x4050, 8) = int_sext((ram, 0xde176c, 4)) | (register, 0x4050, 8) | (ram, 0xde176c, 4) | inferred |
| 263 | 0x7ccd38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde176c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde176c, 4) | inferred |
| 264 | 0x7ccd38 | if ((unique, 0x2400, 1)) goto (ram, 0x7ccd68, 1) |  | (ram, 0x7ccd68, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x7ccd44 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 266 | 0x7ccd48 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 267 | 0x7ccd48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 268 | 0x7ccd4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 269 | 0x7ccd4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x7ccd4c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x7ccd50 | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 272 | 0x7ccd50 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9700, 4) | inferred |
| 273 | 0x7ccd50 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 274 | 0x7ccd54 | if ((register, 0x108, 1)) goto (ram, 0x7ccd6c, 1) |  | (ram, 0x7ccd6c, 1), (register, 0x108, 1) | inferred |
| 275 | 0x7ccd58 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 276 | 0x7ccd60 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 277 | 0x7ccd64 | (unique, 0x2400, 1) = int_sless((unique, 0x1000038f, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x1000038f, 8), (register, 0x4050, 8) | inferred |
| 278 | 0x7ccd64 | if ((unique, 0x2400, 1)) goto (ram, 0x7ccd4c, 1) |  | (ram, 0x7ccd4c, 1), (unique, 0x2400, 1) | inferred |
| 279 | 0x7ccd64 | (unique, 0x1000038f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038f, 8) | (unique, 0x23700, 8) | inferred |
| 280 | 0x7ccd68 | (register, 0x4040, 8) = copy((const, 0x1f, 8)) | (register, 0x4040, 8) | (const, 0x1f, 8) | inferred |
| 281 | 0x7ccd6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 282 | 0x7ccd8c | (register, 0x50a0, 4) = float_mult((ram, 0xdcc370, 4), (const, 0x42000000, 4)) | (register, 0x50a0, 4) | (ram, 0xdcc370, 4), (const, 0x42000000, 4) | inferred |
| 283 | 0x7ccd90 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 284 | 0x7ccd90 | (unique, 0x100002cf, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002cf, 8) | (register, 0x4040, 4) | inferred |
| 285 | 0x7ccd90 | (unique, 0x100002d7, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002d7, 8) | (register, 0x4040, 4) | inferred |
| 286 | 0x7ccd90 | (unique, 0x100002df, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002df, 8) | (register, 0x4040, 4) | inferred |
| 287 | 0x7ccd90 | (unique, 0x100002e7, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002e7, 8) | (register, 0x4040, 4) | inferred |
| 288 | 0x7ccd90 | (unique, 0x100002ef, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002ef, 8) | (register, 0x4040, 4) | inferred |
| 289 | 0x7ccd90 | (unique, 0x100002f7, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002f7, 8) | (register, 0x4040, 4) | inferred |
| 290 | 0x7ccd90 | (unique, 0x100002ff, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002ff, 8) | (register, 0x4040, 4) | inferred |
| 291 | 0x7ccd90 | (unique, 0x10000307, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000307, 8) | (register, 0x4040, 4) | inferred |
| 292 | 0x7ccd94 | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 293 | 0x7ccd98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 294 | 0x7ccd98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 295 | 0x7ccd98 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 296 | 0x7ccd98 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 297 | 0x7ccd98 | (unique, 0x1000024a, 8) = ptradd((unique, 0x10000132, 8), (unique, 0x100002cf, 8), (const, 0x30, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000132, 8), (unique, 0x100002cf, 8), (const, 0x30, 8) | inferred |
| 298 | 0x7ccd98 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 299 | 0x7ccd98 | (unique, 0x1000025a, 8) = ptradd((unique, 0x10000142, 8), (unique, 0x100002d7, 8), (const, 0x30, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000142, 8), (unique, 0x100002d7, 8), (const, 0x30, 8) | inferred |
| 300 | 0x7ccd98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025a, 8), (const, 0xc, 8) | inferred |
| 301 | 0x7ccd9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 302 | 0x7ccd9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 303 | 0x7ccd9c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 304 | 0x7ccd9c | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 305 | 0x7ccd9c | (unique, 0x1000026a, 8) = ptradd((unique, 0x10000152, 8), (unique, 0x100002df, 8), (const, 0x30, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000152, 8), (unique, 0x100002df, 8), (const, 0x30, 8) | inferred |
| 306 | 0x7ccd9c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026a, 8), (const, 0x10, 8) | inferred |
| 307 | 0x7ccd9c | (unique, 0x1000027a, 8) = ptradd((unique, 0x10000162, 8), (unique, 0x100002e7, 8), (const, 0x30, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000162, 8), (unique, 0x100002e7, 8), (const, 0x30, 8) | inferred |
| 308 | 0x7ccd9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000027a, 8), (const, 0x14, 8) | inferred |
| 309 | 0x7ccda0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 310 | 0x7ccda0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 311 | 0x7ccda0 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 312 | 0x7ccda0 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 313 | 0x7ccda0 | (unique, 0x1000028a, 8) = ptradd((unique, 0x10000172, 8), (unique, 0x100002ef, 8), (const, 0x30, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000172, 8), (unique, 0x100002ef, 8), (const, 0x30, 8) | inferred |
| 314 | 0x7ccda0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028a, 8), (const, 0x18, 8) | inferred |
| 315 | 0x7ccda0 | (unique, 0x1000029a, 8) = ptradd((unique, 0x10000182, 8), (unique, 0x100002f7, 8), (const, 0x30, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000182, 8), (unique, 0x100002f7, 8), (const, 0x30, 8) | inferred |
| 316 | 0x7ccda0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029a, 8), (const, 0x1c, 8) | inferred |
| 317 | 0x7ccda4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (ram, 0x98eb28, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (ram, 0x98eb28, 4) | inferred |
| 318 | 0x7ccda4 | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x7ccda8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 320 | 0x7ccda8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 321 | 0x7ccda8 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 322 | 0x7ccda8 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 323 | 0x7ccda8 | (unique, 0x100002aa, 8) = ptradd((unique, 0x10000192, 8), (unique, 0x100002ff, 8), (const, 0x30, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000192, 8), (unique, 0x100002ff, 8), (const, 0x30, 8) | inferred |
| 324 | 0x7ccda8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100002aa, 8), (const, 0x20, 8) | inferred |
| 325 | 0x7ccda8 | (unique, 0x100002ba, 8) = ptradd((unique, 0x100001a2, 8), (unique, 0x10000307, 8), (const, 0x30, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001a2, 8), (unique, 0x10000307, 8), (const, 0x30, 8) | inferred |
| 326 | 0x7ccda8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ba, 8), (const, 0x24, 8) | inferred |
| 327 | 0x7ccdac | (register, 0x5200, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 328 | 0x7ccdbc | (unique, 0x1000032d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000032d, 4) | (register, 0x5060, 4) | inferred |
| 329 | 0x7ccdbc | (unique, 0x10000341, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000341, 4) | (register, 0x50c0, 4) | inferred |
| 330 | 0x7ccdbc | (unique, 0x1000034d, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000034d, 4) | (register, 0x50e0, 4) | inferred |
| 331 | 0x7ccdbc | (unique, 0x10000359, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000359, 4) | (register, 0x5080, 4) | inferred |
| 332 | 0x7ccdc0 | (ram, 0x32eb80, 8)((register, 0x8, 8), (unique, 0x1000010a, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x32eb80, 8), (register, 0x8, 8), (unique, 0x1000010a, 8), (r... | inferred |
| 333 | 0x7ccdc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 334 | 0x7ccdc0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 335 | 0x7ccdc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 336 | 0x7ccdc0 | (register, 0x5060, 4) = phi((unique, 0x1000032d, 4), (unique, 0x10000331, 4), (unique, 0x10000335, 4), (unique, 0x10000339, 4)) | (register, 0x5060, 4) | (unique, 0x1000032d, 4), (unique, 0x10000331, 4), (unique, 0x100003... | inferred |
| 337 | 0x7ccdc0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 338 | 0x7ccdc0 | (register, 0x50c0, 4) = phi((unique, 0x10000341, 4), (unique, 0x10000345, 4), (unique, 0x10000349, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000341, 4), (unique, 0x10000345, 4), (unique, 0x100003... | inferred |
| 339 | 0x7ccdc0 | (register, 0x50e0, 4) = phi((unique, 0x1000034d, 4), (unique, 0x10000351, 4), (unique, 0x10000355, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x1000034d, 4), (unique, 0x10000351, 4), (unique, 0x100003... | inferred |
| 340 | 0x7ccdc0 | (register, 0x5080, 4) = phi((unique, 0x10000359, 4), (unique, 0x1000037d, 4), (unique, 0x1000037d, 4), (unique, 0x1000037d, 4)) | (register, 0x5080, 4) | (unique, 0x10000359, 4), (unique, 0x1000037d, 4), (unique, 0x100003... | inferred |
| 341 | 0x7ccdc0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000369, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000369, 4), (const, 0x1ee, 4) | inferred |
| 342 | 0x7ccdc0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ee, 4) | inferred |
| 343 | 0x7ccdc0 | (stack, 0xffffffffffffff94, 4) = phi((register, 0x5200, 4), (stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4), (register, 0x50e0, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff94, 4), (register, 0... | inferred |
| 344 | 0x7ccdc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4) | inferred |
| 345 | 0x7ccdc0 | (stack, 0xffffffffffffff98, 4) = phi((register, 0x5220, 4), (stack, 0xffffffffffffff98, 4), (register, 0x5020, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff98, 4), (register, 0... | inferred |
| 346 | 0x7ccdc0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4) | inferred |
| 347 | 0x7ccdc0 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000381, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x10000381, 4), (unique, 0x10000381, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000381, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0... | inferred |
| 348 | 0x7ccdc0 | (ram, 0x98eb28, 4) = indirect((ram, 0x98eb28, 4), (const, 0x1ee, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4), (const, 0x1ee, 4) | inferred |
| 349 | 0x7ccdc0 | (ram, 0x98eb28, 4) = phi((ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0x98eb28, 4), (ram, 0... | inferred |
| 350 | 0x7ccdc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ee, 4) | inferred |
| 351 | 0x7ccdc0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 352 | 0x7ccdc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ee, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | inferred |
| 353 | 0x7ccdc0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 354 | 0x7ccdc0 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x1ee, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x1ee, 4) | inferred |
| 355 | 0x7ccdc0 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0... | inferred |
| 356 | 0x7ccdc0 | (ram, 0xdcc370, 4) = indirect((ram, 0xdcc370, 4), (const, 0x1ee, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4), (const, 0x1ee, 4) | inferred |
| 357 | 0x7ccdc0 | (ram, 0xdcc370, 4) = phi((ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0xdcc370, 4), (ram, 0... | inferred |
| 358 | 0x7ccdc0 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x1ee, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x1ee, 4) | inferred |
| 359 | 0x7ccdc0 | (ram, 0xdcc374, 4) = phi((ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0... | inferred |
| 360 | 0x7ccdc0 | (ram, 0xdcc380, 4) = indirect((ram, 0xdcc380, 4), (const, 0x1ee, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4), (const, 0x1ee, 4) | inferred |
| 361 | 0x7ccdc0 | (ram, 0xdcc380, 4) = phi((ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0xdcc380, 4), (ram, 0... | inferred |
| 362 | 0x7ccdc0 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x1ee, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x1ee, 4) | inferred |
| 363 | 0x7ccdc0 | (ram, 0xdcc38d, 1) = phi((ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0... | inferred |
| 364 | 0x7ccdc0 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x1ee, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x1ee, 4) | inferred |
| 365 | 0x7ccdc0 | (ram, 0xdcc38e, 1) = phi((ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0... | inferred |
| 366 | 0x7ccdc0 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x1ee, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x1ee, 4) | inferred |
| 367 | 0x7ccdc0 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0... | inferred |
| 368 | 0x7ccdc0 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x1ee, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x1ee, 4) | inferred |
| 369 | 0x7ccdc0 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0... | inferred |
| 370 | 0x7ccdc0 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x1ee, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x1ee, 4) | inferred |
| 371 | 0x7ccdc0 | (ram, 0xde176c, 4) = phi((ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0... | inferred |
| 372 | 0x7ccdc0 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x1ee, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x1ee, 4) | inferred |
| 373 | 0x7ccdc0 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0... | inferred |
| 374 | 0x7ccdc0 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x1ee, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x1ee, 4) | inferred |
| 375 | 0x7ccdc0 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0... | inferred |
| 376 | 0x7ccdc0 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x1ee, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x1ee, 4) | inferred |
| 377 | 0x7ccdc0 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0... | inferred |
| 378 | 0x7ccdc0 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc364, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xdcc364, 8) | inferred |
| 379 | 0x7ccdc0 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x14, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x14, 8) | inferred |
| 380 | 0x7ccdc0 | (unique, 0x10000369, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000369, 4) | (register, 0x5000, 4) | inferred |
| 381 | 0x7ccdc4 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 382 | 0x7ccdc4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 383 | 0x7ccdc4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 384 | 0x7ccdc4 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 385 | 0x7ccdc4 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 386 | 0x7ccdc4 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 387 | 0x7ccdc4 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 388 | 0x7ccdc4 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 389 | 0x7ccdc4 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 390 | 0x7ccdc4 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 391 | 0x7ccdc4 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 392 | 0x7ccdc4 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 393 | 0x7ccdc4 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 394 | 0x7ccdc4 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 395 | 0x7ccdc4 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 396 | 0x7ccde0 | return  |  | (const, 0x0, 8) | inferred |
| 397 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 398 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 399 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 400 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 401 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 402 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 403 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 404 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 405 | 0x7ccde0 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 406 | 0x7ccde0 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 407 | 0x7ccde0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 408 | 0x7ccde0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 409 | 0x7ccde0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 410 | 0x7ccde0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 411 | 0x7ccde0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 412 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 413 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 414 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 415 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 416 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 417 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 418 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 419 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 420 | 0x7ccde0 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 421 | 0x7ccde0 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 422 | 0x7ccde0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 423 | 0x7ccde0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 424 | 0x7ccde0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 425 | 0x7ccde0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 426 | 0x7ccde0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 427 | 0x7ccde0 | return  |  | (const, 0x0, 8) | inferred |
| 428 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 429 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 430 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 431 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 432 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 433 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 434 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 435 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 436 | 0x7ccde0 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 437 | 0x7ccde0 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 438 | 0x7ccde0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 439 | 0x7ccde0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 440 | 0x7ccde0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 441 | 0x7ccde0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 442 | 0x7ccde0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 443 | 0x7ccde0 | return  |  | (const, 0x0, 8) | inferred |
| 444 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 445 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 446 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 447 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 448 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 449 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 450 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 451 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 452 | 0x7ccde0 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 453 | 0x7ccde0 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 454 | 0x7ccde0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 455 | 0x7ccde0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 456 | 0x7ccde0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 457 | 0x7ccde0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 458 | 0x7ccde0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 459 | 0x7ccde0 | return  |  | (const, 0x0, 8) | inferred |
| 460 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 461 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 462 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 463 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 464 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 465 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 466 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 467 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 468 | 0x7ccde0 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 469 | 0x7ccde0 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 470 | 0x7ccde0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 471 | 0x7ccde0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 472 | 0x7ccde0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 473 | 0x7ccde0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 474 | 0x7ccde0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 475 | 0x7ccde0 | return  |  | (const, 0x0, 8) | inferred |
| 476 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 477 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 478 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 479 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 480 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 481 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 482 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 483 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |
| 484 | 0x7ccde0 | (ram, 0xdcc38e, 1) = copy((ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1) | inferred |
| 485 | 0x7ccde0 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |
| 486 | 0x7ccde0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 487 | 0x7ccde0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 488 | 0x7ccde0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 489 | 0x7ccde0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 490 | 0x7ccde0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 491 | 0x7ccde0 | return  |  | (const, 0x0, 8) | inferred |
| 492 | 0x7ccde0 | (ram, 0x98eb28, 4) = copy((ram, 0x98eb28, 4)) | (ram, 0x98eb28, 4) | (ram, 0x98eb28, 4) | inferred |
| 493 | 0x7ccde0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 494 | 0x7ccde0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 495 | 0x7ccde0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 496 | 0x7ccde0 | (ram, 0xdcc370, 4) = copy((ram, 0xdcc370, 4)) | (ram, 0xdcc370, 4) | (ram, 0xdcc370, 4) | inferred |
| 497 | 0x7ccde0 | (ram, 0xdcc374, 4) = copy((ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4) | inferred |
| 498 | 0x7ccde0 | (ram, 0xdcc380, 4) = copy((ram, 0xdcc380, 4)) | (ram, 0xdcc380, 4) | (ram, 0xdcc380, 4) | inferred |
| 499 | 0x7ccde0 | (ram, 0xdcc38d, 1) = copy((ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc8fc\n0x7cc954"]
    BB1["Block 1\n0x7ccdc4\n0x7ccde0"]
    BB2["Block 2\n0x7cc958\n0x7cc96c"]
    BB3["Block 3\n0x7ccdc4\n0x7ccde0"]
    BB4["Block 4\n0x7cc970\n0x7cc984"]
    BB5["Block 5\n0x7ccdc4\n0x7ccde0"]
    BB6["Block 6\n0x7cc988\n0x7cc994"]
    BB7["Block 7\n0x7ccdc4\n0x7ccde0"]
    BB8["Block 8\n0x7cc998\n0x7cc9a4"]
    BB9["Block 9\n0x7ccdc4\n0x7ccde0"]
    BB10["Block 10\n0x7cc9a8\n0x7cc9b0"]
    BB11["Block 11\n0x7cc9b4\n0x7cc9b4"]
    BB12["Block 12\n0x7cc9b8\n0x7cc9c0"]
    BB13["Block 13\n0x7cc9c4\n0x7cc9c4"]
    BB14["Block 14\n0x7cc9c8\n0x7cc9d0"]
    BB15["Block 15\n0x7cc9d4\n0x7cca04"]
    BB16["Block 16\n0x7cca2c\n0x7cca50"]
    BB17["Block 17\n0x7cca50\n0x7cca50"]
    BB18["Block 18\n0x7cca50\n0x7cca6c"]
    BB19["Block 19\n0x7cca08\n0x7cca28"]
    BB20["Block 20\n0x7cca70\n0x7cca98"]
    BB21["Block 21\n0x7cca9c\n0x7cca9c"]
    BB22["Block 22\n0x7ccaa0\n0x7ccaac"]
    BB23["Block 23\n0x7ccafc\n0x7ccb18"]
    BB24["Block 24\n0x7ccb18\n0x7ccb18"]
    BB25["Block 25\n0x7ccb18\n0x7ccb3c"]
    BB26["Block 26\n0x7ccbdc\n0x7ccbdc"]
    BB27["Block 27\n0x7ccdc4\n0x7ccde0"]
    BB28["Block 28\n0x7ccbe0\n0x7ccc28"]
    BB29["Block 29\n0x7ccb40\n0x7ccb54"]
    BB30["Block 30\n0x7ccb58\n0x7ccb60"]
    BB31["Block 31\n0x7ccc7c\n0x7ccc7c"]
    BB32["Block 32\n0x7ccdc4\n0x7ccde0"]
    BB33["Block 33\n0x7ccc80\n0x7ccd10"]
    BB34["Block 34\n0x7ccb64\n0x7ccb6c"]
    BB35["Block 35\n0x7ccde4\n0x7cce58"]
    BB36["Block 36\n0x7ccb70\n0x7ccbd8"]
    BB37["Block 37\n0x7ccd14\n0x7ccd1c"]
    BB38["Block 38\n0x7ccab0\n0x7ccac0"]
    BB39["Block 39\n0x7ccc2c\n0x7ccc2c"]
    BB40["Block 40\n0x7ccd28\n0x7ccd38"]
    BB41["Block 41\n0x7ccd3c\n0x7ccd48"]
    BB42["Block 42\n0x7ccd4c\n0x7ccd54"]
    BB43["Block 43\n0x7ccd58\n0x7ccd64"]
    BB44["Block 44\n0x7ccd68\n0x7ccd68"]
    BB45["Block 45\n0x7ccc30\n0x7ccc50"]
    BB46["Block 46\n0x7ccac4\n0x7ccadc"]
    BB47["Block 47\n0x7ccc54\n0x7ccc54"]
    BB48["Block 48\n0x7ccc58\n0x7ccc6c"]
    BB49["Block 49\n0x7ccc70\n0x7ccc74"]
    BB50["Block 50\n0x7ccc74\n0x7ccc74"]
    BB51["Block 51\n0x7ccc74\n0x7ccc78"]
    BB52["Block 52\n0x7ccd20\n0x7ccd24"]
    BB53["Block 53\n0x7ccae0\n0x7ccaf8"]
    BB54["Block 54\n0x7ccd6c\n0x7ccdbc"]
    BB55["Block 55\n0x7ccdc0\n0x7ccde0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB32
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB32
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB32
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB32
    BB28 -->|"fallthrough"| BB55
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB55
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB55
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB54
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB42
    BB44 -->|"fallthrough"| BB54
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB53
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc8fc | 0x7cc954 | 0 | 2 |
| 1 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 2 | 0x7cc958 | 0x7cc96c | 1 | 2 |
| 3 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 4 | 0x7cc970 | 0x7cc984 | 1 | 2 |
| 5 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 6 | 0x7cc988 | 0x7cc994 | 1 | 2 |
| 7 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 8 | 0x7cc998 | 0x7cc9a4 | 1 | 2 |
| 9 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 10 | 0x7cc9a8 | 0x7cc9b0 | 1 | 2 |
| 11 | 0x7cc9b4 | 0x7cc9b4 | 1 | 2 |
| 12 | 0x7cc9b8 | 0x7cc9c0 | 2 | 1 |
| 13 | 0x7cc9c4 | 0x7cc9c4 | 1 | 1 |
| 14 | 0x7cc9c8 | 0x7cc9d0 | 2 | 2 |
| 15 | 0x7cc9d4 | 0x7cca04 | 1 | 2 |
| 16 | 0x7cca2c | 0x7cca50 | 2 | 2 |
| 17 | 0x7cca50 | 0x7cca50 | 1 | 1 |
| 18 | 0x7cca50 | 0x7cca6c | 2 | 2 |
| 19 | 0x7cca08 | 0x7cca28 | 1 | 1 |
| 20 | 0x7cca70 | 0x7cca98 | 2 | 2 |
| 21 | 0x7cca9c | 0x7cca9c | 1 | 2 |
| 22 | 0x7ccaa0 | 0x7ccaac | 1 | 2 |
| 23 | 0x7ccafc | 0x7ccb18 | 3 | 2 |
| 24 | 0x7ccb18 | 0x7ccb18 | 1 | 1 |
| 25 | 0x7ccb18 | 0x7ccb3c | 2 | 2 |
| 26 | 0x7ccbdc | 0x7ccbdc | 1 | 2 |
| 27 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 28 | 0x7ccbe0 | 0x7ccc28 | 1 | 1 |
| 29 | 0x7ccb40 | 0x7ccb54 | 1 | 2 |
| 30 | 0x7ccb58 | 0x7ccb60 | 1 | 2 |
| 31 | 0x7ccc7c | 0x7ccc7c | 2 | 2 |
| 32 | 0x7ccdc4 | 0x7ccde0 | 1 | 0 |
| 33 | 0x7ccc80 | 0x7ccd10 | 1 | 1 |
| 34 | 0x7ccb64 | 0x7ccb6c | 1 | 2 |
| 35 | 0x7ccde4 | 0x7cce58 | 1 | 1 |
| 36 | 0x7ccb70 | 0x7ccbd8 | 1 | 1 |
| 37 | 0x7ccd14 | 0x7ccd1c | 2 | 1 |
| 38 | 0x7ccab0 | 0x7ccac0 | 2 | 2 |
| 39 | 0x7ccc2c | 0x7ccc2c | 1 | 2 |
| 40 | 0x7ccd28 | 0x7ccd38 | 1 | 2 |
| 41 | 0x7ccd3c | 0x7ccd48 | 1 | 1 |
| 42 | 0x7ccd4c | 0x7ccd54 | 2 | 2 |
| 43 | 0x7ccd58 | 0x7ccd64 | 1 | 2 |
| 44 | 0x7ccd68 | 0x7ccd68 | 2 | 1 |
| 45 | 0x7ccc30 | 0x7ccc50 | 1 | 1 |
| 46 | 0x7ccac4 | 0x7ccadc | 1 | 2 |
| 47 | 0x7ccc54 | 0x7ccc54 | 1 | 2 |
| 48 | 0x7ccc58 | 0x7ccc6c | 1 | 1 |
| 49 | 0x7ccc70 | 0x7ccc74 | 2 | 2 |
| 50 | 0x7ccc74 | 0x7ccc74 | 1 | 1 |
| 51 | 0x7ccc74 | 0x7ccc78 | 2 | 1 |
| 52 | 0x7ccd20 | 0x7ccd24 | 1 | 1 |
| 53 | 0x7ccae0 | 0x7ccaf8 | 1 | 1 |
| 54 | 0x7ccd6c | 0x7ccdbc | 5 | 1 |
| 55 | 0x7ccdc0 | 0x7ccde0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc8fc\n0x7cc957"]
    BB1["Block 1\n0x7cc958\n0x7cc96f"]
    BB2["Block 2\n0x7cc970\n0x7cc987"]
    BB3["Block 3\n0x7cc988\n0x7cc997"]
    BB4["Block 4\n0x7cc998\n0x7cc9a7"]
    BB5["Block 5\n0x7cc9a8\n0x7cc9b3"]
    BB6["Block 6\n0x7cc9b4\n0x7cc9b7"]
    BB7["Block 7\n0x7cc9b8\n0x7cc9c3"]
    BB8["Block 8\n0x7cc9c4\n0x7cc9c7"]
    BB9["Block 9\n0x7cc9c8\n0x7cc9d3"]
    BB10["Block 10\n0x7cc9d4\n0x7cca07"]
    BB11["Block 11\n0x7cca08\n0x7cca2b"]
    BB12["Block 12\n0x7cca2c\n0x7cca6f"]
    BB13["Block 13\n0x7cca70\n0x7cca9b"]
    BB14["Block 14\n0x7cca9c\n0x7cca9f"]
    BB15["Block 15\n0x7ccaa0\n0x7ccaaf"]
    BB16["Block 16\n0x7ccab0\n0x7ccac3"]
    BB17["Block 17\n0x7ccac4\n0x7ccadf"]
    BB18["Block 18\n0x7ccae0\n0x7ccafb"]
    BB19["Block 19\n0x7ccafc\n0x7ccb3f"]
    BB20["Block 20\n0x7ccb40\n0x7ccb57"]
    BB21["Block 21\n0x7ccb58\n0x7ccb63"]
    BB22["Block 22\n0x7ccb64\n0x7ccb6f"]
    BB23["Block 23\n0x7ccb70\n0x7ccbdb"]
    BB24["Block 24\n0x7ccbdc\n0x7ccbdf"]
    BB25["Block 25\n0x7ccbe0\n0x7ccc2b"]
    BB26["Block 26\n0x7ccc2c\n0x7ccc2f"]
    BB27["Block 27\n0x7ccc30\n0x7ccc53"]
    BB28["Block 28\n0x7ccc54\n0x7ccc57"]
    BB29["Block 29\n0x7ccc58\n0x7ccc6f"]
    BB30["Block 30\n0x7ccc70\n0x7ccc7b"]
    BB31["Block 31\n0x7ccc7c\n0x7ccc7f"]
    BB32["Block 32\n0x7ccc80\n0x7ccd13"]
    BB33["Block 33\n0x7ccd14\n0x7ccd1f"]
    BB34["Block 34\n0x7ccd20\n0x7ccd27"]
    BB35["Block 35\n0x7ccd28\n0x7ccd3b"]
    BB36["Block 36\n0x7ccd3c\n0x7ccd4b"]
    BB37["Block 37\n0x7ccd4c\n0x7ccd57"]
    BB38["Block 38\n0x7ccd58\n0x7ccd67"]
    BB39["Block 39\n0x7ccd68\n0x7ccd6b"]
    BB40["Block 40\n0x7ccd6c\n0x7ccdbf"]
    BB41["Block 41\n0x7ccdc0\n0x7ccdc3"]
    BB42["Block 42\n0x7ccdc4\n0x7ccde3"]
    BB43["Block 43\n0x7ccde4\n0x7cce5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB42
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB42
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB42
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB40
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB41
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"CONDITIONAL JUMP"| BB42
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB41
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc8fc | 0x7cc957 | 23 |
| 1 | 0x7cc958 | 0x7cc96f | 6 |
| 2 | 0x7cc970 | 0x7cc987 | 6 |
| 3 | 0x7cc988 | 0x7cc997 | 4 |
| 4 | 0x7cc998 | 0x7cc9a7 | 4 |
| 5 | 0x7cc9a8 | 0x7cc9b3 | 3 |
| 6 | 0x7cc9b4 | 0x7cc9b7 | 1 |
| 7 | 0x7cc9b8 | 0x7cc9c3 | 3 |
| 8 | 0x7cc9c4 | 0x7cc9c7 | 1 |
| 9 | 0x7cc9c8 | 0x7cc9d3 | 3 |
| 10 | 0x7cc9d4 | 0x7cca07 | 13 |
| 11 | 0x7cca08 | 0x7cca2b | 9 |
| 12 | 0x7cca2c | 0x7cca6f | 17 |
| 13 | 0x7cca70 | 0x7cca9b | 11 |
| 14 | 0x7cca9c | 0x7cca9f | 1 |
| 15 | 0x7ccaa0 | 0x7ccaaf | 4 |
| 16 | 0x7ccab0 | 0x7ccac3 | 5 |
| 17 | 0x7ccac4 | 0x7ccadf | 7 |
| 18 | 0x7ccae0 | 0x7ccafb | 7 |
| 19 | 0x7ccafc | 0x7ccb3f | 17 |
| 20 | 0x7ccb40 | 0x7ccb57 | 6 |
| 21 | 0x7ccb58 | 0x7ccb63 | 3 |
| 22 | 0x7ccb64 | 0x7ccb6f | 3 |
| 23 | 0x7ccb70 | 0x7ccbdb | 27 |
| 24 | 0x7ccbdc | 0x7ccbdf | 1 |
| 25 | 0x7ccbe0 | 0x7ccc2b | 19 |
| 26 | 0x7ccc2c | 0x7ccc2f | 1 |
| 27 | 0x7ccc30 | 0x7ccc53 | 9 |
| 28 | 0x7ccc54 | 0x7ccc57 | 1 |
| 29 | 0x7ccc58 | 0x7ccc6f | 6 |
| 30 | 0x7ccc70 | 0x7ccc7b | 3 |
| 31 | 0x7ccc7c | 0x7ccc7f | 1 |
| 32 | 0x7ccc80 | 0x7ccd13 | 37 |
| 33 | 0x7ccd14 | 0x7ccd1f | 3 |
| 34 | 0x7ccd20 | 0x7ccd27 | 2 |
| 35 | 0x7ccd28 | 0x7ccd3b | 5 |
| 36 | 0x7ccd3c | 0x7ccd4b | 4 |
| 37 | 0x7ccd4c | 0x7ccd57 | 3 |
| 38 | 0x7ccd58 | 0x7ccd67 | 4 |
| 39 | 0x7ccd68 | 0x7ccd6b | 1 |
| 40 | 0x7ccd6c | 0x7ccdbf | 21 |
| 41 | 0x7ccdc0 | 0x7ccdc3 | 1 |
| 42 | 0x7ccdc4 | 0x7ccde3 | 8 |
| 43 | 0x7ccde4 | 0x7cce5b | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 19 |
| 20 | 21 |
| 21 | 22 |
| 25 | 26 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |
| 29 | 37 |
| 20 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 40 | 44 |
| 39 | 45 |
| 38 | 46 |
| 46 | 47 |
| 47 | 48 |
| 38 | 49 |
| 47 | 52 |
| 46 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Character | typedef GxtChar Char16 |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc080, 8) |
| call_arg | callee: (ram, 0x7cb788, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32eb80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintChar["PrintChar"]
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> PrintChar
    GetCharacterSize_callee["GetCharacterSize"]
    PrintChar -->|"call"| GetCharacterSize_callee
    GetJapaneseWidth_callee["GetJapaneseWidth"]
    PrintChar -->|"call"| GetJapaneseWidth_callee
    None_callee[""]
    PrintChar -->|"call"| None_callee
    AddToBuffer_callee["AddToBuffer"]
    PrintChar -->|"call"| AddToBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7cc978` | No | No |  |
| `GetJapaneseWidth` | `—` | `0x7cb788` | `0x7cca18` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7cca64` | No | No |  |
| `AddToBuffer` | `CSprite2d` | `0x32eb80` | `0x7ccdc0` | No | Yes | AddToBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886420` | — | — | INDIRECTION | No | Yes |
| `0x909f40` | — | — | DATA | No | Yes |
| `0x7cd374` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |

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

