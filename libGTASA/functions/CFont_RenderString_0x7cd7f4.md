# Function: `RenderString`

> **Qualified Name:** `CFont::RenderString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cd7f4` |
| **Signature** | `void RenderString(float x, float y, GxtChar * pCharacterStart, GxtChar * pCharacterEnd, float PixelsToAdd)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 392 |
| **Body Range** | `0x7cd7f4` .. `0x7cde13` |

## Function Metadata

**Comment:**

font.cpp:1254
DWARF DIE: 122fd29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cd7f4
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void RenderString(float x, float y, GxtChar * pCharacterStart, GxtChar * pCharacterEnd, float PixelsToAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFontBuffer @ 0x7ccea0 | CFont
 * CALLEE: RenderString @ 0x7cd7f4 | CFont
 * CALLEE: ParseToken @ 0x7cd4c8 | CFont
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined1 | undefined1
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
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
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base
pack()
Structure RwRGBA_Base {
   0   anon_union_4_2_77b2c258_for_RwRGB | /DWARF/bacolor.h/RwRGBA_Base
pack()
Structure RwRGBA_Base {
   0   anon_union_4_2_77b2c258_for_RwRGBA_Base_0   4   field_0   ""
}
Length: 4 Alignment: 1
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xde1b78 | pFontBufferPosn | write | type:../types_typedefs/GxtChar.md | doc:../global_variables/pFontBufferPosn.md
 */

/* font.cpp:1254
   DWARF DIE: 122fd29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::RenderString(float x,float y,GxtChar *pCharacterStart,GxtChar *pCharacterEnd,
                        float PixelsToAdd)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  CRGBA CVar4;
  undefined1 uVar5;
  Int8 IVar6;
  Int8 IVar7;
  GxtChar *pGVar8;
  GxtChar *pGVar9;
  ulong uVar10;
  ulong uVar11;
  GxtChar *pGVar12;
  ulong uVar14;
  long lVar15;
  RwUInt8 RVar16;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar17;
  undefined1 uVar18;
  uint uVar19;
  undefined1 uVar20;
  uint uVar21;
  undefined1 uVar22;
  undefined8 uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  RwRGBA_Base local_94;
  GxtChar *pGVar13;
  uint uVar23;
  
                    /* Unresolved local var: CFontRenderState * pFontRenderState@[???]
                       Unresolved local var: CRGBA ColourInUse@[???] */
  aVar17 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
           Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  if (RenderState.Style != (ushort)Details.Style) {
    RenderFontBuffer();
    RenderState.Style = (int16)Details.Style;
  }
  IVar7 = Details.EdgeAmount;
  IVar6 = Details.DropAmount;
  CVar4.super_RwRGBA.super_RwRGBA_Base.field_0 =
       Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  if (Details.DropAmount == '\0') {
    if (Details.EdgeAmount == '\0') goto LAB_007cdb88;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CRGBA colour@[???]
                       Unresolved local var: Int16 edgeAmount@[???] */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    Details.Shadow = '\x01';
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    Details.EdgeAmount = '\0';
    if (Details.Slope == 0.0) {
      fVar25 = (float)(int)IVar7;
    }
    else {
      fVar25 = (float)(int)IVar7;
      Details.SlopeRefX = Details.SlopeRefX + fVar25 * ((float)RsGlobal.screenWidth / 640.0);
      Details.SlopeRefY = Details.SlopeRefY + fVar25 * ((float)RsGlobal.screenHeight / 448.0);
    }
    RenderString(x + fVar25 * ((float)RsGlobal.screenWidth / 640.0),
                 y - fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    RenderString(x - fVar25 * ((float)RsGlobal.screenWidth / 640.0),
                 y - fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    RenderString(x + fVar25 * ((float)RsGlobal.screenWidth / 640.0),
                 y + fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    RenderString(x - fVar25 * ((float)RsGlobal.screenWidth / 640.0),
                 y + fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    RenderString(x + fVar25 * ((float)RsGlobal.screenWidth / 640.0),y,pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    RenderString(x - fVar25 * ((float)RsGlobal.screenWidth / 640.0),y,pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    RenderString(x,y + fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd
                 ,PixelsToAdd);
    RenderString(x,y - fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd
                 ,PixelsToAdd);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    Details.EdgeAmount = IVar7;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CRGBA colour@[???]
                       Unresolved local var: Int16 dropAmount@[???] */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    Details.Shadow = '\x01';
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    Details.DropAmount = '\0';
    if (Details.Slope == 0.0) {
      fVar25 = (float)(int)IVar6;
    }
    else {
      fVar25 = (float)(int)IVar6;
      Details.SlopeRefX = Details.SlopeRefX + fVar25 * ((float)RsGlobal.screenWidth / 640.0);
      Details.SlopeRefY = Details.SlopeRefY + fVar25 * ((float)RsGlobal.screenHeight / 448.0);
    }
    RenderString(x + fVar25 * ((float)RsGlobal.screenWidth / 640.0),
                 y + fVar25 * ((float)RsGlobal.screenHeight / 448.0),pCharacterStart,pCharacterEnd,
                 PixelsToAdd);
    Details.DropAmount = IVar6;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  }
  Details.Shadow = '\0';
LAB_007cdb88:
  Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0 =
       CVar4.super_RwRGBA.super_RwRGBA_Base.field_0;
  if ((GxtChar *)
      ((long)&pFontBufferPosn +
      (-0x1a - ((ulong)((long)pCharacterEnd - (long)pCharacterStart) >> 1)) * 2) <= pFontBufferPosn)
  {
    RenderFontBuffer();
  }
  pGVar8 = pFontBufferPosn;
  *(float *)(pFontBufferPosn + 2) = x;
  *(float *)(pGVar8 + 4) = y;
  uVar23 = (uint)aVar17 >> 0x18;
  uVar22 = aVar17.field_0.alpha;
  uVar21 = (uint)aVar17 >> 0x10;
  uVar20 = aVar17.field_0.blue;
  uVar19 = (uint)aVar17 >> 8;
  uVar18 = aVar17.field_0.green;
  *(float *)(pGVar8 + 6) = Details.ScaleX;
  *(float *)(pGVar8 + 8) = Details.ScaleY;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  *(RwUInt8 *)(pGVar8 + 10) = Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  *(RwUInt8 *)((long)pGVar8 + 0x15) =
       Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  *(RwUInt8 *)(pGVar8 + 0xb) = Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  uVar5 = Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  *(float *)(pGVar8 + 0xc) = PixelsToAdd;
  *(undefined1 *)((long)pGVar8 + 0x17) = uVar5;
  *(float *)(pGVar8 + 0xe) = Details.Slope;
  *(float *)(pGVar8 + 0x10) = Details.SlopeRefX;
  *(float *)(pGVar8 + 0x12) = Details.SlopeRefY;
  *(uint8 *)((long)pGVar8 + 0x29) = Details.ExtraFont;
  *(bool8 *)(pGVar8 + 0x15) = Details.Proportional;
  pGVar8[0x16] = (ushort)Details.Style;
  *(bool8 *)(pGVar8 + 0x14) = Details.Shadow;
  *(Int8 *)(pGVar8 + 0x17) = Details.EdgeSpace;
  pGVar8 = pFontBufferPosn + 0x18;
  pGVar9 = pFontBufferPosn + 0x18;
  for (; pFontBufferPosn = pGVar8, RVar16 = aVar17.field_0.red, pCharacterStart < pCharacterEnd;
      pCharacterStart = pCharacterStart + 1) {
    while( true ) {
      pFontBufferPosn = pGVar9;
      uVar22 = (undefined1)uVar23;
      uVar20 = (undefined1)uVar21;
      uVar18 = (undefined1)uVar19;
      if (*pCharacterStart != 0x7e) break;
                    /* Begin: lexical_block_3
                       Unresolved local var: GxtChar * pTokenEnd@[???]
                       Unresolved local var: CRGBA colour@[???] */
      local_94.field_0.field_0 =
           (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
           Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0;
      pGVar8 = ParseToken(pCharacterStart,(CRGBA *)&local_94,RenderState.Shadow,(char *)0x0);
      if (PS2Symbol == '\0' && Details.Shadow == '\0') {
        aVar17 = local_94.field_0 & 0xff;
        uVar19 = (uint)local_94.field_0 >> 8 & 0xff;
        uVar21 = (uint)local_94.field_0 >> 0x10 & 0xff;
        uVar23 = (uint)Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0 >> 0x18;
        Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0._0_3_ = local_94.field_0._0_3_;
      }
      RVar16 = aVar17.field_0.red;
      uVar22 = (undefined1)uVar23;
      uVar20 = (undefined1)uVar21;
      uVar18 = (undefined1)uVar19;
      PS2Symbol = '\0';
      if (pCharacterStart != pGVar8) {
        uVar11 = (long)pGVar8 + (-2 - (long)pCharacterStart);
        uVar10 = uVar11 >> 1;
        uVar1 = uVar10 + 1;
        pGVar9 = pFontBufferPosn;
        pGVar12 = pCharacterStart;
        if (((uVar1 < 0x10) || (uVar14 = uVar1 & 0xfffffffffffffff0, uVar14 == 0)) ||
           ((uVar11 = uVar11 & 0xfffffffffffffffe,
            pFontBufferPosn < (GxtChar *)((long)pCharacterStart + uVar11 + 2) &&
            (pCharacterStart < (GxtChar *)((long)pFontBufferPosn + uVar11 + 2))))) {
LAB_007cdd7c:
          do {
            pGVar13 = pGVar12 + 1;
            *pGVar9 = *pGVar12;
            pGVar9 = pGVar9 + 1;
            pGVar12 = pGVar13;
          } while (pGVar8 != pGVar13);
        }
        else {
          lVar15 = 0;
          uVar11 = uVar14;
          do {
            puVar2 = (undefined8 *)((long)pCharacterStart + lVar15);
            uVar24 = *puVar2;
            uVar27 = puVar2[3];
            uVar26 = puVar2[2];
            puVar3 = (undefined8 *)((long)pFontBufferPosn + lVar15);
            uVar11 = uVar11 - 0x10;
            lVar15 = lVar15 + 0x20;
            puVar3[1] = puVar2[1];
            *puVar3 = uVar24;
            puVar3[3] = uVar27;
            puVar3[2] = uVar26;
          } while (uVar11 != 0);
          pGVar9 = pFontBufferPosn + uVar14;
          pGVar12 = pCharacterStart + uVar14;
          if (uVar1 != uVar14) goto LAB_007cdd7c;
        }
        pFontBufferPosn = pFontBufferPosn + uVar10 + 1;
        pCharacterStart = pCharacterStart + uVar10 + 1;
      }
      pGVar9 = pFontBufferPosn;
      if (pCharacterEnd <= pCharacterStart) goto LAB_007cddac;
    }
    pGVar8 = pFontBufferPosn + 1;
    pGVar9 = pGVar8;
    *pFontBufferPosn = *pCharacterStart;
    pFontBufferPosn = pGVar9;
    pGVar9 = pFontBufferPosn;
  }
LAB_007cddac:
  pGVar8 = pFontBufferPosn + 1;
  pGVar9 = pGVar8;
  *pFontBufferPosn = 0;
  pFontBufferPosn = pGVar9;
  while (((ulong)pGVar8 & 3) != 0) {
    pGVar8 = pGVar8 + 1;
    pFontBufferPosn = pGVar8;
  }
  if (Details.Shadow == '\0') {
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = uVar18;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = RVar16;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = uVar20;
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = uVar22;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cd7f4` | **COPY** | `(unique, 0x100002db, 4)` | `(unique, 0x100003c1, 4)` | Direct copy/assignment of a value |
| 1 | `0x7cd7f4` | **CAST** | `(unique, 0x100003c1, 4)` | `(ram, 0xdcc324, 4)` | Type cast without changing bit representation |
| 2 | `0x7cd84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc390, 2), (register, 0x4048, 2)` | Integer inequality comparison (!=) |
| 3 | `0x7cd84c` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(ram, 0xdcc358, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7cd854` | **CBRANCH** | `` | `(ram, 0x7cd864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7cd858` | **CALL** | `` | `(ram, 0x7ccea0, 8)` | Direct function call |
| 6 | `0x7cd858` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7cd858` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7cd858` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7cd858` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7cd85c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(ram, 0xdcc358, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7cd864` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7cd864` | **COPY** | `(unique, 0x100002df, 4)` | `(ram, 0xdcc324, 4)` | Direct copy/assignment of a value |
| 54 | `0x7cd864` | **COPY** | `(unique, 0x100002e4, 1)` | `(ram, 0xdcc35a, 1)` | Direct copy/assignment of a value |
| 55 | `0x7cd864` | **COPY** | `(unique, 0x100002e5, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 56 | `0x7cd868` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc35a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x7cd868` | **CBRANCH** | `` | `(ram, 0x7cd8f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7cd88c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xdcc330, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 59 | `0x7cd890` | **COPY** | `(ram, 0xdcc342, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x7cd898` | **PIECE** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc325, 1), (ram, 0xdcc324, 1)` | Concatenate two values into a larger one |
| 61 | `0x7cd898` | **COPY** | `(ram, 0xdcc325, 1)` | `(ram, 0xdcc35c, 1)` | Direct copy/assignment of a value |
| 62 | `0x7cd898` | **COPY** | `(ram, 0xdcc324, 1)` | `(ram, 0xdcc35b, 1)` | Direct copy/assignment of a value |
| 63 | `0x7cd89c` | **PIECE** | `(ram, 0xdcc324, 3)` | `(ram, 0xdcc326, 1), (ram, 0xdcc324, 2)` | Concatenate two values into a larger one |
| 64 | `0x7cd89c` | **COPY** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc35d, 1)` | Direct copy/assignment of a value |
| 65 | `0x7cd8a0` | **PIECE** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc327, 1), (ram, 0xdcc324, 3)` | Concatenate two values into a larger one |
| 66 | `0x7cd8a0` | **COPY** | `(ram, 0xdcc327, 1)` | `(ram, 0xdcc35e, 1)` | Direct copy/assignment of a value |
| 67 | `0x7cd8a4` | **COPY** | `(ram, 0xdcc35a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7cd8a8` | **CBRANCH** | `` | `(ram, 0x7cd980, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7cd8cc` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100002e4, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7cd8d0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 71 | `0x7cd8d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x44200000, 4)` | Floating-point division |
| 72 | `0x7cd8d8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 73 | `0x7cd8dc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 74 | `0x7cd8e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 75 | `0x7cd8e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x7cd8e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdcc334, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x7cd8e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 78 | `0x7cd8e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xdcc338, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x7cd8f0` | **BRANCH** | `` | `(ram, 0x7cd994, 1)` | Unconditional jump to target address |
| 80 | `0x7cd8f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc35f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x7cd8f8` | **CBRANCH** | `` | `(ram, 0x7cdb88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7cd918` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xdcc330, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 83 | `0x7cd91c` | **COPY** | `(ram, 0xdcc342, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x7cd924` | **PIECE** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc325, 1), (ram, 0xdcc324, 1)` | Concatenate two values into a larger one |
| 85 | `0x7cd924` | **COPY** | `(ram, 0xdcc325, 1)` | `(ram, 0xdcc35c, 1)` | Direct copy/assignment of a value |
| 86 | `0x7cd924` | **COPY** | `(ram, 0xdcc324, 1)` | `(ram, 0xdcc35b, 1)` | Direct copy/assignment of a value |
| 87 | `0x7cd928` | **PIECE** | `(ram, 0xdcc324, 3)` | `(ram, 0xdcc326, 1), (ram, 0xdcc324, 2)` | Concatenate two values into a larger one |
| 88 | `0x7cd928` | **COPY** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc35d, 1)` | Direct copy/assignment of a value |
| 89 | `0x7cd92c` | **PIECE** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc327, 1), (ram, 0xdcc324, 3)` | Concatenate two values into a larger one |
| 90 | `0x7cd92c` | **COPY** | `(ram, 0xdcc327, 1)` | `(ram, 0xdcc35e, 1)` | Direct copy/assignment of a value |
| 91 | `0x7cd930` | **COPY** | `(ram, 0xdcc35f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x7cd934` | **CBRANCH** | `` | `(ram, 0x7cd9f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7cd958` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100002e5, 1)` | Sign-extend integer to a larger bit-width |
| 94 | `0x7cd95c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 95 | `0x7cd960` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 96 | `0x7cd964` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x44200000, 4)` | Floating-point division |
| 97 | `0x7cd968` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 98 | `0x7cd96c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 99 | `0x7cd970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x7cd970` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdcc334, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7cd974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x7cd974` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdcc338, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7cd97c` | **BRANCH** | `` | `(ram, 0x7cda08, 1)` | Unconditional jump to target address |
| 104 | `0x7cd988` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100002e4, 1)` | Sign-extend integer to a larger bit-width |
| 105 | `0x7cd98c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 106 | `0x7cd994` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7cd994` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(register, 0x5000, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7cd994` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(register, 0x5040, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7cd9a4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 110 | `0x7cd9a8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 111 | `0x7cd9ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point division |
| 112 | `0x7cd9b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 113 | `0x7cd9b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x7cd9b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x7cd9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 116 | `0x7cd9b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x7cd9d4` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 118 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7cd9d4` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7cd9f0` | **BRANCH** | `` | `(ram, 0x7cdb84, 1)` | Unconditional jump to target address |
| 142 | `0x7cd9f0` | **COPY** | `(unique, 0x10000386, 1)` | `(unique, 0x100002e4, 1)` | Direct copy/assignment of a value |
| 143 | `0x7cd9f0` | **COPY** | `(unique, 0x10000387, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 144 | `0x7cd9fc` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100002e5, 1)` | Sign-extend integer to a larger bit-width |
| 145 | `0x7cda00` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 146 | `0x7cda08` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7cda08` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(register, 0x5000, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7cda08` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(register, 0x5020, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7cda18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 150 | `0x7cda1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 151 | `0x7cda20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 152 | `0x7cda24` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 153 | `0x7cda28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x7cda28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x7cda2c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 156 | `0x7cda2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 157 | `0x7cda48` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 158 | `0x7cda48` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7cda48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7cda48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7cda48` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7cda64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 182 | `0x7cda68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 183 | `0x7cda6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 184 | `0x7cda70` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 185 | `0x7cda74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x7cda74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 187 | `0x7cda78` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 188 | `0x7cda78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 189 | `0x7cda7c` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 190 | `0x7cda7c` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7cda7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7cda7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7cda7c` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7cda90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 214 | `0x7cda94` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 215 | `0x7cda98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 216 | `0x7cda9c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 217 | `0x7cdaa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 218 | `0x7cdaa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x7cdaa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 220 | `0x7cdaa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x7cdaa8` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 222 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7cdaa8` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7cdabc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 246 | `0x7cdac0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 247 | `0x7cdac4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 248 | `0x7cdac8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 249 | `0x7cdacc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 250 | `0x7cdacc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 251 | `0x7cdad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 252 | `0x7cdad0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x7cdad4` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 254 | `0x7cdad4` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7cdad4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7cdad4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7cdad4` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7cdae8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 278 | `0x7cdaec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 279 | `0x7cdaf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 280 | `0x7cdaf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x7cdaf8` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 282 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7cdaf8` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7cdb0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 306 | `0x7cdb10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 307 | `0x7cdb14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 308 | `0x7cdb14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 309 | `0x7cdb1c` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 310 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7cdb1c` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7cdb30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 334 | `0x7cdb34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 335 | `0x7cdb38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 336 | `0x7cdb38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x7cdb40` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 338 | `0x7cdb40` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7cdb40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7cdb40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7cdb40` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7cdb54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 362 | `0x7cdb58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 363 | `0x7cdb5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 364 | `0x7cdb5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 365 | `0x7cdb64` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 366 | `0x7cdb64` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7cdb64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7cdb64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7cdb64` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7cdb80` | **COPY** | `(unique, 0x10000388, 1)` | `(unique, 0x100002e5, 1)` | Direct copy/assignment of a value |
| 390 | `0x7cdb84` | **COPY** | `(ram, 0xdcc342, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(unique, 0x10000386, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(unique, 0x10000387, 1), (unique, 0x10000388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7cdb84` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7cdb88` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7cdb8c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100003c5, 8), (unique, 0x100003cd, 8)` | Integer subtraction |
| 435 | `0x7cdb8c` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 436 | `0x7cdb8c` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 437 | `0x7cdb98` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(unique, 0x100003d5, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x7cdb98` | **INT_SUB** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffe6, 8), (unique, 0x8a00, 8)` | Integer subtraction |
| 439 | `0x7cdb98` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 440 | `0x7cdba4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 441 | `0x7cdba8` | **INT_ADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (unique, 0x8800, 8)` | Integer addition |
| 442 | `0x7cdba8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xde1b78, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7cdba8` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 444 | `0x7cdba8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003e5, 8)` | Type cast without changing bit representation |
| 445 | `0x7cdbac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (ram, 0xde1b78, 8)` | Unsigned integer less-than-or-equal (<=) |
| 446 | `0x7cdbb0` | **CBRANCH** | `` | `(ram, 0x7cdbbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 447 | `0x7cdbb0` | **COPY** | `(unique, 0x10000382, 4)` | `(unique, 0x100002df, 4)` | Direct copy/assignment of a value |
| 448 | `0x7cdbb4` | **CALL** | `` | `(ram, 0x7ccea0, 8)` | Direct function call |
| 449 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(unique, 0x10000382, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7cdbb4` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7cdbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5000, 4)` | Store value to memory address |
| 473 | `0x7cdbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 474 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(unique, 0x10000382, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7cdbbc` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7cdbbc` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7cdbbc` | **PTRADD** | `(unique, 0xef00, 8)` | `(ram, 0xde1b78, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x7cdbbc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x7cdbbc` | **COPY** | `(unique, 0x100002e6, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 546 | `0x7cdbbc` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 547 | `0x7cdbbc` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 548 | `0x7cdbc4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100003fd, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 549 | `0x7cdbc4` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100002db, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x7cdbc4` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| 551 | `0x7cdbc8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000401, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 552 | `0x7cdbc8` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100002db, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x7cdbc8` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| 554 | `0x7cdbcc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000405, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 555 | `0x7cdbcc` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100002db, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 556 | `0x7cdbcc` | **CAST** | `(unique, 0x10000405, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| 557 | `0x7cdbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (ram, 0xdcc328, 4)` | Store value to memory address |
| 558 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7cdbd0` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7cdbd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x7cdbd0` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 583 | `0x7cdbd8` | **INT_LESS** | `(unique, 0x1000028c, 1)` | `(unique, 0x1000029d, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 584 | `0x7cdbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (ram, 0xdcc32c, 4)` | Store value to memory address |
| 585 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7cdbdc` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7cdbdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x7cdbdc` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 610 | `0x7cdbe0` | **SUBPIECE** | `(ram, 0xdcc324, 1)` | `(ram, 0xdcc324, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x7cdbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (ram, 0xdcc324, 1)` | Store value to memory address |
| 612 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7cdbe4` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7cdbe4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7cdbe4` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 637 | `0x7cdbe8` | **SUBPIECE** | `(ram, 0xdcc325, 1)` | `(ram, 0xdcc324, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 638 | `0x7cdbec` | **INT_ADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x15, 8)` | Integer addition |
| 639 | `0x7cdbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xdcc325, 1)` | Store value to memory address |
| 640 | `0x7cdbec` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7cdbec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7cdbec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7cdbec` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7cdbec` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 664 | `0x7cdbec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 665 | `0x7cdbf0` | **SUBPIECE** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc324, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 666 | `0x7cdbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (ram, 0xdcc326, 1)` | Store value to memory address |
| 667 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7cdbf4` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7cdbf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x7cdbf4` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 692 | `0x7cdbf8` | **SUBPIECE** | `(ram, 0xdcc327, 1)` | `(ram, 0xdcc324, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 693 | `0x7cdbf8` | **COPY** | `(unique, 0x100002e3, 1)` | `(ram, 0xdcc327, 1)` | Direct copy/assignment of a value |
| 694 | `0x7cdbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x5040, 4)` | Store value to memory address |
| 695 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7cdbfc` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7cdbfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x7cdbfc` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 720 | `0x7cdc00` | **INT_ADD** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x17, 8)` | Integer addition |
| 721 | `0x7cdc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002e3, 1)` | Store value to memory address |
| 722 | `0x7cdc00` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7cdc00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7cdc00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7cdc00` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7cdc00` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 746 | `0x7cdc00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 747 | `0x7cdc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (ram, 0xdcc330, 4)` | Store value to memory address |
| 748 | `0x7cdc08` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7cdc08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7cdc08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7cdc08` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7cdc08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x7cdc08` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 773 | `0x7cdc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (ram, 0xdcc334, 4)` | Store value to memory address |
| 774 | `0x7cdc10` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7cdc10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7cdc10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7cdc10` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7cdc10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x7cdc10` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 799 | `0x7cdc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (ram, 0xdcc338, 4)` | Store value to memory address |
| 800 | `0x7cdc18` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7cdc18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7cdc18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7cdc18` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7cdc18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x7cdc18` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 825 | `0x7cdc20` | **INT_ADD** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x29, 8)` | Integer addition |
| 826 | `0x7cdc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xdcc359, 1)` | Store value to memory address |
| 827 | `0x7cdc20` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7cdc20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7cdc20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7cdc20` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7cdc20` | **CAST** | `(unique, 0x10000469, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 851 | `0x7cdc20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000471, 8)` | Type cast without changing bit representation |
| 852 | `0x7cdc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (ram, 0xdcc341, 1)` | Store value to memory address |
| 853 | `0x7cdc28` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7cdc28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7cdc28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7cdc28` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7cdc28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x7cdc28` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 878 | `0x7cdc2c` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(ram, 0xdcc358, 1)` | Zero-extend integer to a larger bit-width |
| 879 | `0x7cdc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 880 | `0x7cdc30` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7cdc30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7cdc30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7cdc30` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7cdc30` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e6, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x7cdc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (ram, 0xdcc342, 1)` | Store value to memory address |
| 905 | `0x7cdc38` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7cdc38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7cdc38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7cdc38` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7cdc38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x7cdc38` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 930 | `0x7cdc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (ram, 0xdcc360, 1)` | Store value to memory address |
| 931 | `0x7cdc40` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7cdc40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7cdc40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7cdc40` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7cdc40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x17, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x7cdc40` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 956 | `0x7cdc48` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xde1b78, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x7cdc50` | **CBRANCH** | `` | `(ram, 0x7cddac, 1), (unique, 0x1000028c, 1)` | Conditional branch based on boolean condition |
| 958 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x10000280, 4)` | `(unique, 0x50c00, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(unique, 0x50c00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x50c00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000399, 8), (unique, 0x100003a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x10000295, 8)` | `(unique, 0x100003b1, 8), (unique, 0x100003b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002a5, 1)` | `(unique, 0x50c00, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002a6, 1)` | `(unique, 0x50c00, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002a7, 1)` | `(unique, 0x50c00, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002a8, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002ac, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002b0, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002c5, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002c9, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002ca, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002cb, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002cc, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002cd, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002ce, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002cf, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d0, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d1, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d2, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d3, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d4, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d5, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7cdc50` | **MULTIEQUAL** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002db, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7cdc50` | **SUBPIECE** | `(unique, 0x100002d7, 1)` | `(unique, 0x100002d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 991 | `0x7cdc50` | **COPY** | `(unique, 0x10000366, 8)` | `(unique, 0x10000295, 8)` | Direct copy/assignment of a value |
| 992 | `0x7cdc50` | **COPY** | `(unique, 0x10000399, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 993 | `0x7cdc50` | **COPY** | `(unique, 0x1000028d, 8)` | `(unique, 0x100003a9, 8)` | Direct copy/assignment of a value |
| 994 | `0x7cdc50` | **COPY** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 995 | `0x7cdc5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 996 | `0x7cdc5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000029d, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7cdc5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100002d7, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7cdc5c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000280, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7cdc5c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000284, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7cdc5c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000288, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7cdc5c` | **MULTIEQUAL** | `(unique, 0x10000376, 8)` | `(unique, 0x10000366, 8), (unique, 0x1000036e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7cdc5c` | **SUBPIECE** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1003 | `0x7cdc5c` | **SUBPIECE** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x7cdc5c` | **SUBPIECE** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1005 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x100002a8, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100002ac, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(unique, 0x100002b0, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(unique, 0x100002b1, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(unique, 0x100002b5, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(unique, 0x100002b9, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(unique, 0x100002bd, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(unique, 0x100002c1, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(unique, 0x100002c5, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(unique, 0x100002c9, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(unique, 0x100002ca, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(unique, 0x100002cb, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(unique, 0x100002cc, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(unique, 0x100002cd, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(unique, 0x100002ce, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(unique, 0x100002cf, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(unique, 0x100002d0, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(unique, 0x100002d1, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(unique, 0x100002d2, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(unique, 0x100002d3, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(unique, 0x100002d4, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7cdc5c` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(unique, 0x100002d5, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7cdc5c` | **COPY** | `(ram, 0xde1b78, 8)` | `(unique, 0x10000376, 8)` | Direct copy/assignment of a value |
| 1028 | `0x7cdc60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 1029 | `0x7cdc64` | **CBRANCH** | `` | `(ram, 0x7cdc88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x7cdc6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x7cdc74` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xde1b78, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x7cdc7c` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xde1b78, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1033 | `0x7cdc7c` | **INDIRECT** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7cdc7c` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7cdc7c` | **COPY** | `(unique, 0x10000346, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1057 | `0x7cdc7c` | **COPY** | `(ram, 0xde1b78, 8)` | `(unique, 0x1000034e, 8)` | Direct copy/assignment of a value |
| 1058 | `0x7cdc80` | **COPY** | `(unique, 0x100003a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1059 | `0x7cdc80` | **COPY** | `(unique, 0x100003b9, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 1060 | `0x7cdc88` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10000491, 4)` | Direct copy/assignment of a value |
| 1061 | `0x7cdc88` | **CAST** | `(unique, 0x10000491, 4)` | `(ram, 0xdcc324, 4)` | Type cast without changing bit representation |
| 1062 | `0x7cdc90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7cdca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cd4c8, 8), (register, 0x40a0, 8), (unique, 0x10000495, 8), (...` | Direct function call |
| 1064 | `0x7cdca0` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7cdca0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x48f00, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7cdca0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7cdca0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7cdca0` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7cdca0` | **CAST** | `(unique, 0x10000495, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1089 | `0x7cdcb4` | **CBRANCH** | `` | `(ram, 0x7cdcd4, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x7cdcb4` | **INT_EQUAL** | `(unique, 0x100000e3, 1)` | `(ram, 0xdcc321, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1091 | `0x7cdcb4` | **INT_EQUAL** | `(unique, 0x100000e4, 1)` | `(ram, 0xdcc342, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1092 | `0x7cdcb4` | **BOOL_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000e3, 1), (unique, 0x100000e4, 1)` | Boolean AND |
| 1093 | `0x7cdcb8` | **INT_AND** | `(register, 0x40b0, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xff, 4)` | Bitwise AND |
| 1094 | `0x7cdcbc` | **INT_AND** | `(register, 0x40c8, 4)` | `(unique, 0x1000011c, 4), (const, 0xff, 4)` | Bitwise AND |
| 1095 | `0x7cdcbc` | **INT_RIGHT** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000049d, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1096 | `0x7cdcbc` | **CAST** | `(unique, 0x1000049d, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 1097 | `0x7cdcc0` | **INT_AND** | `(register, 0x40d0, 4)` | `(unique, 0x10000120, 4), (const, 0xff, 4)` | Bitwise AND |
| 1098 | `0x7cdcc0` | **INT_RIGHT** | `(unique, 0x10000120, 4)` | `(unique, 0x100004a1, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1099 | `0x7cdcc0` | **CAST** | `(unique, 0x100004a1, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 1100 | `0x7cdcc4` | **INT_RIGHT** | `(unique, 0x1000010f, 4)` | `(unique, 0x100004a5, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 1101 | `0x7cdcc4` | **CAST** | `(unique, 0x100004a5, 4)` | `(ram, 0xdcc324, 4)` | Type cast without changing bit representation |
| 1102 | `0x7cdcd0` | **SUBPIECE** | `(ram, 0xdcc327, 1)` | `(ram, 0xdcc324, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1103 | `0x7cdcd0` | **SUBPIECE** | `(ram, 0xdcc324, 3)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x7cdcd0` | **PIECE** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc327, 1), (ram, 0xdcc324, 3)` | Concatenate two values into a larger one |
| 1105 | `0x7cdcd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1106 | `0x7cdcd4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7cdcd4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7cdcd4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7cdcd4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7cdcd4` | **SUBPIECE** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1111 | `0x7cdcd4` | **SUBPIECE** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1112 | `0x7cdcd4` | **SUBPIECE** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1113 | `0x7cdcd4` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7cdcd4` | **SUBPIECE** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1115 | `0x7cdcd8` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1116 | `0x7cdcdc` | **CBRANCH** | `` | `(ram, 0x7cdda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x7cdce8` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x100004b1, 8), (unique, 0x100001bc, 8)` | Integer addition |
| 1118 | `0x7cdce8` | **INT_SUB** | `(unique, 0x100001bc, 8)` | `(const, 0xfffffffffffffffe, 8), (unique, 0x100004a9, 8)` | Integer subtraction |
| 1119 | `0x7cdce8` | **CAST** | `(unique, 0x100004a9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1120 | `0x7cdce8` | **CAST** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1121 | `0x7cdcec` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 1122 | `0x7cdcf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1123 | `0x7cdcf4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 1124 | `0x7cdcfc` | **CBRANCH** | `` | `(ram, 0x7cdd08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x7cdcfc` | **COPY** | `(unique, 0x1000030e, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 1126 | `0x7cdcfc` | **COPY** | `(unique, 0x10000336, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1127 | `0x7cdd08` | **INT_AND** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 1128 | `0x7cdd0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1129 | `0x7cdd0c` | **CBRANCH** | `` | `(ram, 0x7cdd78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x7cdd0c` | **COPY** | `(unique, 0x1000032e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1131 | `0x7cdd10` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1132 | `0x7cdd18` | **INT_ADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (unique, 0x100001cc, 8)` | Integer addition |
| 1133 | `0x7cdd18` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 1134 | `0x7cdd18` | **CAST** | `(unique, 0x100004b9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1135 | `0x7cdd18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004c1, 8)` | Type cast without changing bit representation |
| 1136 | `0x7cdd1c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xde1b78, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1137 | `0x7cdd20` | **CBRANCH** | `` | `(ram, 0x7cdd38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x7cdd28` | **INT_ADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (unique, 0x100001d4, 8)` | Integer addition |
| 1139 | `0x7cdd28` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 1140 | `0x7cdd28` | **CAST** | `(unique, 0x100004c9, 8)` | `(ram, 0xde1b78, 8)` | Type cast without changing bit representation |
| 1141 | `0x7cdd28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004d1, 8)` | Type cast without changing bit representation |
| 1142 | `0x7cdd2c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1143 | `0x7cdd34` | **CBRANCH** | `` | `(ram, 0x7cdd7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x7cdd34` | **COPY** | `(unique, 0x1000031e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1145 | `0x7cdd3c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1146 | `0x7cdd40` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xde1b78, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x7cdd44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x7cdd48` | **COPY** | `(unique, 0x1000033e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1149 | `0x7cdd4c` | **INT_ADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (register, 0x4070, 8)` | Integer addition |
| 1150 | `0x7cdd4c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7cdd4c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000033e, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7cdd4c` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7cdd4c` | **CAST** | `(unique, 0x100004d9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1175 | `0x7cdd4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 1176 | `0x7cdd50` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 1177 | `0x7cdd50` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1178 | `0x7cdd50` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 1179 | `0x7cdd50` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 1180 | `0x7cdd50` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1181 | `0x7cdd50` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x7cdd50` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x7cdd54` | **INT_ADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (register, 0x4070, 8)` | Integer addition |
| 1184 | `0x7cdd54` | **CAST** | `(unique, 0x100004e9, 8)` | `(ram, 0xde1b78, 8)` | Type cast without changing bit representation |
| 1185 | `0x7cdd54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004f1, 8)` | Type cast without changing bit representation |
| 1186 | `0x7cdd58` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Integer subtraction |
| 1187 | `0x7cdd5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Integer addition |
| 1188 | `0x7cdd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1189 | `0x7cdd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1190 | `0x7cdd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1191 | `0x7cdd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1192 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7cdd60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7cdd60` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7cdd60` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x7cdd60` | **PTRADD** | `(unique, 0x10000074, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x7cdd60` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x7cdd64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1284 | `0x7cdd64` | **CBRANCH** | `` | `(ram, 0x7cdd4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1285 | `0x7cdd68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 1286 | `0x7cdd70` | **CBRANCH** | `` | `(ram, 0x7cdd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x7cdd70` | **COPY** | `(unique, 0x100002fe, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1288 | `0x7cdd70` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1289 | `0x7cdd7c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1290 | `0x7cdd7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002ee, 8), (unique, 0x1000030e, 8), (unique, 0x100002fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x7cdd7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000316, 8), (unique, 0x1000031e, 8), (unique, 0x10000326...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4), (ram, 0xdcc328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4), (ram, 0xdcc330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4), (ram, 0xdcc334, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4), (ram, 0xdcc338, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1), (ram, 0xdcc341, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1), (ram, 0xdcc342, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1), (ram, 0xdcc359, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1), (ram, 0xdcc360, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x7cdd7c` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x7cdd7c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x7cdd80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 1316 | `0x7cdd84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 1317 | `0x7cdd84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7cdd84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7cdd84` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7cdd84` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x7cdd88` | **CBRANCH** | `` | `(ram, 0x7cdd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x7cdd88` | **COPY** | `(unique, 0x100002ee, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1342 | `0x7cdd88` | **COPY** | `(unique, 0x10000316, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1343 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7cdd8c` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7cdd94` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1366 | `0x7cdd94` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xde1b78, 8), (unique, 0x10000234, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x7cdd98` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1368 | `0x7cdd98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (unique, 0x10000244, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x7cdda0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (register, 0x40a0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1370 | `0x7cdda0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7cdda0` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7cdda4` | **CBRANCH** | `` | `(ram, 0x7cdc5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x7cdda4` | **COPY** | `(unique, 0x1000036e, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 1396 | `0x7cddac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000028d, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7cddac` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(unique, 0x100002a5, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7cddac` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(unique, 0x100002a6, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7cddac` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(unique, 0x100002a7, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x100002a8, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100002ac, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(unique, 0x100002b0, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(unique, 0x100002b1, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(unique, 0x100002b5, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(unique, 0x100002b9, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc330, 4)` | `(unique, 0x100002bd, 4), (ram, 0xdcc330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc334, 4)` | `(unique, 0x100002c1, 4), (ram, 0xdcc334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc338, 4)` | `(unique, 0x100002c5, 4), (ram, 0xdcc338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(unique, 0x100002c9, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc342, 1)` | `(unique, 0x100002ca, 1), (ram, 0xdcc342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(unique, 0x100002cb, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(unique, 0x100002cc, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc35a, 1)` | `(unique, 0x100002cd, 1), (ram, 0xdcc35a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc35b, 1)` | `(unique, 0x100002ce, 1), (ram, 0xdcc35b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc35c, 1)` | `(unique, 0x100002cf, 1), (ram, 0xdcc35c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc35d, 1)` | `(unique, 0x100002d0, 1), (ram, 0xdcc35d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(unique, 0x100002d1, 1), (ram, 0xdcc35e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(unique, 0x100002d2, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc360, 1)` | `(unique, 0x100002d3, 1), (ram, 0xdcc360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(unique, 0x100002d4, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7cddac` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(unique, 0x100002d5, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7cddac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x7cddac` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(unique, 0x100002d7, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7cddb0` | **INT_AND** | `(unique, 0x10000278, 8)` | `(unique, 0x100004f9, 8), (const, 0x3, 8)` | Bitwise AND |
| 1425 | `0x7cddb0` | **CAST** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 1426 | `0x7cddb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 2)` | Store value to memory address |
| 1427 | `0x7cddb8` | **INDIRECT** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7cddb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7cddb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7cddb8` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7cddb8` | **COPY** | `(unique, 0x10000356, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1451 | `0x7cddb8` | **COPY** | `(ram, 0xde1b78, 8)` | `(unique, 0x1000035e, 8)` | Direct copy/assignment of a value |
| 1452 | `0x7cddbc` | **INT_NOTEQUAL** | `(unique, 0x1000026c, 1)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1453 | `0x7cddbc` | **CBRANCH** | `` | `(ram, 0x7cddd0, 1), (unique, 0x1000026c, 1)` | Conditional branch based on boolean condition |
| 1454 | `0x7cddbc` | **MULTIEQUAL** | `(unique, 0x10000264, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x7cddbc` | **MULTIEQUAL** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000389, 8), (unique, 0x10000391, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x7cddbc` | **COPY** | `(unique, 0x10000389, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 1457 | `0x7cddc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000264, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x7cddc8` | **COPY** | `(unique, 0x10000391, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1459 | `0x7cddd0` | **COPY** | `(ram, 0xde1b78, 8)` | `(unique, 0x1000026d, 8)` | Direct copy/assignment of a value |
| 1460 | `0x7cddd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc342, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1461 | `0x7cddd4` | **CBRANCH** | `` | `(ram, 0x7cdde8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x7cdddc` | **PIECE** | `(unique, 0x10000118, 2)` | `(unique, 0x10000119, 1), (unique, 0x10000118, 1)` | Concatenate two values into a larger one |
| 1463 | `0x7cdddc` | **COPY** | `(unique, 0x10000119, 1)` | `(register, 0x40c8, 1)` | Direct copy/assignment of a value |
| 1464 | `0x7cdddc` | **COPY** | `(unique, 0x10000118, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 1465 | `0x7cdde0` | **PIECE** | `(unique, 0x10000118, 3)` | `(unique, 0x1000011a, 1), (unique, 0x10000118, 2)` | Concatenate two values into a larger one |
| 1466 | `0x7cdde0` | **COPY** | `(unique, 0x1000011a, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 1467 | `0x7cdde4` | **PIECE** | `(unique, 0x10000118, 4)` | `(unique, 0x1000011b, 1), (unique, 0x10000118, 3)` | Concatenate two values into a larger one |
| 1468 | `0x7cdde4` | **COPY** | `(unique, 0x1000011b, 1)` | `(register, 0x40d8, 1)` | Direct copy/assignment of a value |
| 1469 | `0x7cdde8` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x7cde10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1471 | `0x7cde10` | **COPY** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 1472 | `0x7cde10` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1473 | `0x7cde10` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1474 | `0x7cde10` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 1475 | `0x7cde10` | **COPY** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4)` | Direct copy/assignment of a value |
| 1476 | `0x7cde10` | **COPY** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4)` | Direct copy/assignment of a value |
| 1477 | `0x7cde10` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 1478 | `0x7cde10` | **COPY** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4)` | Direct copy/assignment of a value |
| 1479 | `0x7cde10` | **COPY** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4)` | Direct copy/assignment of a value |
| 1480 | `0x7cde10` | **COPY** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4)` | Direct copy/assignment of a value |
| 1481 | `0x7cde10` | **COPY** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1)` | Direct copy/assignment of a value |
| 1482 | `0x7cde10` | **COPY** | `(ram, 0xdcc342, 1)` | `(ram, 0xdcc342, 1)` | Direct copy/assignment of a value |
| 1483 | `0x7cde10` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 1484 | `0x7cde10` | **COPY** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1)` | Direct copy/assignment of a value |
| 1485 | `0x7cde10` | **COPY** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1)` | Direct copy/assignment of a value |
| 1486 | `0x7cde10` | **COPY** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1)` | Direct copy/assignment of a value |
| 1487 | `0x7cde10` | **COPY** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1)` | Direct copy/assignment of a value |
| 1488 | `0x7cde10` | **COPY** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1)` | Direct copy/assignment of a value |
| 1489 | `0x7cde10` | **COPY** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1)` | Direct copy/assignment of a value |
| 1490 | `0x7cde10` | **COPY** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 1491 | `0x7cde10` | **COPY** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1)` | Direct copy/assignment of a value |
| 1492 | `0x7cde10` | **COPY** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1)` | Direct copy/assignment of a value |
| 1493 | `0x7cde10` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_EQUAL | Floating-point equality comparison |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| BOOL_AND | Boolean AND |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar7 | (unique, 0x100002e5, 1) | ? | — | 1026 | 5560 | 4534 |
| x | (register, 0x5000, 4) | ? | — | 270 | 1356 | 1086 |
| pGVar8 | (unique, 0x23700, 8) | ? | — | 5454 | 5564 | 110 |
| pGVar8 | (unique, 0x23700, 8) | ? | — | 5475 | 5551 | 76 |
| pGVar8 | (unique, 0x23700, 8) | ? | — | 5476 | 5562 | 86 |
| pGVar8 | (unique, 0x10000264, 8) | ? | — | 5476 | 5611 | 135 |
| pGVar8 | (unique, 0x100002e6, 8) | ? | — | 5439 | 5591 | 152 |
| pGVar8 | (unique, 0x10000399, 8) | ? | — | 5488 | 5563 | 75 |
| pGVar8 | (unique, 0x100003a1, 8) | ? | — | 5488 | 5564 | 76 |
| pGVar8 | (unique, 0x100003a9, 8) | ? | — | 5488 | 5565 | 77 |
| pGVar8 | (register, 0x4000, 8) | ? | — | 652 | 5602 | 4950 |
| pCharacterStart | (unique, 0x23700, 8) | ? | — | 2299 | 5474 | 3175 |
| pCharacterStart | (unique, 0x23700, 8) | ? | — | 5453 | 5490 | 37 |
| pCharacterStart | (unique, 0x1000029d, 8) | ? | — | 370 | 5490 | 5120 |
| pCharacterStart | (register, 0x4000, 8) | ? | — | 285 | 5570 | 5285 |
| pCharacterStart | (register, 0x40a0, 8) | ? | — | 775 | 2300 | 1525 |
| pCharacterStart | (register, 0x40a0, 8) | ? | — | 468 | 5607 | 5139 |
| uVar5 | (unique, 0x100002e3, 1) | ? | — | 406 | 5534 | 5128 |
| IVar6 | (unique, 0x100002e4, 1) | ? | — | 199 | 5558 | 5359 |
| y | (register, 0x5020, 4) | ? | — | 272 | 1351 | 1079 |
| PixelsToAdd | (register, 0x5040, 4) | ? | — | 285 | 1356 | 1071 |
| uVar11 | (unique, 0x1000033e, 8) | ? | — | 2267 | 5548 | 3281 |
| uVar11 | (register, 0x4058, 8) | ? | — | 791 | 5459 | 4668 |
| uVar11 | (register, 0x4058, 8) | ? | — | 703 | 791 | 88 |
| uVar11 | (register, 0x4080, 8) | ? | — | 881 | 2267 | 1386 |
| uVar11 | (register, 0x4080, 8) | ? | — | 881 | 2267 | 1386 |
| pCharacterEnd | (register, 0x4008, 8) | ? | — | 285 | 5569 | 5284 |
| pGVar12 | (unique, 0x10000316, 8) | ? | — | 2157 | 5543 | 3386 |
| pGVar12 | (unique, 0x1000031e, 8) | ? | — | 2157 | 5544 | 3387 |
| pGVar12 | (unique, 0x10000326, 8) | ? | — | 2157 | 5545 | 3388 |
| pGVar12 | (unique, 0x1000032e, 8) | ? | — | 2157 | 5546 | 3389 |
| pGVar12 | (unique, 0x10000336, 8) | ? | — | 2157 | 5547 | 3390 |
| pGVar12 | (register, 0x4058, 8) | ? | — | 734 | 5468 | 4734 |
| pGVar9 | (unique, 0x10000295, 8) | ? | — | 5489 | 5553 | 64 |
| pGVar9 | (unique, 0x100002ee, 8) | ? | — | 2052 | 5538 | 3486 |
| pGVar9 | (unique, 0x100002fe, 8) | ? | — | 2052 | 5540 | 3488 |
| pGVar9 | (unique, 0x1000030e, 8) | ? | — | 2052 | 5542 | 3490 |
| pGVar9 | (unique, 0x10000346, 8) | ? | — | 3889 | 5549 | 1660 |
| pGVar9 | (unique, 0x1000034e, 8) | ? | — | 3889 | 5550 | 1661 |
| pGVar9 | (unique, 0x10000356, 8) | ? | — | 3890 | 5551 | 1661 |
| pGVar9 | (unique, 0x1000035e, 8) | ? | — | 3890 | 5552 | 1662 |
| pGVar9 | (unique, 0x10000366, 8) | ? | — | 3921 | 5553 | 1632 |
| pGVar9 | (unique, 0x1000036e, 8) | ? | — | 3921 | 5554 | 1633 |
| pGVar9 | (unique, 0x10000376, 8) | ? | — | 3921 | 5555 | 1634 |
| pGVar9 | (unique, 0x100003b1, 8) | ? | — | 5489 | 5566 | 77 |
| pGVar9 | (unique, 0x100003b9, 8) | ? | — | 5489 | 5567 | 78 |
| pGVar9 | (register, 0x4040, 8) | ? | — | 748 | 5469 | 4721 |
| uVar10 | (register, 0x4050, 8) | ? | — | 704 | 5473 | 4769 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 885 | 2224 | 1339 |
| lVar15 | (register, 0x4070, 8) | ? | — | 862 | 2224 | 1362 |
| lVar15 | (register, 0x4070, 8) | ? | — | 843 | 2224 | 1381 |
| RVar16 | (unique, 0x100002d7, 1) | ? | — | 5517 | 5519 | 2 |
| RVar16 | (register, 0x40b0, 1) | ? | — | 5519 | 5531 | 12 |
| RVar16 | (register, 0x40b0, 1) | ? | — | 5518 | 5519 | 1 |
| pGVar13 | (register, 0x4058, 8) | ? | — | 740 | 5543 | 4803 |
| uVar14 | (register, 0x4068, 8) | ? | — | 788 | 5548 | 4760 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 363 | 5486 | 5123 |
| uVar19 | (unique, 0x10000288, 4) | ? | — | 3793 | 5486 | 1693 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 3793 | 5486 | 1693 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 3793 | 4293 | 500 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 670 | 3794 | 3124 |
| uVar20 | (unique, 0x50c00, 1) | ? | — | 4295 | 5492 | 1197 |
| uVar20 | (unique, 0x100002a6, 1) | ? | — | 4298 | 5492 | 1194 |
| uVar20 | (register, 0x40d0, 1) | ? | — | 4298 | 5529 | 1231 |
| uVar20 | (register, 0x40d0, 1) | ? | — | 4297 | 4298 | 1 |
| uVar20 | (register, 0x40d0, 1) | ? | — | 4296 | 5492 | 1196 |
| aVar17 | (unique, 0x100002d7, 4) | ? | — | 3567 | 5517 | 1950 |
| aVar17 | (unique, 0x100002db, 4) | ? | — | 4291 | 5578 | 1287 |
| aVar17 | (register, 0x40b0, 4) | ? | — | 3567 | 5516 | 1949 |
| aVar17 | (register, 0x40b0, 4) | ? | — | 3567 | 5518 | 1951 |
| aVar17 | (register, 0x40b0, 4) | ? | — | 667 | 3568 | 2901 |
| uVar18 | (unique, 0x50c00, 1) | ? | — | 4291 | 5491 | 1200 |
| uVar18 | (unique, 0x100002a5, 1) | ? | — | 4294 | 5491 | 1197 |
| uVar18 | (register, 0x40c8, 1) | ? | — | 4294 | 5530 | 1236 |
| uVar18 | (register, 0x40c8, 1) | ? | — | 4293 | 4294 | 1 |
| uVar18 | (register, 0x40c8, 1) | ? | — | 4292 | 5491 | 1199 |
| uVar23 | (unique, 0x50c00, 4) | ? | — | 359 | 5484 | 5125 |
| uVar23 | (unique, 0x1000010f, 4) | ? | — | 3784 | 4448 | 664 |
| uVar23 | (unique, 0x10000280, 4) | ? | — | 3783 | 5484 | 1701 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 3783 | 5484 | 1701 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 3783 | 4301 | 518 |
| uVar24 | (register, 0x5000, 8) | ? | — | 1423 | 1428 | 5 |
| uVar21 | (unique, 0x50c00, 4) | ? | — | 361 | 5485 | 5124 |
| uVar21 | (unique, 0x10000284, 4) | ? | — | 3788 | 5485 | 1697 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 3788 | 5485 | 1697 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 3788 | 4297 | 509 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 673 | 3789 | 3116 |
| uVar22 | (unique, 0x50c00, 1) | ? | — | 4299 | 5493 | 1194 |
| uVar22 | (unique, 0x100002a7, 1) | ? | — | 4302 | 5493 | 1191 |
| uVar22 | (register, 0x40d8, 1) | ? | — | 4302 | 5528 | 1226 |
| uVar22 | (register, 0x40d8, 1) | ? | — | 4301 | 4302 | 1 |
| uVar22 | (register, 0x40d8, 1) | ? | — | 4300 | 5493 | 1193 |
| uVar27 | (register, 0x5028, 8) | ? | — | 1434 | 1439 | 5 |
| fVar25 | (register, 0x5020, 4) | ? | — | 269 | 3617 | 3348 |
| fVar25 | (register, 0x5020, 4) | ? | — | 221 | 3617 | 3396 |
| fVar25 | (register, 0x5020, 4) | ? | — | 915 | 3617 | 2702 |
| fVar25 | (register, 0x5160, 4) | ? | — | 1096 | 3663 | 2567 |
| fVar25 | (register, 0x5160, 4) | ? | — | 1028 | 3663 | 2635 |
| fVar25 | (register, 0x5160, 4) | ? | — | 1381 | 3663 | 2282 |
| uVar26 | (register, 0x5020, 8) | ? | — | 1435 | 1440 | 5 |
| local_94 | (unique, 0x48f00, 4) | ? | — | 635 | 3946 | 3311 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 667 | 5599 | 4932 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 1428 | 5610 | 4182 |
| CVar4 | (unique, 0x100002df, 4) | ? | — | 5533 | 5557 | 24 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 708 | 899 | 191 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 1423 | 5608 | 4185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| pCharacterStart | GxtChar * | 6 |
| y | float | 1 |
| PixelsToAdd | float | 1 |
| pCharacterEnd | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGVar8 | (unique, 0x10000264, 8) | 0x7cddbc | CAST@0x7cddb0, PTRADD@0x7cddc0 |
| pGVar8 | (unique, 0x100003a9, 8) | 0x7cdc50 | COPY@0x7cdc50 |
| pCharacterStart | (unique, 0x1000029d, 8) | 0x7cdc50 | INT_LESS@0x7cdbd8, MULTIEQUAL@0x7cdc5c |
| pCharacterStart | (register, 0x40a0, 8) | 0x7cdda0 | MULTIEQUAL@0x7cdc5c, INT_LESSEQUAL@0x7cdda0 |
| pCharacterStart | (register, 0x40a0, 8) | 0x7cdc5c | LOAD@0x7cdc5c, PTRADD@0x7cdc6c, CALL@0x7cdca0, INT_NOTEQUAL@0x7cdcd4, CAST@0x7cdce8, CO... |
| uVar11 | (register, 0x4080, 8) | 0x7cdd4c | INT_SUB@0x7cdd58 |
| pGVar12 | (register, 0x4058, 8) | 0x7cdd7c | PTRADD@0x7cdd7c, LOAD@0x7cdd7c |
| pGVar9 | (unique, 0x10000295, 8) | 0x7cdc50 | COPY@0x7cdc50 |
| pGVar9 | (unique, 0x10000376, 8) | 0x7cdc5c | COPY@0x7cdc5c |
| pGVar9 | (register, 0x4040, 8) | 0x7cdd7c | PTRADD@0x7cdd84, STORE@0x7cdd84 |
| lVar15 | (register, 0x4070, 8) | 0x7cdd4c | INT_ADD@0x7cdd4c, INT_ADD@0x7cdd54, INT_ADD@0x7cdd5c |
| RVar16 | (register, 0x40b0, 1) | 0x7cddac | COPY@0x7cdddc |
| uVar19 | (unique, 0x10000288, 4) | 0x7cdc50 | MULTIEQUAL@0x7cdc5c |
| uVar19 | (register, 0x40c8, 4) | 0x7cdc5c | MULTIEQUAL@0x7cdc50, SUBPIECE@0x7cdc5c, MULTIEQUAL@0x7cdcd4 |
| uVar19 | (register, 0x40c8, 4) | 0x7cdcd4 | MULTIEQUAL@0x7cdc5c, SUBPIECE@0x7cdcd4 |
| uVar20 | (unique, 0x100002a6, 1) | 0x7cdc50 | MULTIEQUAL@0x7cddac |
| uVar20 | (register, 0x40d0, 1) | 0x7cddac | COPY@0x7cdde0 |
| aVar17 | (unique, 0x100002d7, 4) | 0x7cdc50 | SUBPIECE@0x7cdc50, MULTIEQUAL@0x7cdc5c |
| aVar17 | (register, 0x40b0, 4) | 0x7cdc5c | MULTIEQUAL@0x7cdc50, MULTIEQUAL@0x7cdcd4 |
| aVar17 | (register, 0x40b0, 4) | 0x7cdcd4 | MULTIEQUAL@0x7cdc5c, SUBPIECE@0x7cdcd4 |
| uVar18 | (unique, 0x100002a5, 1) | 0x7cdc50 | MULTIEQUAL@0x7cddac |
| uVar18 | (register, 0x40c8, 1) | 0x7cddac | COPY@0x7cdddc |
| uVar23 | (unique, 0x10000280, 4) | 0x7cdc50 | MULTIEQUAL@0x7cdc5c |
| uVar23 | (register, 0x40d8, 4) | 0x7cdc5c | MULTIEQUAL@0x7cdc50, SUBPIECE@0x7cdc5c, MULTIEQUAL@0x7cdcd4 |
| uVar23 | (register, 0x40d8, 4) | 0x7cdcd4 | MULTIEQUAL@0x7cdc5c, SUBPIECE@0x7cdcd4 |
| uVar21 | (unique, 0x10000284, 4) | 0x7cdc50 | MULTIEQUAL@0x7cdc5c |
| uVar21 | (register, 0x40d0, 4) | 0x7cdc5c | MULTIEQUAL@0x7cdc50, SUBPIECE@0x7cdc5c, MULTIEQUAL@0x7cdcd4 |
| uVar21 | (register, 0x40d0, 4) | 0x7cdcd4 | MULTIEQUAL@0x7cdc5c, SUBPIECE@0x7cdcd4 |
| uVar22 | (unique, 0x100002a7, 1) | 0x7cdc50 | MULTIEQUAL@0x7cddac |
| uVar22 | (register, 0x40d8, 1) | 0x7cddac | COPY@0x7cdde4 |
| fVar25 | (register, 0x5020, 4) | 0x7cd994 | FLOAT_MULT@0x7cd9b4, FLOAT_MULT@0x7cd9b8 |
| fVar25 | (register, 0x5160, 4) | 0x7cda08 | FLOAT_MULT@0x7cda28, FLOAT_MULT@0x7cda2c, FLOAT_MULT@0x7cda74, FLOAT_MULT@0x7cda78, FLO... |

### SSA Def-Use Graph

Nodes: 106 | Edges: 356

## Decompiler AST

Nodes: 3027 | Edges: 3026

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cd7f4 | — |
| block_1 | BlockNode | B1 | 0x7cd858 | — |
| block_2 | BlockNode | B2 | 0x7cd864 | — |
| block_3 | BlockNode | B3 | 0x7cd8f4 | — |
| block_4 | BlockNode | B4 | 0x7cd8fc | — |
| block_5 | BlockNode | B5 | 0x7cd9f4 | — |
| block_6 | BlockNode | B6 | 0x7cd938 | — |
| block_7 | BlockNode | B7 | 0x7cda08 | — |
| block_8 | BlockNode | B8 | 0x7cd86c | — |
| block_9 | BlockNode | B9 | 0x7cd980 | — |
| block_10 | BlockNode | B10 | 0x7cd8ac | — |
| block_11 | BlockNode | B11 | 0x7cd994 | — |
| block_12 | BlockNode | B12 | 0x7cdb84 | — |
| block_13 | BlockNode | B13 | 0x7cdb88 | — |
| block_14 | BlockNode | B14 | 0x7cdbb4 | — |
| block_15 | BlockNode | B15 | 0x7cdbbc | — |
| block_16 | BlockNode | B16 | 0x7cdc50 | — |
| block_17 | BlockNode | B17 | 0x7cdc5c | — |
| block_18 | BlockNode | B18 | 0x7cdc68 | — |
| block_19 | BlockNode | B19 | 0x7cdc88 | — |
| block_20 | BlockNode | B20 | 0x7cdcb8 | — |
| block_21 | BlockNode | B21 | 0x7cdcd4 | — |
| block_22 | BlockNode | B22 | 0x7cdce0 | — |
| block_23 | BlockNode | B23 | 0x7cdd08 | — |
| block_24 | BlockNode | B24 | 0x7cdd10 | — |
| block_25 | BlockNode | B25 | 0x7cdd24 | — |
| block_26 | BlockNode | B26 | 0x7cdd38 | — |
| block_27 | BlockNode | B27 | 0x7cdd4c | — |
| block_28 | BlockNode | B28 | 0x7cdd68 | — |
| block_29 | BlockNode | B29 | 0x7cdd7c | — |
| block_30 | BlockNode | B30 | 0x7cdd8c | — |
| block_31 | BlockNode | B31 | 0x7cdda0 | — |
| block_32 | BlockNode | B32 | 0x7cddac | — |
| block_33 | BlockNode | B33 | 0x7cddbc | — |
| block_34 | BlockNode | B34 | 0x7cddc0 | — |
| block_35 | BlockNode | B35 | 0x7cddd0 | — |
| block_36 | BlockNode | B36 | 0x7cddd8 | — |
| block_37 | BlockNode | B37 | 0x7cdde8 | — |
| stmt_0 | StmtNode | assignment | 0x7cd7f4 | 0 |
| expr_1 | ExprNode | (unique, 0x100002db, 4) (unique, 0x100003c1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cd7f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100003c1, 4) (ram, 0xdcc324, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cd84c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xdcc390, 2), (register, 0x4048, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cd84c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 2) (ram, 0xdcc358, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7cd854 | 4 |
| expr_9 | ExprNode | None (ram, 0x7cd864, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7cd858 | 5 |
| expr_11 | ExprNode | None (ram, 0x7ccea0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cd858 | 6 |
| expr_13 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x5d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cd858 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cd858 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cd858 | 9 |
| expr_19 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x5d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cd858 | 10 |
| expr_21 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x5d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cd858 | 11 |
| expr_23 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (const, 0x5d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cd858 | 12 |
| expr_25 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cd858 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cd858 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cd858 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cd858 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (const, 0x5d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cd858 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc342, 1) (ram, 0xdcc342, 1), (const, 0x5d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cd858 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cd858 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cd858 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cd858 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc35b, 1) (ram, 0xdcc35b, 1), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cd858 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc35c, 1) (ram, 0xdcc35c, 1), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cd858 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc35d, 1) (ram, 0xdcc35d, 1), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cd858 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc35e, 1) (ram, 0xdcc35e, 1), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cd858 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cd858 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cd858 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cd858 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cd85c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 2) (ram, 0xdcc358, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cd864 | 30 |
| expr_61 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cd864 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cd864 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cd864 | 33 |
| expr_67 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cd864 | 34 |
| expr_69 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (ram, 0xdcc324, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cd864 | 35 |
| expr_71 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cd864 | 36 |
| expr_73 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cd864 | 37 |
| expr_75 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (ram, 0xdcc330, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cd864 | 38 |
| expr_77 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (ram, 0xdcc334, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cd864 | 39 |
| expr_79 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (ram, 0xdcc338, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cd864 | 40 |
| expr_81 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (ram, 0xdcc341, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cd864 | 41 |
| expr_83 | ExprNode | (ram, 0xdcc342, 1) (ram, 0xdcc342, 1), (ram, 0xdcc342, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cd864 | 42 |
| expr_85 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cd864 | 43 |
| expr_87 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (ram, 0xdcc359, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cd864 | 44 |
| expr_89 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cd864 | 45 |
| expr_91 | ExprNode | (ram, 0xdcc35b, 1) (ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cd864 | 46 |
| expr_93 | ExprNode | (ram, 0xdcc35c, 1) (ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cd864 | 47 |
| expr_95 | ExprNode | (ram, 0xdcc35d, 1) (ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cd864 | 48 |
| expr_97 | ExprNode | (ram, 0xdcc35e, 1) (ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cd864 | 49 |
| expr_99 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cd864 | 50 |
| expr_101 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1), (ram, 0xdcc360, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cd864 | 51 |
| expr_103 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cd864 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (register, 0x4040, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cd864 | 53 |
| expr_107 | ExprNode | (unique, 0x100002df, 4) (ram, 0xdcc324, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cd864 | 54 |
| expr_109 | ExprNode | (unique, 0x100002e4, 1) (ram, 0xdcc35a, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cd864 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e5, 1) (ram, 0xdcc35f, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cd868 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc35a, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x7cd868 | 57 |
| expr_115 | ExprNode | None (ram, 0x7cd8f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cd88c | 58 |
| expr_117 | ExprNode | (register, 0x101, 1) (ram, 0xdcc330, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cd890 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc342, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cd898 | 60 |
| expr_121 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc325, 1), (ram, 0xdcc324, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cd898 | 61 |
| expr_123 | ExprNode | (ram, 0xdcc325, 1) (ram, 0xdcc35c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cd898 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc324, 1) (ram, 0xdcc35b, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cd89c | 63 |
| expr_127 | ExprNode | (ram, 0xdcc324, 3) (ram, 0xdcc326, 1), (ram, 0xdcc324, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cd89c | 64 |
| expr_129 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc35d, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cd8a0 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc327, 1), (ram, 0xdcc324, 3) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cd8a0 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc327, 1) (ram, 0xdcc35e, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cd8a4 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc35a, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x7cd8a8 | 68 |
| expr_137 | ExprNode | None (ram, 0x7cd980, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cd8cc | 69 |
| expr_139 | ExprNode | (unique, 0x7c200, 4) (unique, 0x100002e4, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cd8d0 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cd8d4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x44200000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7cd8d8 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cd8dc | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43e00000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cd8e0 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (unique, 0x7c200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cd8e4 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cd8e4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0xdcc334, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cd8e8 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cd8e8 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (ram, 0xdcc338, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7cd8f0 | 79 |
| expr_159 | ExprNode | None (ram, 0x7cd994, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cd8f8 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc35f, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x7cd8f8 | 81 |
| expr_163 | ExprNode | None (ram, 0x7cdb88, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7cd918 | 82 |
| expr_165 | ExprNode | (register, 0x101, 1) (ram, 0xdcc330, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cd91c | 83 |
| expr_167 | ExprNode | (ram, 0xdcc342, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cd924 | 84 |
| expr_169 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc325, 1), (ram, 0xdcc324, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cd924 | 85 |
| expr_171 | ExprNode | (ram, 0xdcc325, 1) (ram, 0xdcc35c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cd924 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc324, 1) (ram, 0xdcc35b, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cd928 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc324, 3) (ram, 0xdcc326, 1), (ram, 0xdcc324, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cd928 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc35d, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cd92c | 89 |
| expr_179 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc327, 1), (ram, 0xdcc324, 3) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cd92c | 90 |
| expr_181 | ExprNode | (ram, 0xdcc327, 1) (ram, 0xdcc35e, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cd930 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc35f, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x7cd934 | 92 |
| expr_185 | ExprNode | None (ram, 0x7cd9f4, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cd958 | 93 |
| expr_187 | ExprNode | (unique, 0x7c200, 4) (unique, 0x100002e5, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cd95c | 94 |
| expr_189 | ExprNode | (register, 0x5160, 4) (unique, 0x7c200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cd960 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cd964 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x44200000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cd968 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cd96c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x43e00000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cd970 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cd970 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0xdcc334, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cd974 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cd974 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (ram, 0xdcc338, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7cd97c | 103 |
| expr_207 | ExprNode | None (ram, 0x7cda08, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7cd988 | 104 |
| expr_209 | ExprNode | (unique, 0x7c200, 4) (unique, 0x100002e4, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cd98c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (unique, 0x7c200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7cd994 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cd994 | 107 |
| expr_215 | ExprNode | (ram, 0xdcc334, 4) (register, 0x5000, 4), (ram, 0xdcc334, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7cd994 | 108 |
| expr_217 | ExprNode | (ram, 0xdcc338, 4) (register, 0x5040, 4), (ram, 0xdcc338, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cd9a4 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cd9a8 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cd9ac | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cd9b0 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x43e00000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cd9b4 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cd9b4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cd9b8 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cd9b8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | call | 0x7cd9d4 | 117 |
| expr_235 | ExprNode | None (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_236 | StmtNode | assignment | 0x7cd9d4 | 118 |
| expr_237 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x11d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cd9d4 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cd9d4 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cd9d4 | 121 |
| expr_243 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x11d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cd9d4 | 122 |
| expr_245 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x11d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7cd9d4 | 123 |
| expr_247 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (const, 0x11d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cd9d4 | 124 |
| expr_249 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x11d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7cd9d4 | 125 |
| expr_251 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x11d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cd9d4 | 126 |
| expr_253 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (const, 0x11d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cd9d4 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (const, 0x11d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cd9d4 | 128 |
| expr_257 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (const, 0x11d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cd9d4 | 129 |
| expr_259 | ExprNode | (ram, 0xdcc342, 1) (ram, 0xdcc342, 1), (const, 0x11d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cd9d4 | 130 |
| expr_261 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x11d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cd9d4 | 131 |
| expr_263 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (const, 0x11d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7cd9d4 | 132 |
| expr_265 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1), (const, 0x11d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cd9d4 | 133 |
| expr_267 | ExprNode | (ram, 0xdcc35b, 1) (ram, 0xdcc35b, 1), (const, 0x11d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7cd9d4 | 134 |
| expr_269 | ExprNode | (ram, 0xdcc35c, 1) (ram, 0xdcc35c, 1), (const, 0x11d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7cd9d4 | 135 |
| expr_271 | ExprNode | (ram, 0xdcc35d, 1) (ram, 0xdcc35d, 1), (const, 0x11d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7cd9d4 | 136 |
| expr_273 | ExprNode | (ram, 0xdcc35e, 1) (ram, 0xdcc35e, 1), (const, 0x11d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cd9d4 | 137 |
| expr_275 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (const, 0x11d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cd9d4 | 138 |
| expr_277 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1), (const, 0x11d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7cd9d4 | 139 |
| expr_279 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (const, 0x11d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cd9d4 | 140 |
| expr_281 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x11d, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7cd9f0 | 141 |
| expr_283 | ExprNode | None (ram, 0x7cdb84, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cd9f0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000386, 1) (unique, 0x100002e4, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7cd9f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000387, 1) (ram, 0xdcc35f, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cd9fc | 144 |
| expr_289 | ExprNode | (unique, 0x7c200, 4) (unique, 0x100002e5, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cda00 | 145 |
| expr_291 | ExprNode | (register, 0x5160, 4) (unique, 0x7c200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7cda08 | 146 |
| expr_293 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7cda08 | 147 |
| expr_295 | ExprNode | (ram, 0xdcc334, 4) (register, 0x5000, 4), (ram, 0xdcc334, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7cda08 | 148 |
| expr_297 | ExprNode | (ram, 0xdcc338, 4) (register, 0x5020, 4), (ram, 0xdcc338, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cda18 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cda1c | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cda20 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7cda24 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cda28 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7cda28 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7cda2c | 155 |
| expr_311 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7cda2c | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_314 | StmtNode | call | 0x7cda48 | 157 |
| expr_315 | ExprNode | None (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_316 | StmtNode | assignment | 0x7cda48 | 158 |
| expr_317 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x458, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7cda48 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x458, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7cda48 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x458, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7cda48 | 161 |
| expr_323 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x458, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cda48 | 162 |
| expr_325 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x458, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cda48 | 163 |
| expr_327 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (const, 0x458, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7cda48 | 164 |
| expr_329 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x458, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cda48 | 165 |
| expr_331 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x458, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cda48 | 166 |
| expr_333 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (const, 0x458, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7cda48 | 167 |
| expr_335 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (const, 0x458, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7cda48 | 168 |
| expr_337 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (const, 0x458, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cda48 | 169 |
| expr_339 | ExprNode | (ram, 0xdcc342, 1) (ram, 0xdcc342, 1), (const, 0x458, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cda48 | 170 |
| expr_341 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x458, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7cda48 | 171 |
| expr_343 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (const, 0x458, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cda48 | 172 |
| expr_345 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1), (const, 0x458, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7cda48 | 173 |
| expr_347 | ExprNode | (ram, 0xdcc35b, 1) (ram, 0xdcc35b, 1), (const, 0x458, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7cda48 | 174 |
| expr_349 | ExprNode | (ram, 0xdcc35c, 1) (ram, 0xdcc35c, 1), (const, 0x458, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7cda48 | 175 |
| expr_351 | ExprNode | (ram, 0xdcc35d, 1) (ram, 0xdcc35d, 1), (const, 0x458, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7cda48 | 176 |
| expr_353 | ExprNode | (ram, 0xdcc35e, 1) (ram, 0xdcc35e, 1), (const, 0x458, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7cda48 | 177 |
| expr_355 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (const, 0x458, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7cda48 | 178 |
| expr_357 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1), (const, 0x458, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cda48 | 179 |
| expr_359 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (const, 0x458, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7cda48 | 180 |
| expr_361 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x458, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7cda64 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7cda68 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7cda6c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7cda70 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7cda74 | 185 |
| expr_371 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7cda74 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7cda78 | 187 |
| expr_375 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7cda78 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_378 | StmtNode | call | 0x7cda7c | 189 |
| expr_379 | ExprNode | None (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_380 | StmtNode | assignment | 0x7cda7c | 190 |
| expr_381 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x486, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7cda7c | 191 |
| expr_383 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x486, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7cda7c | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x486, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cda7c | 193 |
| expr_387 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x486, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7cda7c | 194 |
| expr_389 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x486, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7cda7c | 195 |
| expr_391 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (const, 0x486, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7cda7c | 196 |
| expr_393 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x486, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7cda7c | 197 |
| expr_395 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x486, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7cda7c | 198 |
| expr_397 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (const, 0x486, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cda7c | 199 |
| expr_399 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (const, 0x486, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7cda7c | 200 |
| expr_401 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (const, 0x486, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7cda7c | 201 |
| expr_403 | ExprNode | (ram, 0xdcc342, 1) (ram, 0xdcc342, 1), (const, 0x486, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cda7c | 202 |
| expr_405 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x486, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7cda7c | 203 |
| expr_407 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (const, 0x486, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7cda7c | 204 |
| expr_409 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1), (const, 0x486, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7cda7c | 205 |
| expr_411 | ExprNode | (ram, 0xdcc35b, 1) (ram, 0xdcc35b, 1), (const, 0x486, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7cda7c | 206 |
| expr_413 | ExprNode | (ram, 0xdcc35c, 1) (ram, 0xdcc35c, 1), (const, 0x486, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7cda7c | 207 |
| expr_415 | ExprNode | (ram, 0xdcc35d, 1) (ram, 0xdcc35d, 1), (const, 0x486, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7cda7c | 208 |
| expr_417 | ExprNode | (ram, 0xdcc35e, 1) (ram, 0xdcc35e, 1), (const, 0x486, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7cda7c | 209 |
| expr_419 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (const, 0x486, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7cda7c | 210 |
| expr_421 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1), (const, 0x486, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7cda7c | 211 |
| expr_423 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (const, 0x486, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7cda7c | 212 |
| expr_425 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x486, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7cda90 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7cda94 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7cda98 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7cda9c | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7cdaa0 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7cdaa0 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7cdaa4 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7cdaa4 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | call | 0x7cdaa8 | 221 |
| expr_443 | ExprNode | None (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_444 | StmtNode | assignment | 0x7cdaa8 | 222 |
| expr_445 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x4b1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7cdaa8 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4b1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7cdaa8 | 224 |
| expr_449 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4b1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7cdaa8 | 225 |
| expr_451 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x4b1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7cdaa8 | 226 |
| expr_453 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x4b1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7cdaa8 | 227 |
| expr_455 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (const, 0x4b1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7cdaa8 | 228 |
| expr_457 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x4b1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7cdaa8 | 229 |
| expr_459 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x4b1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7cdaa8 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cd7f4 | (unique, 0x100002db, 4) = copy((unique, 0x100003c1, 4)) | (unique, 0x100002db, 4) | (unique, 0x100003c1, 4) | inferred |
| 1 | 0x7cd7f4 | (unique, 0x100003c1, 4) = cast((ram, 0xdcc324, 4)) | (unique, 0x100003c1, 4) | (ram, 0xdcc324, 4) | inferred |
| 2 | 0x7cd84c | (register, 0x108, 1) = int_notequal((ram, 0xdcc390, 2), (register, 0x4048, 2)) | (register, 0x108, 1) | (ram, 0xdcc390, 2), (register, 0x4048, 2) | inferred |
| 3 | 0x7cd84c | (register, 0x4048, 2) = int_zext((ram, 0xdcc358, 1)) | (register, 0x4048, 2) | (ram, 0xdcc358, 1) | inferred |
| 4 | 0x7cd854 | if ((register, 0x108, 1)) goto (ram, 0x7cd864, 1) |  | (ram, 0x7cd864, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7cd858 | (ram, 0x7ccea0, 8)() |  | (ram, 0x7ccea0, 8) | inferred |
| 6 | 0x7cd858 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x5d, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x5d, 4) | inferred |
| 7 | 0x7cd858 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5d, 4) | inferred |
| 8 | 0x7cd858 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5d, 4) | inferred |
| 9 | 0x7cd858 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x5d, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x5d, 4) | inferred |
| 10 | 0x7cd858 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x5d, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x5d, 4) | inferred |
| 11 | 0x7cd858 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x5d, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x5d, 4) | inferred |
| 12 | 0x7cd858 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x5d, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x5d, 4) | inferred |
| 13 | 0x7cd858 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x5d, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x5d, 4) | inferred |
| 14 | 0x7cd858 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x5d, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x5d, 4) | inferred |
| 15 | 0x7cd858 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x5d, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x5d, 4) | inferred |
| 16 | 0x7cd858 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x5d, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x5d, 4) | inferred |
| 17 | 0x7cd858 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x5d, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x5d, 4) | inferred |
| 18 | 0x7cd858 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x5d, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x5d, 4) | inferred |
| 19 | 0x7cd858 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x5d, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x5d, 4) | inferred |
| 20 | 0x7cd858 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x5d, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x5d, 4) | inferred |
| 21 | 0x7cd858 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x5d, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x5d, 4) | inferred |
| 22 | 0x7cd858 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x5d, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x5d, 4) | inferred |
| 23 | 0x7cd858 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x5d, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x5d, 4) | inferred |
| 24 | 0x7cd858 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x5d, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x5d, 4) | inferred |
| 25 | 0x7cd858 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x5d, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x5d, 4) | inferred |
| 26 | 0x7cd858 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x5d, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x5d, 4) | inferred |
| 27 | 0x7cd858 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x5d, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x5d, 4) | inferred |
| 28 | 0x7cd858 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x5d, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x5d, 4) | inferred |
| 29 | 0x7cd85c | (register, 0x4040, 2) = int_zext((ram, 0xdcc358, 1)) | (register, 0x4040, 2) | (ram, 0xdcc358, 1) | inferred |
| 30 | 0x7cd864 | (ram, 0xde1b78, 8) = phi((ram, 0xde1b78, 8), (ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | inferred |
| 31 | 0x7cd864 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 32 | 0x7cd864 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 33 | 0x7cd864 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 34 | 0x7cd864 | (ram, 0xdcc324, 4) = phi((ram, 0xdcc324, 4), (ram, 0xdcc324, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (ram, 0xdcc324, 4) | inferred |
| 35 | 0x7cd864 | (ram, 0xdcc328, 4) = phi((ram, 0xdcc328, 4), (ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | inferred |
| 36 | 0x7cd864 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 37 | 0x7cd864 | (ram, 0xdcc330, 4) = phi((ram, 0xdcc330, 4), (ram, 0xdcc330, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (ram, 0xdcc330, 4) | inferred |
| 38 | 0x7cd864 | (ram, 0xdcc334, 4) = phi((ram, 0xdcc334, 4), (ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (ram, 0xdcc334, 4) | inferred |
| 39 | 0x7cd864 | (ram, 0xdcc338, 4) = phi((ram, 0xdcc338, 4), (ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (ram, 0xdcc338, 4) | inferred |
| 40 | 0x7cd864 | (ram, 0xdcc341, 1) = phi((ram, 0xdcc341, 1), (ram, 0xdcc341, 1)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (ram, 0xdcc341, 1) | inferred |
| 41 | 0x7cd864 | (ram, 0xdcc342, 1) = phi((ram, 0xdcc342, 1), (ram, 0xdcc342, 1)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (ram, 0xdcc342, 1) | inferred |
| 42 | 0x7cd864 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 43 | 0x7cd864 | (ram, 0xdcc359, 1) = phi((ram, 0xdcc359, 1), (ram, 0xdcc359, 1)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (ram, 0xdcc359, 1) | inferred |
| 44 | 0x7cd864 | (ram, 0xdcc35a, 1) = phi((ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1) | inferred |
| 45 | 0x7cd864 | (ram, 0xdcc35b, 1) = phi((ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1) | inferred |
| 46 | 0x7cd864 | (ram, 0xdcc35c, 1) = phi((ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1) | inferred |
| 47 | 0x7cd864 | (ram, 0xdcc35d, 1) = phi((ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1) | inferred |
| 48 | 0x7cd864 | (ram, 0xdcc35e, 1) = phi((ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1) | inferred |
| 49 | 0x7cd864 | (ram, 0xdcc35f, 1) = phi((ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1) | inferred |
| 50 | 0x7cd864 | (ram, 0xdcc360, 1) = phi((ram, 0xdcc360, 1), (ram, 0xdcc360, 1)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (ram, 0xdcc360, 1) | inferred |
| 51 | 0x7cd864 | (ram, 0xdcc38c, 1) = phi((ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | inferred |
| 52 | 0x7cd864 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (register, 0x4040, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (register, 0x4040, 2) | inferred |
| 53 | 0x7cd864 | (unique, 0x100002df, 4) = copy((ram, 0xdcc324, 4)) | (unique, 0x100002df, 4) | (ram, 0xdcc324, 4) | inferred |
| 54 | 0x7cd864 | (unique, 0x100002e4, 1) = copy((ram, 0xdcc35a, 1)) | (unique, 0x100002e4, 1) | (ram, 0xdcc35a, 1) | inferred |
| 55 | 0x7cd864 | (unique, 0x100002e5, 1) = copy((ram, 0xdcc35f, 1)) | (unique, 0x100002e5, 1) | (ram, 0xdcc35f, 1) | inferred |
| 56 | 0x7cd868 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc35a, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc35a, 1), (const, 0x0, 1) | inferred |
| 57 | 0x7cd868 | if ((unique, 0x31500, 1)) goto (ram, 0x7cd8f4, 1) |  | (ram, 0x7cd8f4, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x7cd88c | (register, 0x101, 1) = float_equal((ram, 0xdcc330, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xdcc330, 4), (const, 0x0, 4) | inferred |
| 59 | 0x7cd890 | (ram, 0xdcc342, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc342, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x7cd898 | (ram, 0xdcc324, 2) = piece((ram, 0xdcc325, 1), (ram, 0xdcc324, 1)) | (ram, 0xdcc324, 2) | (ram, 0xdcc325, 1), (ram, 0xdcc324, 1) | inferred |
| 61 | 0x7cd898 | (ram, 0xdcc325, 1) = copy((ram, 0xdcc35c, 1)) | (ram, 0xdcc325, 1) | (ram, 0xdcc35c, 1) | inferred |
| 62 | 0x7cd898 | (ram, 0xdcc324, 1) = copy((ram, 0xdcc35b, 1)) | (ram, 0xdcc324, 1) | (ram, 0xdcc35b, 1) | inferred |
| 63 | 0x7cd89c | (ram, 0xdcc324, 3) = piece((ram, 0xdcc326, 1), (ram, 0xdcc324, 2)) | (ram, 0xdcc324, 3) | (ram, 0xdcc326, 1), (ram, 0xdcc324, 2) | inferred |
| 64 | 0x7cd89c | (ram, 0xdcc326, 1) = copy((ram, 0xdcc35d, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc35d, 1) | inferred |
| 65 | 0x7cd8a0 | (ram, 0xdcc324, 4) = piece((ram, 0xdcc327, 1), (ram, 0xdcc324, 3)) | (ram, 0xdcc324, 4) | (ram, 0xdcc327, 1), (ram, 0xdcc324, 3) | inferred |
| 66 | 0x7cd8a0 | (ram, 0xdcc327, 1) = copy((ram, 0xdcc35e, 1)) | (ram, 0xdcc327, 1) | (ram, 0xdcc35e, 1) | inferred |
| 67 | 0x7cd8a4 | (ram, 0xdcc35a, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc35a, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x7cd8a8 | if ((register, 0x101, 1)) goto (ram, 0x7cd980, 1) |  | (ram, 0x7cd980, 1), (register, 0x101, 1) | inferred |
| 69 | 0x7cd8cc | (unique, 0x7c200, 4) = int_sext((unique, 0x100002e4, 1)) | (unique, 0x7c200, 4) | (unique, 0x100002e4, 1) | inferred |
| 70 | 0x7cd8d0 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 71 | 0x7cd8d4 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x44200000, 4) | inferred |
| 72 | 0x7cd8d8 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 73 | 0x7cd8dc | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x43e00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43e00000, 4) | inferred |
| 74 | 0x7cd8e0 | (register, 0x5020, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5020, 4) | (unique, 0x7c200, 4) | inferred |
| 75 | 0x7cd8e4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7cd8e4 | (register, 0x5000, 4) = float_add((ram, 0xdcc334, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdcc334, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x7cd8e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x7cd8e8 | (register, 0x5040, 4) = float_add((ram, 0xdcc338, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (ram, 0xdcc338, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x7cd8f0 | branch((ram, 0x7cd994, 1)) |  | (ram, 0x7cd994, 1) | inferred |
| 80 | 0x7cd8f8 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc35f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc35f, 1), (const, 0x0, 1) | inferred |
| 81 | 0x7cd8f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7cdb88, 1) |  | (ram, 0x7cdb88, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x7cd918 | (register, 0x101, 1) = float_equal((ram, 0xdcc330, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xdcc330, 4), (const, 0x0, 4) | inferred |
| 83 | 0x7cd91c | (ram, 0xdcc342, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc342, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x7cd924 | (ram, 0xdcc324, 2) = piece((ram, 0xdcc325, 1), (ram, 0xdcc324, 1)) | (ram, 0xdcc324, 2) | (ram, 0xdcc325, 1), (ram, 0xdcc324, 1) | inferred |
| 85 | 0x7cd924 | (ram, 0xdcc325, 1) = copy((ram, 0xdcc35c, 1)) | (ram, 0xdcc325, 1) | (ram, 0xdcc35c, 1) | inferred |
| 86 | 0x7cd924 | (ram, 0xdcc324, 1) = copy((ram, 0xdcc35b, 1)) | (ram, 0xdcc324, 1) | (ram, 0xdcc35b, 1) | inferred |
| 87 | 0x7cd928 | (ram, 0xdcc324, 3) = piece((ram, 0xdcc326, 1), (ram, 0xdcc324, 2)) | (ram, 0xdcc324, 3) | (ram, 0xdcc326, 1), (ram, 0xdcc324, 2) | inferred |
| 88 | 0x7cd928 | (ram, 0xdcc326, 1) = copy((ram, 0xdcc35d, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc35d, 1) | inferred |
| 89 | 0x7cd92c | (ram, 0xdcc324, 4) = piece((ram, 0xdcc327, 1), (ram, 0xdcc324, 3)) | (ram, 0xdcc324, 4) | (ram, 0xdcc327, 1), (ram, 0xdcc324, 3) | inferred |
| 90 | 0x7cd92c | (ram, 0xdcc327, 1) = copy((ram, 0xdcc35e, 1)) | (ram, 0xdcc327, 1) | (ram, 0xdcc35e, 1) | inferred |
| 91 | 0x7cd930 | (ram, 0xdcc35f, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc35f, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x7cd934 | if ((register, 0x101, 1)) goto (ram, 0x7cd9f4, 1) |  | (ram, 0x7cd9f4, 1), (register, 0x101, 1) | inferred |
| 93 | 0x7cd958 | (unique, 0x7c200, 4) = int_sext((unique, 0x100002e5, 1)) | (unique, 0x7c200, 4) | (unique, 0x100002e5, 1) | inferred |
| 94 | 0x7cd95c | (register, 0x5160, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5160, 4) | (unique, 0x7c200, 4) | inferred |
| 95 | 0x7cd960 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 96 | 0x7cd964 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x44200000, 4) | inferred |
| 97 | 0x7cd968 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 98 | 0x7cd96c | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x43e00000, 4) | inferred |
| 99 | 0x7cd970 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x7cd970 | (register, 0x5000, 4) = float_add((ram, 0xdcc334, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdcc334, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7cd974 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x7cd974 | (register, 0x5020, 4) = float_add((ram, 0xdcc338, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (ram, 0xdcc338, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7cd97c | branch((ram, 0x7cda08, 1)) |  | (ram, 0x7cda08, 1) | inferred |
| 104 | 0x7cd988 | (unique, 0x7c200, 4) = int_sext((unique, 0x100002e4, 1)) | (unique, 0x7c200, 4) | (unique, 0x100002e4, 1) | inferred |
| 105 | 0x7cd98c | (register, 0x5020, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5020, 4) | (unique, 0x7c200, 4) | inferred |
| 106 | 0x7cd994 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x7cd994 | (ram, 0xdcc334, 4) = phi((register, 0x5000, 4), (ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (register, 0x5000, 4), (ram, 0xdcc334, 4) | inferred |
| 108 | 0x7cd994 | (ram, 0xdcc338, 4) = phi((register, 0x5040, 4), (ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (register, 0x5040, 4), (ram, 0xdcc338, 4) | inferred |
| 109 | 0x7cd9a4 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 110 | 0x7cd9a8 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 111 | 0x7cd9ac | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 112 | 0x7cd9b0 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x43e00000, 4) | inferred |
| 113 | 0x7cd9b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x7cd9b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x7cd9b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x7cd9b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x7cd9d4 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 118 | 0x7cd9d4 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x11d, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x11d, 4) | inferred |
| 119 | 0x7cd9d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11d, 4) | inferred |
| 120 | 0x7cd9d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11d, 4) | inferred |
| 121 | 0x7cd9d4 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x11d, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x11d, 4) | inferred |
| 122 | 0x7cd9d4 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x11d, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x11d, 4) | inferred |
| 123 | 0x7cd9d4 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x11d, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x11d, 4) | inferred |
| 124 | 0x7cd9d4 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x11d, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x11d, 4) | inferred |
| 125 | 0x7cd9d4 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x11d, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x11d, 4) | inferred |
| 126 | 0x7cd9d4 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x11d, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x11d, 4) | inferred |
| 127 | 0x7cd9d4 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x11d, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x11d, 4) | inferred |
| 128 | 0x7cd9d4 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x11d, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x11d, 4) | inferred |
| 129 | 0x7cd9d4 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x11d, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x11d, 4) | inferred |
| 130 | 0x7cd9d4 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x11d, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x11d, 4) | inferred |
| 131 | 0x7cd9d4 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x11d, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x11d, 4) | inferred |
| 132 | 0x7cd9d4 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x11d, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x11d, 4) | inferred |
| 133 | 0x7cd9d4 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x11d, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x11d, 4) | inferred |
| 134 | 0x7cd9d4 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x11d, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x11d, 4) | inferred |
| 135 | 0x7cd9d4 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x11d, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x11d, 4) | inferred |
| 136 | 0x7cd9d4 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x11d, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x11d, 4) | inferred |
| 137 | 0x7cd9d4 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x11d, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x11d, 4) | inferred |
| 138 | 0x7cd9d4 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x11d, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x11d, 4) | inferred |
| 139 | 0x7cd9d4 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x11d, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x11d, 4) | inferred |
| 140 | 0x7cd9d4 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x11d, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x11d, 4) | inferred |
| 141 | 0x7cd9f0 | branch((ram, 0x7cdb84, 1)) |  | (ram, 0x7cdb84, 1) | inferred |
| 142 | 0x7cd9f0 | (unique, 0x10000386, 1) = copy((unique, 0x100002e4, 1)) | (unique, 0x10000386, 1) | (unique, 0x100002e4, 1) | inferred |
| 143 | 0x7cd9f0 | (unique, 0x10000387, 1) = copy((ram, 0xdcc35f, 1)) | (unique, 0x10000387, 1) | (ram, 0xdcc35f, 1) | inferred |
| 144 | 0x7cd9fc | (unique, 0x7c200, 4) = int_sext((unique, 0x100002e5, 1)) | (unique, 0x7c200, 4) | (unique, 0x100002e5, 1) | inferred |
| 145 | 0x7cda00 | (register, 0x5160, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5160, 4) | (unique, 0x7c200, 4) | inferred |
| 146 | 0x7cda08 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 147 | 0x7cda08 | (ram, 0xdcc334, 4) = phi((register, 0x5000, 4), (ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (register, 0x5000, 4), (ram, 0xdcc334, 4) | inferred |
| 148 | 0x7cda08 | (ram, 0xdcc338, 4) = phi((register, 0x5020, 4), (ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (register, 0x5020, 4), (ram, 0xdcc338, 4) | inferred |
| 149 | 0x7cda18 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 150 | 0x7cda1c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 151 | 0x7cda20 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 152 | 0x7cda24 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 153 | 0x7cda28 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x7cda28 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x7cda2c | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x7cda2c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 157 | 0x7cda48 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 158 | 0x7cda48 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x458, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x458, 4) | inferred |
| 159 | 0x7cda48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x458, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x458, 4) | inferred |
| 160 | 0x7cda48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x458, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x458, 4) | inferred |
| 161 | 0x7cda48 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x458, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x458, 4) | inferred |
| 162 | 0x7cda48 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x458, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x458, 4) | inferred |
| 163 | 0x7cda48 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x458, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x458, 4) | inferred |
| 164 | 0x7cda48 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x458, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x458, 4) | inferred |
| 165 | 0x7cda48 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x458, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x458, 4) | inferred |
| 166 | 0x7cda48 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x458, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x458, 4) | inferred |
| 167 | 0x7cda48 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x458, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x458, 4) | inferred |
| 168 | 0x7cda48 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x458, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x458, 4) | inferred |
| 169 | 0x7cda48 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x458, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x458, 4) | inferred |
| 170 | 0x7cda48 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x458, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x458, 4) | inferred |
| 171 | 0x7cda48 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x458, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x458, 4) | inferred |
| 172 | 0x7cda48 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x458, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x458, 4) | inferred |
| 173 | 0x7cda48 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x458, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x458, 4) | inferred |
| 174 | 0x7cda48 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x458, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x458, 4) | inferred |
| 175 | 0x7cda48 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x458, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x458, 4) | inferred |
| 176 | 0x7cda48 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x458, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x458, 4) | inferred |
| 177 | 0x7cda48 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x458, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x458, 4) | inferred |
| 178 | 0x7cda48 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x458, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x458, 4) | inferred |
| 179 | 0x7cda48 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x458, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x458, 4) | inferred |
| 180 | 0x7cda48 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x458, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x458, 4) | inferred |
| 181 | 0x7cda64 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 182 | 0x7cda68 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 183 | 0x7cda6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 184 | 0x7cda70 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 185 | 0x7cda74 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x7cda74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 187 | 0x7cda78 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x7cda78 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 189 | 0x7cda7c | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 190 | 0x7cda7c | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x486, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x486, 4) | inferred |
| 191 | 0x7cda7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x486, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x486, 4) | inferred |
| 192 | 0x7cda7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x486, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x486, 4) | inferred |
| 193 | 0x7cda7c | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x486, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x486, 4) | inferred |
| 194 | 0x7cda7c | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x486, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x486, 4) | inferred |
| 195 | 0x7cda7c | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x486, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x486, 4) | inferred |
| 196 | 0x7cda7c | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x486, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x486, 4) | inferred |
| 197 | 0x7cda7c | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x486, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x486, 4) | inferred |
| 198 | 0x7cda7c | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x486, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x486, 4) | inferred |
| 199 | 0x7cda7c | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x486, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x486, 4) | inferred |
| 200 | 0x7cda7c | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x486, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x486, 4) | inferred |
| 201 | 0x7cda7c | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x486, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x486, 4) | inferred |
| 202 | 0x7cda7c | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x486, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x486, 4) | inferred |
| 203 | 0x7cda7c | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x486, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x486, 4) | inferred |
| 204 | 0x7cda7c | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x486, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x486, 4) | inferred |
| 205 | 0x7cda7c | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x486, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x486, 4) | inferred |
| 206 | 0x7cda7c | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x486, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x486, 4) | inferred |
| 207 | 0x7cda7c | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x486, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x486, 4) | inferred |
| 208 | 0x7cda7c | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x486, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x486, 4) | inferred |
| 209 | 0x7cda7c | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x486, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x486, 4) | inferred |
| 210 | 0x7cda7c | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x486, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x486, 4) | inferred |
| 211 | 0x7cda7c | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x486, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x486, 4) | inferred |
| 212 | 0x7cda7c | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x486, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x486, 4) | inferred |
| 213 | 0x7cda90 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 214 | 0x7cda94 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 215 | 0x7cda98 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 216 | 0x7cda9c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 217 | 0x7cdaa0 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x7cdaa0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x7cdaa4 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x7cdaa4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x7cdaa8 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 222 | 0x7cdaa8 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x4b1, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x4b1, 4) | inferred |
| 223 | 0x7cdaa8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4b1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4b1, 4) | inferred |
| 224 | 0x7cdaa8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4b1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4b1, 4) | inferred |
| 225 | 0x7cdaa8 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x4b1, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x4b1, 4) | inferred |
| 226 | 0x7cdaa8 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x4b1, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x4b1, 4) | inferred |
| 227 | 0x7cdaa8 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x4b1, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x4b1, 4) | inferred |
| 228 | 0x7cdaa8 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x4b1, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x4b1, 4) | inferred |
| 229 | 0x7cdaa8 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x4b1, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x4b1, 4) | inferred |
| 230 | 0x7cdaa8 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x4b1, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x4b1, 4) | inferred |
| 231 | 0x7cdaa8 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x4b1, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x4b1, 4) | inferred |
| 232 | 0x7cdaa8 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x4b1, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x4b1, 4) | inferred |
| 233 | 0x7cdaa8 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x4b1, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x4b1, 4) | inferred |
| 234 | 0x7cdaa8 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x4b1, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x4b1, 4) | inferred |
| 235 | 0x7cdaa8 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x4b1, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x4b1, 4) | inferred |
| 236 | 0x7cdaa8 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x4b1, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x4b1, 4) | inferred |
| 237 | 0x7cdaa8 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x4b1, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x4b1, 4) | inferred |
| 238 | 0x7cdaa8 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x4b1, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x4b1, 4) | inferred |
| 239 | 0x7cdaa8 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x4b1, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x4b1, 4) | inferred |
| 240 | 0x7cdaa8 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x4b1, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x4b1, 4) | inferred |
| 241 | 0x7cdaa8 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x4b1, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x4b1, 4) | inferred |
| 242 | 0x7cdaa8 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x4b1, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x4b1, 4) | inferred |
| 243 | 0x7cdaa8 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x4b1, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x4b1, 4) | inferred |
| 244 | 0x7cdaa8 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x4b1, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x4b1, 4) | inferred |
| 245 | 0x7cdabc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 246 | 0x7cdac0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 247 | 0x7cdac4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 248 | 0x7cdac8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 249 | 0x7cdacc | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x7cdacc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 251 | 0x7cdad0 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x7cdad0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x7cdad4 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 254 | 0x7cdad4 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x4dc, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x4dc, 4) | inferred |
| 255 | 0x7cdad4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4dc, 4) | inferred |
| 256 | 0x7cdad4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4dc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4dc, 4) | inferred |
| 257 | 0x7cdad4 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x4dc, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x4dc, 4) | inferred |
| 258 | 0x7cdad4 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x4dc, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x4dc, 4) | inferred |
| 259 | 0x7cdad4 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x4dc, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x4dc, 4) | inferred |
| 260 | 0x7cdad4 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x4dc, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x4dc, 4) | inferred |
| 261 | 0x7cdad4 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x4dc, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x4dc, 4) | inferred |
| 262 | 0x7cdad4 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x4dc, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x4dc, 4) | inferred |
| 263 | 0x7cdad4 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x4dc, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x4dc, 4) | inferred |
| 264 | 0x7cdad4 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x4dc, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x4dc, 4) | inferred |
| 265 | 0x7cdad4 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x4dc, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x4dc, 4) | inferred |
| 266 | 0x7cdad4 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x4dc, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x4dc, 4) | inferred |
| 267 | 0x7cdad4 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x4dc, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x4dc, 4) | inferred |
| 268 | 0x7cdad4 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x4dc, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x4dc, 4) | inferred |
| 269 | 0x7cdad4 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x4dc, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x4dc, 4) | inferred |
| 270 | 0x7cdad4 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x4dc, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x4dc, 4) | inferred |
| 271 | 0x7cdad4 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x4dc, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x4dc, 4) | inferred |
| 272 | 0x7cdad4 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x4dc, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x4dc, 4) | inferred |
| 273 | 0x7cdad4 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x4dc, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x4dc, 4) | inferred |
| 274 | 0x7cdad4 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x4dc, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x4dc, 4) | inferred |
| 275 | 0x7cdad4 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x4dc, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x4dc, 4) | inferred |
| 276 | 0x7cdad4 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x4dc, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x4dc, 4) | inferred |
| 277 | 0x7cdae8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 278 | 0x7cdaec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 279 | 0x7cdaf0 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x7cdaf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x7cdaf8 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 282 | 0x7cdaf8 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x4f8, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x4f8, 4) | inferred |
| 283 | 0x7cdaf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4f8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4f8, 4) | inferred |
| 284 | 0x7cdaf8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4f8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4f8, 4) | inferred |
| 285 | 0x7cdaf8 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x4f8, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x4f8, 4) | inferred |
| 286 | 0x7cdaf8 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x4f8, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x4f8, 4) | inferred |
| 287 | 0x7cdaf8 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x4f8, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x4f8, 4) | inferred |
| 288 | 0x7cdaf8 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x4f8, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x4f8, 4) | inferred |
| 289 | 0x7cdaf8 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x4f8, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x4f8, 4) | inferred |
| 290 | 0x7cdaf8 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x4f8, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x4f8, 4) | inferred |
| 291 | 0x7cdaf8 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x4f8, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x4f8, 4) | inferred |
| 292 | 0x7cdaf8 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x4f8, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x4f8, 4) | inferred |
| 293 | 0x7cdaf8 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x4f8, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x4f8, 4) | inferred |
| 294 | 0x7cdaf8 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x4f8, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x4f8, 4) | inferred |
| 295 | 0x7cdaf8 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x4f8, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x4f8, 4) | inferred |
| 296 | 0x7cdaf8 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x4f8, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x4f8, 4) | inferred |
| 297 | 0x7cdaf8 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x4f8, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x4f8, 4) | inferred |
| 298 | 0x7cdaf8 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x4f8, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x4f8, 4) | inferred |
| 299 | 0x7cdaf8 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x4f8, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x4f8, 4) | inferred |
| 300 | 0x7cdaf8 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x4f8, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x4f8, 4) | inferred |
| 301 | 0x7cdaf8 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x4f8, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x4f8, 4) | inferred |
| 302 | 0x7cdaf8 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x4f8, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x4f8, 4) | inferred |
| 303 | 0x7cdaf8 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x4f8, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x4f8, 4) | inferred |
| 304 | 0x7cdaf8 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x4f8, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x4f8, 4) | inferred |
| 305 | 0x7cdb0c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 306 | 0x7cdb10 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 307 | 0x7cdb14 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 308 | 0x7cdb14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 309 | 0x7cdb1c | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 310 | 0x7cdb1c | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x514, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x514, 4) | inferred |
| 311 | 0x7cdb1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x514, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x514, 4) | inferred |
| 312 | 0x7cdb1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x514, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x514, 4) | inferred |
| 313 | 0x7cdb1c | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x514, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x514, 4) | inferred |
| 314 | 0x7cdb1c | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x514, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x514, 4) | inferred |
| 315 | 0x7cdb1c | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x514, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x514, 4) | inferred |
| 316 | 0x7cdb1c | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x514, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x514, 4) | inferred |
| 317 | 0x7cdb1c | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x514, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x514, 4) | inferred |
| 318 | 0x7cdb1c | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x514, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x514, 4) | inferred |
| 319 | 0x7cdb1c | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x514, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x514, 4) | inferred |
| 320 | 0x7cdb1c | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x514, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x514, 4) | inferred |
| 321 | 0x7cdb1c | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x514, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x514, 4) | inferred |
| 322 | 0x7cdb1c | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x514, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x514, 4) | inferred |
| 323 | 0x7cdb1c | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x514, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x514, 4) | inferred |
| 324 | 0x7cdb1c | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x514, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x514, 4) | inferred |
| 325 | 0x7cdb1c | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x514, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x514, 4) | inferred |
| 326 | 0x7cdb1c | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x514, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x514, 4) | inferred |
| 327 | 0x7cdb1c | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x514, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x514, 4) | inferred |
| 328 | 0x7cdb1c | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x514, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x514, 4) | inferred |
| 329 | 0x7cdb1c | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x514, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x514, 4) | inferred |
| 330 | 0x7cdb1c | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x514, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x514, 4) | inferred |
| 331 | 0x7cdb1c | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x514, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x514, 4) | inferred |
| 332 | 0x7cdb1c | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x514, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x514, 4) | inferred |
| 333 | 0x7cdb30 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 334 | 0x7cdb34 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 335 | 0x7cdb38 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x7cdb38 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x7cdb40 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 338 | 0x7cdb40 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x530, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x530, 4) | inferred |
| 339 | 0x7cdb40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x530, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x530, 4) | inferred |
| 340 | 0x7cdb40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x530, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x530, 4) | inferred |
| 341 | 0x7cdb40 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x530, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x530, 4) | inferred |
| 342 | 0x7cdb40 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x530, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x530, 4) | inferred |
| 343 | 0x7cdb40 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x530, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x530, 4) | inferred |
| 344 | 0x7cdb40 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x530, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x530, 4) | inferred |
| 345 | 0x7cdb40 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x530, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x530, 4) | inferred |
| 346 | 0x7cdb40 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x530, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x530, 4) | inferred |
| 347 | 0x7cdb40 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x530, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x530, 4) | inferred |
| 348 | 0x7cdb40 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x530, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x530, 4) | inferred |
| 349 | 0x7cdb40 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x530, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x530, 4) | inferred |
| 350 | 0x7cdb40 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x530, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x530, 4) | inferred |
| 351 | 0x7cdb40 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x530, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x530, 4) | inferred |
| 352 | 0x7cdb40 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x530, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x530, 4) | inferred |
| 353 | 0x7cdb40 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x530, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x530, 4) | inferred |
| 354 | 0x7cdb40 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x530, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x530, 4) | inferred |
| 355 | 0x7cdb40 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x530, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x530, 4) | inferred |
| 356 | 0x7cdb40 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x530, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x530, 4) | inferred |
| 357 | 0x7cdb40 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x530, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x530, 4) | inferred |
| 358 | 0x7cdb40 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x530, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x530, 4) | inferred |
| 359 | 0x7cdb40 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x530, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x530, 4) | inferred |
| 360 | 0x7cdb40 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x530, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x530, 4) | inferred |
| 361 | 0x7cdb54 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 362 | 0x7cdb58 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 363 | 0x7cdb5c | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x7cdb5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 365 | 0x7cdb64 | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5040, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 366 | 0x7cdb64 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x54c, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x54c, 4) | inferred |
| 367 | 0x7cdb64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54c, 4) | inferred |
| 368 | 0x7cdb64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x54c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x54c, 4) | inferred |
| 369 | 0x7cdb64 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x54c, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x54c, 4) | inferred |
| 370 | 0x7cdb64 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x54c, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x54c, 4) | inferred |
| 371 | 0x7cdb64 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x54c, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x54c, 4) | inferred |
| 372 | 0x7cdb64 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x54c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x54c, 4) | inferred |
| 373 | 0x7cdb64 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x54c, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x54c, 4) | inferred |
| 374 | 0x7cdb64 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x54c, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x54c, 4) | inferred |
| 375 | 0x7cdb64 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x54c, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x54c, 4) | inferred |
| 376 | 0x7cdb64 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x54c, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x54c, 4) | inferred |
| 377 | 0x7cdb64 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x54c, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x54c, 4) | inferred |
| 378 | 0x7cdb64 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x54c, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x54c, 4) | inferred |
| 379 | 0x7cdb64 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x54c, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x54c, 4) | inferred |
| 380 | 0x7cdb64 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x54c, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x54c, 4) | inferred |
| 381 | 0x7cdb64 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x54c, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x54c, 4) | inferred |
| 382 | 0x7cdb64 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x54c, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x54c, 4) | inferred |
| 383 | 0x7cdb64 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x54c, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x54c, 4) | inferred |
| 384 | 0x7cdb64 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x54c, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x54c, 4) | inferred |
| 385 | 0x7cdb64 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x54c, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x54c, 4) | inferred |
| 386 | 0x7cdb64 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x54c, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x54c, 4) | inferred |
| 387 | 0x7cdb64 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x54c, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x54c, 4) | inferred |
| 388 | 0x7cdb64 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x54c, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x54c, 4) | inferred |
| 389 | 0x7cdb80 | (unique, 0x10000388, 1) = copy((unique, 0x100002e5, 1)) | (unique, 0x10000388, 1) | (unique, 0x100002e5, 1) | inferred |
| 390 | 0x7cdb84 | (ram, 0xdcc342, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc342, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x7cdb84 | (ram, 0xde1b78, 8) = phi((ram, 0xde1b78, 8), (ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | inferred |
| 392 | 0x7cdb84 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 393 | 0x7cdb84 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 394 | 0x7cdb84 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 395 | 0x7cdb84 | (ram, 0xdcc328, 4) = phi((ram, 0xdcc328, 4), (ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | inferred |
| 396 | 0x7cdb84 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 397 | 0x7cdb84 | (ram, 0xdcc330, 4) = phi((ram, 0xdcc330, 4), (ram, 0xdcc330, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (ram, 0xdcc330, 4) | inferred |
| 398 | 0x7cdb84 | (ram, 0xdcc334, 4) = phi((ram, 0xdcc334, 4), (ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (ram, 0xdcc334, 4) | inferred |
| 399 | 0x7cdb84 | (ram, 0xdcc338, 4) = phi((ram, 0xdcc338, 4), (ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (ram, 0xdcc338, 4) | inferred |
| 400 | 0x7cdb84 | (ram, 0xdcc341, 1) = phi((ram, 0xdcc341, 1), (ram, 0xdcc341, 1)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (ram, 0xdcc341, 1) | inferred |
| 401 | 0x7cdb84 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 402 | 0x7cdb84 | (ram, 0xdcc359, 1) = phi((ram, 0xdcc359, 1), (ram, 0xdcc359, 1)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (ram, 0xdcc359, 1) | inferred |
| 403 | 0x7cdb84 | (ram, 0xdcc35a, 1) = phi((unique, 0x10000386, 1), (ram, 0xdcc35a, 1)) | (ram, 0xdcc35a, 1) | (unique, 0x10000386, 1), (ram, 0xdcc35a, 1) | inferred |
| 404 | 0x7cdb84 | (ram, 0xdcc35b, 1) = phi((ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1) | inferred |
| 405 | 0x7cdb84 | (ram, 0xdcc35c, 1) = phi((ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1) | inferred |
| 406 | 0x7cdb84 | (ram, 0xdcc35d, 1) = phi((ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1) | inferred |
| 407 | 0x7cdb84 | (ram, 0xdcc35e, 1) = phi((ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1) | inferred |
| 408 | 0x7cdb84 | (ram, 0xdcc35f, 1) = phi((unique, 0x10000387, 1), (unique, 0x10000388, 1)) | (ram, 0xdcc35f, 1) | (unique, 0x10000387, 1), (unique, 0x10000388, 1) | inferred |
| 409 | 0x7cdb84 | (ram, 0xdcc360, 1) = phi((ram, 0xdcc360, 1), (ram, 0xdcc360, 1)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (ram, 0xdcc360, 1) | inferred |
| 410 | 0x7cdb84 | (ram, 0xdcc38c, 1) = phi((ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | inferred |
| 411 | 0x7cdb84 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 412 | 0x7cdb88 | (ram, 0xde1b78, 8) = phi((ram, 0xde1b78, 8), (ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | inferred |
| 413 | 0x7cdb88 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 414 | 0x7cdb88 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 415 | 0x7cdb88 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 416 | 0x7cdb88 | (ram, 0xdcc328, 4) = phi((ram, 0xdcc328, 4), (ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | inferred |
| 417 | 0x7cdb88 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 418 | 0x7cdb88 | (ram, 0xdcc330, 4) = phi((ram, 0xdcc330, 4), (ram, 0xdcc330, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (ram, 0xdcc330, 4) | inferred |
| 419 | 0x7cdb88 | (ram, 0xdcc334, 4) = phi((ram, 0xdcc334, 4), (ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (ram, 0xdcc334, 4) | inferred |
| 420 | 0x7cdb88 | (ram, 0xdcc338, 4) = phi((ram, 0xdcc338, 4), (ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (ram, 0xdcc338, 4) | inferred |
| 421 | 0x7cdb88 | (ram, 0xdcc341, 1) = phi((ram, 0xdcc341, 1), (ram, 0xdcc341, 1)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (ram, 0xdcc341, 1) | inferred |
| 422 | 0x7cdb88 | (ram, 0xdcc342, 1) = phi((ram, 0xdcc342, 1), (ram, 0xdcc342, 1)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (ram, 0xdcc342, 1) | inferred |
| 423 | 0x7cdb88 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 424 | 0x7cdb88 | (ram, 0xdcc359, 1) = phi((ram, 0xdcc359, 1), (ram, 0xdcc359, 1)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (ram, 0xdcc359, 1) | inferred |
| 425 | 0x7cdb88 | (ram, 0xdcc35a, 1) = phi((ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (ram, 0xdcc35a, 1) | inferred |
| 426 | 0x7cdb88 | (ram, 0xdcc35b, 1) = phi((ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (ram, 0xdcc35b, 1) | inferred |
| 427 | 0x7cdb88 | (ram, 0xdcc35c, 1) = phi((ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (ram, 0xdcc35c, 1) | inferred |
| 428 | 0x7cdb88 | (ram, 0xdcc35d, 1) = phi((ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (ram, 0xdcc35d, 1) | inferred |
| 429 | 0x7cdb88 | (ram, 0xdcc35e, 1) = phi((ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (ram, 0xdcc35e, 1) | inferred |
| 430 | 0x7cdb88 | (ram, 0xdcc35f, 1) = phi((ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1) | inferred |
| 431 | 0x7cdb88 | (ram, 0xdcc360, 1) = phi((ram, 0xdcc360, 1), (ram, 0xdcc360, 1)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (ram, 0xdcc360, 1) | inferred |
| 432 | 0x7cdb88 | (ram, 0xdcc38c, 1) = phi((ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | inferred |
| 433 | 0x7cdb88 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 434 | 0x7cdb8c | (register, 0x4048, 8) = (unique, 0x100003c5, 8) - (unique, 0x100003cd, 8) | (register, 0x4048, 8) | (unique, 0x100003c5, 8), (unique, 0x100003cd, 8) | exact |
| 435 | 0x7cdb8c | (unique, 0x100003c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c5, 8) | (register, 0x4008, 8) | inferred |
| 436 | 0x7cdb8c | (unique, 0x100003cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8) | inferred |
| 437 | 0x7cdb98 | (unique, 0x8a00, 8) = int_right((unique, 0x100003d5, 8), (const, 0x1, 4)) | (unique, 0x8a00, 8) | (unique, 0x100003d5, 8), (const, 0x1, 4) | inferred |
| 438 | 0x7cdb98 | (register, 0x4048, 8) = (const, 0xffffffffffffffe6, 8) - (unique, 0x8a00, 8) | (register, 0x4048, 8) | (const, 0xffffffffffffffe6, 8), (unique, 0x8a00, 8) | exact |
| 439 | 0x7cdb98 | (unique, 0x100003d5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003d5, 8) | (register, 0x4048, 8) | inferred |
| 440 | 0x7cdba4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 441 | 0x7cdba8 | (unique, 0x100003e5, 8) = (unique, 0x100003dd, 8) + (unique, 0x8800, 8) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (unique, 0x8800, 8) | exact |
| 442 | 0x7cdba8 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xde1b78, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xde1b78, 8) | inferred |
| 443 | 0x7cdba8 | (unique, 0x100003dd, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000124, 8) | inferred |
| 444 | 0x7cdba8 | (unique, 0x23700, 8) = cast((unique, 0x100003e5, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e5, 8) | inferred |
| 445 | 0x7cdbac | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (ram, 0xde1b78, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (ram, 0xde1b78, 8) | inferred |
| 446 | 0x7cdbb0 | if ((register, 0x105, 1)) goto (ram, 0x7cdbbc, 1) |  | (ram, 0x7cdbbc, 1), (register, 0x105, 1) | inferred |
| 447 | 0x7cdbb0 | (unique, 0x10000382, 4) = copy((unique, 0x100002df, 4)) | (unique, 0x10000382, 4) | (unique, 0x100002df, 4) | inferred |
| 448 | 0x7cdbb4 | (ram, 0x7ccea0, 8)() |  | (ram, 0x7ccea0, 8) | inferred |
| 449 | 0x7cdbb4 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x15d, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x15d, 4) | inferred |
| 450 | 0x7cdbb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15d, 4) | inferred |
| 451 | 0x7cdbb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15d, 4) | inferred |
| 452 | 0x7cdbb4 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x15d, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x15d, 4) | inferred |
| 453 | 0x7cdbb4 | (ram, 0xdcc324, 4) = indirect((unique, 0x10000382, 4), (const, 0x15d, 4)) | (ram, 0xdcc324, 4) | (unique, 0x10000382, 4), (const, 0x15d, 4) | inferred |
| 454 | 0x7cdbb4 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x15d, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x15d, 4) | inferred |
| 455 | 0x7cdbb4 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x15d, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x15d, 4) | inferred |
| 456 | 0x7cdbb4 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x15d, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x15d, 4) | inferred |
| 457 | 0x7cdbb4 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x15d, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x15d, 4) | inferred |
| 458 | 0x7cdbb4 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x15d, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x15d, 4) | inferred |
| 459 | 0x7cdbb4 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x15d, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x15d, 4) | inferred |
| 460 | 0x7cdbb4 | (ram, 0xdcc342, 1) = indirect((ram, 0xdcc342, 1), (const, 0x15d, 4)) | (ram, 0xdcc342, 1) | (ram, 0xdcc342, 1), (const, 0x15d, 4) | inferred |
| 461 | 0x7cdbb4 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x15d, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x15d, 4) | inferred |
| 462 | 0x7cdbb4 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x15d, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x15d, 4) | inferred |
| 463 | 0x7cdbb4 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x15d, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x15d, 4) | inferred |
| 464 | 0x7cdbb4 | (ram, 0xdcc35b, 1) = indirect((ram, 0xdcc35b, 1), (const, 0x15d, 4)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1), (const, 0x15d, 4) | inferred |
| 465 | 0x7cdbb4 | (ram, 0xdcc35c, 1) = indirect((ram, 0xdcc35c, 1), (const, 0x15d, 4)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1), (const, 0x15d, 4) | inferred |
| 466 | 0x7cdbb4 | (ram, 0xdcc35d, 1) = indirect((ram, 0xdcc35d, 1), (const, 0x15d, 4)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1), (const, 0x15d, 4) | inferred |
| 467 | 0x7cdbb4 | (ram, 0xdcc35e, 1) = indirect((ram, 0xdcc35e, 1), (const, 0x15d, 4)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1), (const, 0x15d, 4) | inferred |
| 468 | 0x7cdbb4 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x15d, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x15d, 4) | inferred |
| 469 | 0x7cdbb4 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x15d, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x15d, 4) | inferred |
| 470 | 0x7cdbb4 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x15d, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x15d, 4) | inferred |
| 471 | 0x7cdbb4 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x15d, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x15d, 4) | inferred |
| 472 | 0x7cdbbc | *((unique, 0x100003ed, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5000, 4) | exact |
| 473 | 0x7cdbbc | *((unique, 0x100003f5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x5020, 4) | exact |
| 474 | 0x7cdbbc | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x161, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x161, 4) | inferred |
| 475 | 0x7cdbbc | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x163, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x163, 4) | inferred |
| 476 | 0x7cdbbc | (ram, 0xde1b78, 8) = phi((ram, 0xde1b78, 8), (ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | inferred |
| 477 | 0x7cdbbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x161, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x161, 4) | inferred |
| 478 | 0x7cdbbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x163, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x163, 4) | inferred |
| 479 | 0x7cdbbc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 480 | 0x7cdbbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x161, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x161, 4) | inferred |
| 481 | 0x7cdbbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x163, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x163, 4) | inferred |
| 482 | 0x7cdbbc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 483 | 0x7cdbbc | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x161, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x161, 4) | inferred |
| 484 | 0x7cdbbc | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x163, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x163, 4) | inferred |
| 485 | 0x7cdbbc | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 486 | 0x7cdbbc | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x161, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x161, 4) | inferred |
| 487 | 0x7cdbbc | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x163, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x163, 4) | inferred |
| 488 | 0x7cdbbc | (ram, 0xdcc324, 4) = phi((unique, 0x10000382, 4), (ram, 0xdcc324, 4)) | (ram, 0xdcc324, 4) | (unique, 0x10000382, 4), (ram, 0xdcc324, 4) | inferred |
| 489 | 0x7cdbbc | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x161, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x161, 4) | inferred |
| 490 | 0x7cdbbc | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x163, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x163, 4) | inferred |
| 491 | 0x7cdbbc | (ram, 0xdcc328, 4) = phi((ram, 0xdcc328, 4), (ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | inferred |
| 492 | 0x7cdbbc | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x161, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x161, 4) | inferred |
| 493 | 0x7cdbbc | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x163, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x163, 4) | inferred |
| 494 | 0x7cdbbc | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 495 | 0x7cdbbc | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x161, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x161, 4) | inferred |
| 496 | 0x7cdbbc | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x163, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x163, 4) | inferred |
| 497 | 0x7cdbbc | (ram, 0xdcc330, 4) = phi((ram, 0xdcc330, 4), (ram, 0xdcc330, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (ram, 0xdcc330, 4) | inferred |
| 498 | 0x7cdbbc | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x161, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x161, 4) | inferred |
| 499 | 0x7cdbbc | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x163, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x163, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd7f4\n0x7cd854"]
    BB1["Block 1\n0x7cd858\n0x7cd860"]
    BB2["Block 2\n0x7cd864\n0x7cd868"]
    BB3["Block 3\n0x7cd8f4\n0x7cd8f8"]
    BB4["Block 4\n0x7cd8fc\n0x7cd934"]
    BB5["Block 5\n0x7cd9f4\n0x7cda04"]
    BB6["Block 6\n0x7cd938\n0x7cd97c"]
    BB7["Block 7\n0x7cda08\n0x7cdb80"]
    BB8["Block 8\n0x7cd86c\n0x7cd8a8"]
    BB9["Block 9\n0x7cd980\n0x7cd990"]
    BB10["Block 10\n0x7cd8ac\n0x7cd8f0"]
    BB11["Block 11\n0x7cd994\n0x7cd9f0"]
    BB12["Block 12\n0x7cdb84\n0x7cdb84"]
    BB13["Block 13\n0x7cdb88\n0x7cdbb0"]
    BB14["Block 14\n0x7cdbb4\n0x7cdbb8"]
    BB15["Block 15\n0x7cdbbc\n0x7cdc50"]
    BB16["Block 16\n0x7cdc50\n0x7cdc50"]
    BB17["Block 17\n0x7cdc5c\n0x7cdc64"]
    BB18["Block 18\n0x7cdc68\n0x7cdc80"]
    BB19["Block 19\n0x7cdc88\n0x7cdcb4"]
    BB20["Block 20\n0x7cdcb8\n0x7cdcd0"]
    BB21["Block 21\n0x7cdcd4\n0x7cdcdc"]
    BB22["Block 22\n0x7cdce0\n0x7cdcfc"]
    BB23["Block 23\n0x7cdd08\n0x7cdd0c"]
    BB24["Block 24\n0x7cdd10\n0x7cdd20"]
    BB25["Block 25\n0x7cdd24\n0x7cdd34"]
    BB26["Block 26\n0x7cdd38\n0x7cdd48"]
    BB27["Block 27\n0x7cdd4c\n0x7cdd64"]
    BB28["Block 28\n0x7cdd68\n0x7cdd70"]
    BB29["Block 29\n0x7cdd7c\n0x7cdd88"]
    BB30["Block 30\n0x7cdd8c\n0x7cdd9c"]
    BB31["Block 31\n0x7cdda0\n0x7cdda4"]
    BB32["Block 32\n0x7cddac\n0x7cddbc"]
    BB33["Block 33\n0x7cddbc\n0x7cddbc"]
    BB34["Block 34\n0x7cddc0\n0x7cddc8"]
    BB35["Block 35\n0x7cddd0\n0x7cddd4"]
    BB36["Block 36\n0x7cddd8\n0x7cdde4"]
    BB37["Block 37\n0x7cdde8\n0x7cde10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB17
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cd7f4 | 0x7cd854 | 0 | 2 |
| 1 | 0x7cd858 | 0x7cd860 | 1 | 1 |
| 2 | 0x7cd864 | 0x7cd868 | 2 | 2 |
| 3 | 0x7cd8f4 | 0x7cd8f8 | 1 | 2 |
| 4 | 0x7cd8fc | 0x7cd934 | 1 | 2 |
| 5 | 0x7cd9f4 | 0x7cda04 | 1 | 1 |
| 6 | 0x7cd938 | 0x7cd97c | 1 | 1 |
| 7 | 0x7cda08 | 0x7cdb80 | 2 | 1 |
| 8 | 0x7cd86c | 0x7cd8a8 | 1 | 2 |
| 9 | 0x7cd980 | 0x7cd990 | 1 | 1 |
| 10 | 0x7cd8ac | 0x7cd8f0 | 1 | 1 |
| 11 | 0x7cd994 | 0x7cd9f0 | 2 | 1 |
| 12 | 0x7cdb84 | 0x7cdb84 | 2 | 1 |
| 13 | 0x7cdb88 | 0x7cdbb0 | 2 | 2 |
| 14 | 0x7cdbb4 | 0x7cdbb8 | 1 | 1 |
| 15 | 0x7cdbbc | 0x7cdc50 | 2 | 1 |
| 16 | 0x7cdc50 | 0x7cdc50 | 2 | 2 |
| 17 | 0x7cdc5c | 0x7cdc64 | 2 | 2 |
| 18 | 0x7cdc68 | 0x7cdc80 | 1 | 1 |
| 19 | 0x7cdc88 | 0x7cdcb4 | 1 | 2 |
| 20 | 0x7cdcb8 | 0x7cdcd0 | 1 | 1 |
| 21 | 0x7cdcd4 | 0x7cdcdc | 2 | 2 |
| 22 | 0x7cdce0 | 0x7cdcfc | 1 | 2 |
| 23 | 0x7cdd08 | 0x7cdd0c | 1 | 2 |
| 24 | 0x7cdd10 | 0x7cdd20 | 1 | 2 |
| 25 | 0x7cdd24 | 0x7cdd34 | 1 | 2 |
| 26 | 0x7cdd38 | 0x7cdd48 | 2 | 1 |
| 27 | 0x7cdd4c | 0x7cdd64 | 2 | 2 |
| 28 | 0x7cdd68 | 0x7cdd70 | 1 | 2 |
| 29 | 0x7cdd7c | 0x7cdd88 | 5 | 2 |
| 30 | 0x7cdd8c | 0x7cdd9c | 2 | 1 |
| 31 | 0x7cdda0 | 0x7cdda4 | 2 | 2 |
| 32 | 0x7cddac | 0x7cddbc | 2 | 1 |
| 33 | 0x7cddbc | 0x7cddbc | 2 | 2 |
| 34 | 0x7cddc0 | 0x7cddc8 | 1 | 1 |
| 35 | 0x7cddd0 | 0x7cddd4 | 1 | 2 |
| 36 | 0x7cddd8 | 0x7cdde4 | 1 | 1 |
| 37 | 0x7cdde8 | 0x7cde10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd7f4\n0x7cd857"]
    BB1["Block 1\n0x7cd858\n0x7cd863"]
    BB2["Block 2\n0x7cd864\n0x7cd86b"]
    BB3["Block 3\n0x7cd86c\n0x7cd8ab"]
    BB4["Block 4\n0x7cd8ac\n0x7cd8f3"]
    BB5["Block 5\n0x7cd8f4\n0x7cd8fb"]
    BB6["Block 6\n0x7cd8fc\n0x7cd937"]
    BB7["Block 7\n0x7cd938\n0x7cd97f"]
    BB8["Block 8\n0x7cd980\n0x7cd993"]
    BB9["Block 9\n0x7cd994\n0x7cd9f3"]
    BB10["Block 10\n0x7cd9f4\n0x7cda07"]
    BB11["Block 11\n0x7cda08\n0x7cdb83"]
    BB12["Block 12\n0x7cdb84\n0x7cdb87"]
    BB13["Block 13\n0x7cdb88\n0x7cdbb3"]
    BB14["Block 14\n0x7cdbb4\n0x7cdbbb"]
    BB15["Block 15\n0x7cdbbc\n0x7cdc53"]
    BB16["Block 16\n0x7cdc54\n0x7cdc5b"]
    BB17["Block 17\n0x7cdc5c\n0x7cdc67"]
    BB18["Block 18\n0x7cdc68\n0x7cdc83"]
    BB19["Block 19\n0x7cdc84\n0x7cdc87"]
    BB20["Block 20\n0x7cdc88\n0x7cdcb7"]
    BB21["Block 21\n0x7cdcb8\n0x7cdcd3"]
    BB22["Block 22\n0x7cdcd4\n0x7cdcdf"]
    BB23["Block 23\n0x7cdce0\n0x7cdcff"]
    BB24["Block 24\n0x7cdd00\n0x7cdd07"]
    BB25["Block 25\n0x7cdd08\n0x7cdd0f"]
    BB26["Block 26\n0x7cdd10\n0x7cdd23"]
    BB27["Block 27\n0x7cdd24\n0x7cdd37"]
    BB28["Block 28\n0x7cdd38\n0x7cdd4b"]
    BB29["Block 29\n0x7cdd4c\n0x7cdd67"]
    BB30["Block 30\n0x7cdd68\n0x7cdd73"]
    BB31["Block 31\n0x7cdd74\n0x7cdd77"]
    BB32["Block 32\n0x7cdd78\n0x7cdd7b"]
    BB33["Block 33\n0x7cdd7c\n0x7cdd8b"]
    BB34["Block 34\n0x7cdd8c\n0x7cdd9f"]
    BB35["Block 35\n0x7cdda0\n0x7cdda7"]
    BB36["Block 36\n0x7cdda8\n0x7cddab"]
    BB37["Block 37\n0x7cddac\n0x7cddbf"]
    BB38["Block 38\n0x7cddc0\n0x7cddcb"]
    BB39["Block 39\n0x7cddcc\n0x7cddcf"]
    BB40["Block 40\n0x7cddd0\n0x7cddd7"]
    BB41["Block 41\n0x7cddd8\n0x7cdde7"]
    BB42["Block 42\n0x7cdde8\n0x7cde13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL CALL"| BB0
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB37
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB33
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB17
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cd7f4 | 0x7cd857 | 25 |
| 1 | 0x7cd858 | 0x7cd863 | 3 |
| 2 | 0x7cd864 | 0x7cd86b | 2 |
| 3 | 0x7cd86c | 0x7cd8ab | 16 |
| 4 | 0x7cd8ac | 0x7cd8f3 | 18 |
| 5 | 0x7cd8f4 | 0x7cd8fb | 2 |
| 6 | 0x7cd8fc | 0x7cd937 | 15 |
| 7 | 0x7cd938 | 0x7cd97f | 18 |
| 8 | 0x7cd980 | 0x7cd993 | 5 |
| 9 | 0x7cd994 | 0x7cd9f3 | 24 |
| 10 | 0x7cd9f4 | 0x7cda07 | 5 |
| 11 | 0x7cda08 | 0x7cdb83 | 95 |
| 12 | 0x7cdb84 | 0x7cdb87 | 1 |
| 13 | 0x7cdb88 | 0x7cdbb3 | 11 |
| 14 | 0x7cdbb4 | 0x7cdbbb | 2 |
| 15 | 0x7cdbbc | 0x7cdc53 | 38 |
| 16 | 0x7cdc54 | 0x7cdc5b | 2 |
| 17 | 0x7cdc5c | 0x7cdc67 | 3 |
| 18 | 0x7cdc68 | 0x7cdc83 | 7 |
| 19 | 0x7cdc84 | 0x7cdc87 | 1 |
| 20 | 0x7cdc88 | 0x7cdcb7 | 12 |
| 21 | 0x7cdcb8 | 0x7cdcd3 | 7 |
| 22 | 0x7cdcd4 | 0x7cdcdf | 3 |
| 23 | 0x7cdce0 | 0x7cdcff | 8 |
| 24 | 0x7cdd00 | 0x7cdd07 | 2 |
| 25 | 0x7cdd08 | 0x7cdd0f | 2 |
| 26 | 0x7cdd10 | 0x7cdd23 | 5 |
| 27 | 0x7cdd24 | 0x7cdd37 | 5 |
| 28 | 0x7cdd38 | 0x7cdd4b | 5 |
| 29 | 0x7cdd4c | 0x7cdd67 | 7 |
| 30 | 0x7cdd68 | 0x7cdd73 | 3 |
| 31 | 0x7cdd74 | 0x7cdd77 | 1 |
| 32 | 0x7cdd78 | 0x7cdd7b | 1 |
| 33 | 0x7cdd7c | 0x7cdd8b | 4 |
| 34 | 0x7cdd8c | 0x7cdd9f | 5 |
| 35 | 0x7cdda0 | 0x7cdda7 | 2 |
| 36 | 0x7cdda8 | 0x7cddab | 1 |
| 37 | 0x7cddac | 0x7cddbf | 5 |
| 38 | 0x7cddc0 | 0x7cddcb | 3 |
| 39 | 0x7cddcc | 0x7cddcf | 1 |
| 40 | 0x7cddd0 | 0x7cddd7 | 2 |
| 41 | 0x7cddd8 | 0x7cdde7 | 4 |
| 42 | 0x7cdde8 | 0x7cde13 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 2 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 22 | 29 |
| 22 | 30 |
| 21 | 31 |
| 16 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | pCharacterStart | GxtChar * |
| parameter | y | float |
| parameter | PixelsToAdd | float |
| parameter | pCharacterEnd | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ccea0, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7ccea0, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x100003f5, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000431, 8) |
| global_write | addr: (unique, 0x10000439, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000479, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000481, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (ram, 0xde1b78, 8) |
| call_arg | callee: (ram, 0x7cd4c8, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderString["RenderString"]
    RenderString_caller["RenderString"]
    RenderString_caller --> RenderString
    ProcessCurrentString_caller["ProcessCurrentString"]
    ProcessCurrentString_caller --> RenderString
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderString -->|"call"| RenderFontBuffer_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderString_callee["RenderString"]
    RenderString -->|"call"| RenderString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderString -->|"call"| RenderFontBuffer_callee
    ParseToken_callee["ParseToken"]
    RenderString -->|"call"| ParseToken_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderString` | `CFont` | `0x7cd7f4` |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` | `0x7cd858` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cd9d4` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cda48` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cda7c` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cdaa8` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cdad4` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cdaf8` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cdb1c` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cdb40` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7cdb64` | No | No |  |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` | `0x7cdbb4` | No | No |  |
| `ParseToken` | `CFont` | `0x7cd4c8` | `0x7cdca0` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `pFontBufferPosn` | `0xde1b78` | .bss | 1032 |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886448` | — | — | INDIRECTION | No | Yes |
| `0x90a008` | — | — | DATA | No | Yes |
| `0x7cd9d4` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cda48` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cda7c` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdaa8` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdad4` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdaf8` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdb1c` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdb40` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdb64` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce4a8` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce32c` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 1 |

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

