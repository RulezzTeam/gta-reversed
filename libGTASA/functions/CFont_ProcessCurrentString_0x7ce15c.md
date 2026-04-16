# Function: `ProcessCurrentString`

> **Qualified Name:** `CFont::ProcessCurrentString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ce15c` |
| **Signature** | `Int16 ProcessCurrentString(bool8 PrintTheString, float x, float y, GxtChar * NewStringChars)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 385 |
| **Body Range** | `0x7ce15c` .. `0x7ce75f` |

## Function Metadata

**Comment:**

font.cpp:1511
DWARF DIE: 12302b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ce15c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: Int16 ProcessCurrentString(bool8 PrintTheString, float x, float y, GxtChar * NewStringChars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCharacterSize @ 0x7cc080 | CFont
 * CALLEE: RenderString @ 0x7cd7f4 | CFont
 * CALLEE: GetStringWidth @ 0x7ce760 | CFont
 * CALLEE: ParseToken @ 0x7cd4c8 | CFont
 * CALLEE: GetNextSpace @ 0x7cec80 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: uchar[2] | uchar[2
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: ushort * | ushort
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: uint | uint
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
 * TYPE: bool | bool
 */

/* font.cpp:1511
   DWARF DIE: 12302b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CFont::ProcessCurrentString(bool8 PrintTheString,float x,float y,GxtChar *NewStringChars)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  CRGBA CVar4;
  GxtChar *pGVar5;
  GxtChar *pGVar6;
  GxtChar GVar7;
  short *psVar8;
  ushort *puVar9;
  char *pcVar10;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar11;
  GxtChar *pGVar12;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar13;
  long lVar14;
  short sVar15;
  short sVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_3d8;
  GxtChar local_3d4;
  uchar local_3c4 [2];
  short sStack_3c2;
  GxtChar local_3c0 [400];
  
                    /* Unresolved local var: GxtChar[400] NewTempChars@[DW_OP_breg31(sp): +64]
                       Unresolved local var: GxtChar * pNewStringChars@[???]
                       Unresolved local var: GxtChar * LineCharStart@[???]
                       Unresolved local var: float fCurrentY@[???]
                       Unresolved local var: char PreviousColourTokenUsed@[???]
                       Unresolved local var: bool8 FirstWord@[???]
                       Unresolved local var: float fCurrentX@[???]
                       Unresolved local var: bool isAscii@[???]
                       Unresolved local var: Int16 NumberLines@[???]
                       Unresolved local var: Int16 NumberSpaces@[???]
                       Unresolved local var: float LastWordEndx@[???]
                       Unresolved local var: float TempLengthTest@[???]
                       Unresolved local var: float TempCoorx@[???]
                       Unresolved local var: CRGBA original_colour@[???] */
  CVar4.super_RwRGBA.super_RwRGBA_Base.field_0 =
       Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  fVar20 = x;
  if (Details.RightJustify != '\0' || Details.Centre != '\0') {
    fVar20 = 0.0;
  }
  local_3c4[0] = '\0';
  if ((Details.Style == '\x02') &&
     ((UsingKoreanLanguage != '\0' || UsingJapaneseLanguage != '\0') || UsingRussianLanguage != '\0'
     )) {
                    /* Begin: inline bool containsNonAscii(GxtChar * pCharacters, int length)
                       Unresolved local var: int len@[???] */
    if (UsingJapaneseLanguage == '\0') {
      if (UsingRussianLanguage == '\0' && UsingKoreanLanguage == '\0') {
        uVar1 = *NewStringChars;
        puVar9 = NewStringChars;
        while (uVar1 != 0) {
          puVar9 = puVar9 + 1;
          if (0x7f < uVar1) goto LAB_007ce204;
          uVar1 = *puVar9;
        }
      }
      IsJapanese = false;
    }
    else {
LAB_007ce204:
      IsJapanese = true;
    }
  }
  sVar15 = 0;
  if (*NewStringChars != 0) {
    sVar16 = 0;
    fVar19 = 0.0;
    bVar3 = true;
    pGVar5 = NewStringChars;
    sVar15 = 0;
    do {
      PS2Symbol = '\0';
      fVar18 = GetStringWidth(pGVar5,'\0','\0');
      if (*pGVar5 == 0x7e) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CRGBA colour@[???] */
        pGVar5 = ParseToken(pGVar5,(CRGBA *)&local_3d8.field_0,'\x01',(char *)local_3c4);
      }
      fVar17 = Details.Centrex;
      if ((Details.Centre == '\0') && (fVar17 = Details.WrapEnd, Details.RightJustify != '\0')) {
        fVar17 = x - Details.RightJustifyWrap;
      }
      fVar18 = fVar20 + fVar18;
      if ((bVar3) || (fVar18 <= fVar17)) {
LAB_007ce3e4:
        if (NewLine != '\0') goto LAB_007ce3ec;
        pGVar6 = GetNextSpace(pGVar5);
        GVar7 = *pGVar6;
        pGVar5 = pGVar6;
        fVar20 = fVar18;
        if (GVar7 == 0) {
          if (Details.Centre == '\0') {
            fVar17 = x;
            if (Details.RightJustify != '\0') {
              fVar17 = x - fVar18;
            }
          }
          else {
            fVar17 = x + fVar18 * -0.5;
          }
          sVar15 = sVar15 + 1;
          if (PrintTheString != '\0') {
            RenderString(fVar17,y,NewStringChars,pGVar6,0.0);
          }
        }
        else {
          if (!bVar3) {
            sVar16 = sVar16 + (ushort)(GVar7 == 0x20 ||
                                      (UsingJapaneseLanguage == '\0' || IsJapanese == false));
          }
          if (GVar7 == 0x7e) {
LAB_007ce5f4:
            bVar3 = false;
            fVar19 = fVar18;
          }
          else {
            if ((UsingJapaneseLanguage == '\0') || (IsJapanese == false)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float WordWidth@[???] */
              fVar20 = GetCharacterSize(GVar7 - 0x20,false);
              pGVar5 = pGVar6 + 1;
              if (GVar7 != 0x20) {
                pGVar5 = pGVar6;
              }
            }
            else {
              if (GVar7 != 0x20) goto LAB_007ce5f4;
              fVar20 = GetCharacterSize(0,false);
              pGVar5 = pGVar6 + 1;
            }
            fVar20 = fVar18 + fVar20;
            bVar3 = false;
            fVar19 = fVar20;
          }
        }
      }
      else {
        uVar2 = *pGVar5 - 0x21;
        if ((uVar2 < 0x3c) && ((1L << ((ulong)uVar2 & 0x3f) & 0x800000042006809U) != 0))
        goto LAB_007ce3e4;
                    /* Begin: inline bool IsPunctuation(GxtChar chr) */
                    /* Begin: inline bool isJapanesePunctuation(GxtChar c)
                       Begin: lexical_block_1_0_0_0
                       Unresolved local var: int i@[???] */
        if ((UsingJapaneseLanguage != '\0') && (0 < numOfPunctIndexes)) {
          lVar14 = 0;
          do {
            if ((int)JPNIndexPunct[lVar14] == (*pGVar5 - 0x20 & 0xffff)) goto LAB_007ce3e4;
            lVar14 = lVar14 + 1;
          } while (lVar14 < numOfPunctIndexes);
        }
LAB_007ce3ec:
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: float PixelsToAdd@[???]
                       Unresolved local var: GxtChar * LastCharOfLine@[???] */
        if (PS2Symbol != '\0') {
          pGVar5 = pGVar5 + -3;
        }
        pGVar6 = pGVar5;
        if (NewLine != '\0') {
          pGVar6 = pGVar5 + -3;
        }
        fVar18 = 0.0;
        if ((Details.Justify != '\0') && (fVar18 = 0.0, Details.Centre == '\0')) {
          fVar18 = (Details.WrapEnd - fVar19) / (float)(int)sVar16;
        }
        if (Details.Centre == '\0') {
          fVar19 = x;
          if (Details.RightJustify != '\0') {
            fVar19 = GetCharacterSize(0,false);
            fVar19 = x - (fVar20 - fVar19);
          }
        }
        else {
          fVar19 = x + fVar20 * -0.5;
        }
        if (PrintTheString != '\0') {
          RenderString(fVar19,y,NewStringChars,pGVar6,fVar18);
        }
        sVar15 = sVar15 + 1;
        if (local_3c4[0] != '\0') {
                    /* Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: GxtChar[10] NewTilda@[DW_OP_breg31(sp): +40] */
          sprintf(gString,"~%c~",local_3c4[0]);
                    /* Begin: inline void AsciiToGxtChar(Char * aStr, GxtChar * pOutput) */
          GVar7 = (GxtChar)(byte)gString[0];
          if (NewLine != '\0') {
            pGVar6 = pGVar6 + 3;
          }
          if ((pGVar6 < local_3c0) || (&stack0xffffffffffffff60 <= pGVar6)) {
                    /* Begin: inline void AsciiToGxtChar(Char * aStr, GxtChar * pOutput) */
            if (GVar7 == 0) {
              pGVar5 = local_3c0;
            }
            else {
              pcVar10 = gString;
              pGVar12 = local_3c0;
              do {
                pcVar10 = pcVar10 + 1;
                pGVar5 = pGVar12 + 1;
                *pGVar12 = GVar7;
                GVar7 = (GxtChar)(byte)*pcVar10;
                pGVar12 = pGVar5;
              } while (GVar7 != 0);
            }
            *pGVar5 = 0;
            psVar8 = &sStack_3c2;
            do {
              psVar8 = psVar8 + 1;
                    /* Begin: inline GxtChar * GxtCharStrcat(GxtChar * Base, GxtChar * Tail)
                       Unresolved local var: GxtChar * tail@[???] */
            } while (*psVar8 != 0);
            GVar7 = *pGVar6;
            if (GVar7 != 0) {
              lVar14 = 0;
              do {
                *(GxtChar *)((long)psVar8 + lVar14) = GVar7;
                GVar7 = *(GxtChar *)((long)pGVar6 + lVar14 + 2);
                lVar14 = lVar14 + 2;
              } while (GVar7 != 0);
              psVar8 = (short *)((long)psVar8 + lVar14);
            }
            pGVar5 = local_3c0;
            *psVar8 = 0;
          }
          else {
            if (GVar7 == 0) {
              paVar13 = &local_3d8;
            }
            else {
              pcVar10 = gString;
              paVar11 = &local_3d8;
              do {
                pcVar10 = pcVar10 + 1;
                paVar13 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)((long)paVar11 + 2);
                *(GxtChar *)paVar11 = GVar7;
                GVar7 = (GxtChar)(byte)*pcVar10;
                paVar11 = paVar13;
              } while (GVar7 != 0);
            }
            *(undefined2 *)paVar13 = 0;
            pGVar5 = pGVar6 + -3;
                    /* Begin: lexical_block_1_1_0_1
                       Unresolved local var: int i@[???] */
            *pGVar5 = local_3d8._0_2_;
            pGVar6[-2] = local_3d8._2_2_;
            pGVar6[-1] = local_3d4;
          }
          local_3c4[0] = '\0';
        }
        fVar19 = 0.0;
        sVar16 = 0;
        NewLine = '\0';
        fVar20 = x;
        if (Details.RightJustify != '\0' || Details.Centre != '\0') {
          fVar20 = fVar19;
        }
        y = y + Details.ScaleY * 32.0 * 0.5 + Details.ScaleY * 2.0;
        bVar3 = true;
        NewStringChars = pGVar5;
      }
      if (PS2Symbol != '\0') {
        PS2Symbol = '\0';
      }
    } while (*pGVar5 != 0);
  }
  if (PrintTheString != '\0') {
                    /* Begin: inline void SetColor(CRGBA Color) */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0 = (RwRGBA)(RwRGBA)CVar4;
    if (Details.AlphaFade < 255.0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float Temp@[???] */
      Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
           (char)(int)((Details.AlphaFade *
                       (float)((uint)CVar4.super_RwRGBA.super_RwRGBA_Base.field_0 >> 0x18)) / 255.0)
      ;
      Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0._0_3_ =
           CVar4.super_RwRGBA.super_RwRGBA_Base.field_0._0_3_;
    }
  }
  return sVar15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ce15c` | **COPY** | `(unique, 0x100003c0, 4)` | `(ram, 0xdcc324, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ce198` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ce1b8` | **INT_NOTEQUAL** | `(unique, 0x100001c0, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x7ce1b8` | **INT_NOTEQUAL** | `(unique, 0x100001c1, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7ce1c0` | **CBRANCH** | `` | `(ram, 0x7ce1c4, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7ce1c0` | **BOOL_OR** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001c0, 1), (unique, 0x100001c1, 1)` | Boolean OR |
| 6 | `0x7ce1c0` | **COPY** | `(unique, 0x1000043c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ce1c0` | **COPY** | `(unique, 0x10000440, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ce1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc358, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x7ce1c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7ce1c8` | **COPY** | `(stack, 0xfffffffffffffc3c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7ce1cc` | **CBRANCH** | `` | `(ram, 0x7ce224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7ce1fc` | **CBRANCH** | `` | `(ram, 0x7ce224, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7ce1fc` | **INT_NOTEQUAL** | `(unique, 0x100001c3, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7ce1fc` | **INT_NOTEQUAL** | `(unique, 0x100001c6, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7ce1fc` | **INT_NOTEQUAL** | `(unique, 0x100001c7, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x7ce1fc` | **BOOL_OR** | `(unique, 0x100001cc, 1)` | `(unique, 0x100001cd, 1), (unique, 0x100001c3, 1)` | Boolean OR |
| 17 | `0x7ce1fc` | **BOOL_OR** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001c6, 1), (unique, 0x100001c7, 1)` | Boolean OR |
| 18 | `0x7ce200` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x7ce200` | **CBRANCH** | `` | `(ram, 0x7ce20c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7ce204` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x7ce208` | **BRANCH** | `` | `(ram, 0x7ce218, 1)` | Unconditional jump to target address |
| 22 | `0x7ce210` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100001bb, 1), (unique, 0x100001bc, 1)` | Boolean AND |
| 23 | `0x7ce210` | **CBRANCH** | `` | `(ram, 0x7ce73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7ce210` | **INT_EQUAL** | `(unique, 0x100001bb, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x7ce210` | **INT_EQUAL** | `(unique, 0x100001bc, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x7ce214` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x7ce224` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 28 | `0x7ce224` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (register, 0x4040, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7ce228` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 30 | `0x7ce228` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 31 | `0x7ce230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x7ce230` | **CBRANCH** | `` | `(ram, 0x7ce6b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7ce250` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 34 | `0x7ce254` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ce260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ce264` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc3e, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ce268` | **COPY** | `(unique, 0x100000df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x7ce274` | **BRANCH** | `` | `(ram, 0x7ce340, 1)` | Unconditional jump to target address |
| 39 | `0x7ce274` | **COPY** | `(unique, 0x10000434, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 40 | `0x7ce274` | **COPY** | `(unique, 0x1000046c, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 41 | `0x7ce27c` | **INT_SUB** | `(register, 0x4000, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer subtraction |
| 42 | `0x7ce284` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1)` | Direct function call |
| 43 | `0x7ce284` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ce284` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ce284` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ce284` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ce284` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ce284` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ce284` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ce284` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ce284` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ce288` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7ce28c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| 67 | `0x7ce298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7ce298` | **COPY** | `(unique, 0x10000424, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x7ce298` | **COPY** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x7ce29c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000041c, 8), (unique, 0x10000424, 8), (unique, 0x1000042c...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7ce29c` | **COPY** | `(unique, 0x100000cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x7ce29c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7ce29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7ce29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7ce29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7ce29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7ce29c` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7ce2a4` | **COPY** | `(unique, 0x100004c2, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 96 | `0x7ce2a4` | **COPY** | `(unique, 0x100004de, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 97 | `0x7ce2b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x7ce2b8` | **CBRANCH** | `` | `(ram, 0x7ce3ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7ce2c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdcc5cc, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x7ce2cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdcc5cc, 4)` | Signed integer less-than (<) |
| 101 | `0x7ce2cc` | **CBRANCH** | `` | `(ram, 0x7ce3ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7ce2d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x20, 4)` | Integer subtraction |
| 103 | `0x7ce2d4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x7ce2d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 105 | `0x7ce2dc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7ce2e4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x7ce2e4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xdcc5d0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ce2e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7ce2e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 110 | `0x7ce2e8` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x7ce2ec` | **CBRANCH** | `` | `(ram, 0x7ce3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7ce2f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x7ce2f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 114 | `0x7ce2f8` | **CBRANCH** | `` | `(ram, 0x7ce2dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7ce304` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 116 | `0x7ce308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x7ce30c` | **CBRANCH** | `` | `(ram, 0x7ce310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7ce30c` | **COPY** | `(unique, 0x10000448, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 119 | `0x7ce30c` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ce310` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000444, 4), (unique, 0x10000448, 4), (unique, 0x1000044c...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7ce314` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 122 | `0x7ce318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x7ce318` | **CBRANCH** | `` | `(ram, 0x7ce330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7ce318` | **COPY** | `(unique, 0x100004b2, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 125 | `0x7ce318` | **COPY** | `(unique, 0x100004d6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 126 | `0x7ce32c` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 127 | `0x7ce32c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ce32c` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ce32c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ce32c` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ce32c` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ce32c` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ce32c` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ce32c` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ce32c` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ce32c` | **COPY** | `(unique, 0x100004ba, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 150 | `0x7ce32c` | **COPY** | `(unique, 0x100004da, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 151 | `0x7ce338` | **INT_NOTEQUAL** | `(unique, 0x10000370, 1)` | `(unique, 0x10000397, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x7ce338` | **CBRANCH** | `` | `(ram, 0x7ce6ac, 1), (unique, 0x10000370, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004ea, 4), (unique, 0x100004ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000371, 8)` | `(unique, 0x100004e2, 8), (unique, 0x100004e2, 8), (unique, 0x100004e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000379, 8)` | `(unique, 0x100004aa, 8), (unique, 0x100004b2, 8), (unique, 0x100004ba...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000381, 4)` | `(unique, 0x100004d2, 4), (unique, 0x100004d6, 4), (unique, 0x100004da...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000385, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000389, 1)` | `(unique, 0x100000dc, 1), (unique, 0x100000c4, 1), (unique, 0x100000c4...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x1000038a, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x1000038c, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x1000038e, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000390, 1)` | `(stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000391, 2)` | `(unique, 0x100003be, 2), (register, 0x40e0, 2), (register, 0x40e0, 2)...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000393, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000395, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000396, 1)` | `(ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000397, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x10000398, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x1000039c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003a0, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003a1, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003a2, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003a3, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003a7, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003ab, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003af, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003b3, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003b4, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003b8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003b9, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003ba, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7ce338` | **MULTIEQUAL** | `(unique, 0x100003bb, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4008, 8), (unique, 0x10000379, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000434, 8), (unique, 0x10000371, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x10000381, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x10000385, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7ce340` | **MULTIEQUAL** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000df, 1), (unique, 0x10000389, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7ce340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (unique, 0x1000038a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7ce340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (unique, 0x1000038c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7ce340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (unique, 0x1000038e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7ce340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (unique, 0x10000390, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 2), (unique, 0x10000391, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7ce340` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x1000046c, 2), (unique, 0x10000393, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (unique, 0x10000395, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (unique, 0x10000396, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (unique, 0x10000398, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (unique, 0x1000039c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (unique, 0x100003a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (unique, 0x100003a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (unique, 0x100003a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (unique, 0x100003a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (unique, 0x100003ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (unique, 0x100003af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (unique, 0x100003b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (unique, 0x100003b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (unique, 0x100003b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (unique, 0x100003b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (unique, 0x100003ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7ce340` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (unique, 0x100003bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7ce34c` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x7ce350` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7ce760, 8), (register, 0x40c0, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 214 | `0x7ce350` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ce350` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ce350` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ce350` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ce350` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7ce350` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ce350` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ce350` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ce350` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ce354` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 237 | `0x7ce35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 238 | `0x7ce360` | **CBRANCH** | `` | `(ram, 0x7ce37c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7ce364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7ce36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc3c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7ce374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cd4c8, 8), (register, 0x40c0, 8), (unique, 0x100004f6, 8), (...` | Direct function call |
| 242 | `0x7ce374` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ce374` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ce374` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ce374` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ce374` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ce374` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ce374` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ce374` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ce374` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ce374` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ce374` | **CAST** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004ee, 8)` | Type cast without changing bit representation |
| 266 | `0x7ce374` | **CAST** | `(unique, 0x100004fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x7ce37c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7ce37c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7ce37c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7ce37c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7ce37c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (ram, 0xdcc320, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7ce37c` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7ce380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 291 | `0x7ce380` | **CBRANCH** | `` | `(ram, 0x7ce38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7ce380` | **COPY** | `(unique, 0x10000450, 4)` | `(ram, 0xdcc350, 4)` | Direct copy/assignment of a value |
| 293 | `0x7ce390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x7ce390` | **CBRANCH** | `` | `(ram, 0x7ce3a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7ce390` | **COPY** | `(unique, 0x10000458, 4)` | `(ram, 0xdcc34c, 4)` | Direct copy/assignment of a value |
| 296 | `0x7ce398` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdcc354, 4)` | Floating-point subtraction |
| 297 | `0x7ce39c` | **BRANCH** | `` | `(ram, 0x7ce3a4, 1)` | Unconditional jump to target address |
| 298 | `0x7ce39c` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 299 | `0x7ce3a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000454, 4), (unique, 0x10000458, 4), (unique, 0x10000450...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7ce3a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 301 | `0x7ce3ac` | **CBRANCH** | `` | `(ram, 0x7ce3e4, 1), (unique, 0x100000c4, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7ce3b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 303 | `0x7ce3b4` | **CBRANCH** | `` | `(ram, 0x7ce3e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7ce3b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 305 | `0x7ce3bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x21, 4)` | Integer subtraction |
| 306 | `0x7ce3bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 307 | `0x7ce3bc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 308 | `0x7ce3c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 309 | `0x7ce3c4` | **CBRANCH** | `` | `(ram, 0x7ce2ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x7ce3cc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 311 | `0x7ce3cc` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 312 | `0x7ce3dc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x800000042006809, 8)` | Bitwise AND |
| 313 | `0x7ce3e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x7ce3e0` | **CBRANCH** | `` | `(ram, 0x7ce2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x7ce3e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc320, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 316 | `0x7ce3e8` | **CBRANCH** | `` | `(ram, 0x7ce448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7ce3f4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7ce3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc321, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 319 | `0x7ce400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7ce400` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e4, 8), (unique, 0x100003ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7ce400` | **COPY** | `(unique, 0x100003e4, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 322 | `0x7ce400` | **COPY** | `(unique, 0x100003ec, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 323 | `0x7ce404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc320, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x7ce408` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x3b500, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7ce40c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7ce40c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d4, 8), (unique, 0x100003dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7ce40c` | **COPY** | `(unique, 0x100003d4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 328 | `0x7ce40c` | **COPY** | `(unique, 0x100003dc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 329 | `0x7ce410` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x7ce410` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x7ce414` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 332 | `0x7ce414` | **CBRANCH** | `` | `(ram, 0x7ce430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7ce414` | **COPY** | `(unique, 0x1000045c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 334 | `0x7ce418` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 335 | `0x7ce418` | **CBRANCH** | `` | `(ram, 0x7ce430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7ce418` | **COPY** | `(unique, 0x10000460, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 337 | `0x7ce420` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40e0, 2)` | Sign-extend integer to a larger bit-width |
| 338 | `0x7ce424` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 339 | `0x7ce428` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xdcc34c, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 340 | `0x7ce42c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 341 | `0x7ce430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 342 | `0x7ce430` | **CBRANCH** | `` | `(ram, 0x7ce470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7ce430` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000045c, 4), (unique, 0x10000460, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7ce438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 345 | `0x7ce438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 346 | `0x7ce440` | **COPY** | `(unique, 0x1000047e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 347 | `0x7ce44c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cec80, 8), (register, 0x40c0, 8)` | Direct function call |
| 348 | `0x7ce44c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7ce44c` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7ce44c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ce44c` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7ce44c` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7ce44c` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ce44c` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7ce44c` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ce44c` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7ce454` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 371 | `0x7ce458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 372 | `0x7ce458` | **CBRANCH** | `` | `(ram, 0x7ce554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7ce458` | **COPY** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 374 | `0x7ce458` | **COPY** | `(unique, 0x100004ea, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 375 | `0x7ce460` | **CBRANCH** | `` | `(ram, 0x7ce568, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7ce460` | **BOOL_NEGATE** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000c4, 1)` | Boolean NOT (logical negation) |
| 377 | `0x7ce478` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 378 | `0x7ce478` | **CBRANCH** | `` | `(ram, 0x7ce490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 379 | `0x7ce478` | **COPY** | `(unique, 0x10000482, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 380 | `0x7ce484` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (const, 0x0, 2), (const, 0x0, 1)` | Direct function call |
| 381 | `0x7ce484` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ce484` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ce484` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7ce484` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ce484` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7ce484` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7ce484` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7ce484` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7ce484` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ce488` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 404 | `0x7ce48c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 405 | `0x7ce494` | **INT_NOTEQUAL** | `(unique, 0x10000335, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x7ce494` | **CBRANCH** | `` | `(ram, 0x7ce4ac, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(unique, 0x1000047e, 4), (unique, 0x10000482, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000033a, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000033c, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000033e, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000340, 1)` | `(stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000341, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000342, 1)` | `(ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000343, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000034c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000034d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000034e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000353, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000035b, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x1000035f, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000364, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000365, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000366, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7ce494` | **MULTIEQUAL** | `(unique, 0x10000367, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7ce4a8` | **CALL** | `` | `(ram, 0x7cd7f4, 8), (unique, 0x10000336, 4), (register, 0x5100, 4), (...` | Direct function call |
| 431 | `0x7ce4a8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(unique, 0x1000033a, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7ce4a8` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(unique, 0x1000033c, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7ce4a8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(unique, 0x1000033e, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7ce4a8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(unique, 0x10000340, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(unique, 0x10000341, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(unique, 0x10000342, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(unique, 0x10000343, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(unique, 0x10000344, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(unique, 0x10000348, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(unique, 0x1000034c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(unique, 0x1000034d, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(unique, 0x1000034e, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(unique, 0x1000034f, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(unique, 0x10000353, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(unique, 0x10000357, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(unique, 0x1000035b, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(unique, 0x1000035f, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(unique, 0x10000360, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(unique, 0x10000364, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(unique, 0x10000365, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(unique, 0x10000366, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7ce4a8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(unique, 0x10000367, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7ce4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (unique, 0x1000033a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7ce4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (unique, 0x1000033c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7ce4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (unique, 0x1000033e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7ce4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (unique, 0x10000340, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (unique, 0x10000341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (unique, 0x10000342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (unique, 0x10000343, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (unique, 0x1000034c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (unique, 0x1000034d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (unique, 0x1000034e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (unique, 0x10000353, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (unique, 0x1000035b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (unique, 0x1000035f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (unique, 0x10000360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (unique, 0x10000364, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (unique, 0x10000365, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (unique, 0x10000366, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7ce4ac` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (unique, 0x10000367, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7ce4b0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 476 | `0x7ce4b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 477 | `0x7ce4b4` | **CBRANCH** | `` | `(ram, 0x7ce524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x7ce4cc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000020a, 8), (unique, 0x10000202, 8),...` | Direct function call |
| 479 | `0x7ce4cc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7ce4cc` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7ce4cc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7ce4cc` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7ce4cc` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7ce4cc` | **COPY** | `(unique, 0x10000202, 8)` | `(const, 0x8646b0, 8)` | Direct copy/assignment of a value |
| 502 | `0x7ce4cc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7ce4d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x7ce4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc320, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 505 | `0x7ce4dc` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x10000506, 1)` | Zero-extend integer to a larger bit-width |
| 506 | `0x7ce4dc` | **CAST** | `(unique, 0x10000506, 1)` | `(ram, 0xcc0ce8, 1)` | Type cast without changing bit representation |
| 507 | `0x7ce4e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 508 | `0x7ce4e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c4, 8), (unique, 0x100003cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7ce4e0` | **COPY** | `(unique, 0x100003c4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 510 | `0x7ce4e0` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 511 | `0x7ce4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7ce4ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b500, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 513 | `0x7ce4ec` | **CBRANCH** | `` | `(ram, 0x7ce52c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x7ce4f8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than-or-equal (<=) |
| 515 | `0x7ce4f8` | **CBRANCH** | `` | `(ram, 0x7ce52c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 516 | `0x7ce4fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 517 | `0x7ce4fc` | **CBRANCH** | `` | `(ram, 0x7ce600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 518 | `0x7ce504` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7ce508` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000019c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x7ce50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7ce50c` | **COPY** | `(unique, 0x100003fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 522 | `0x7ce510` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003fc, 8), (unique, 0x10000404, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7ce510` | **MULTIEQUAL** | `(unique, 0x1000019c, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7ce510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7ce510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7ce510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7ce510` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7ce514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000548, 8), (register, 0x4040, 2)` | Store value to memory address |
| 529 | `0x7ce514` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7ce514` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7ce514` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7ce514` | **INT_ADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x2, 8)` | Integer addition |
| 533 | `0x7ce514` | **CAST** | `(unique, 0x10000538, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 534 | `0x7ce514` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000540, 8)` | Type cast without changing bit representation |
| 535 | `0x7ce514` | **CAST** | `(unique, 0x10000548, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 536 | `0x7ce518` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 537 | `0x7ce518` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x10000550, 1)` | Zero-extend integer to a larger bit-width |
| 538 | `0x7ce518` | **CAST** | `(unique, 0x10000550, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 539 | `0x7ce51c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 540 | `0x7ce51c` | **CBRANCH** | `` | `(ram, 0x7ce510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 541 | `0x7ce51c` | **COPY** | `(unique, 0x10000404, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 542 | `0x7ce52c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 543 | `0x7ce52c` | **CBRANCH** | `` | `(ram, 0x7ce624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 544 | `0x7ce534` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7ce538` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100001a4, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x7ce53c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7ce53c` | **COPY** | `(unique, 0x1000040c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 548 | `0x7ce540` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000040c, 8), (unique, 0x10000414, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7ce540` | **MULTIEQUAL** | `(unique, 0x100001a4, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7ce540` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7ce544` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 2)` | Store value to memory address |
| 552 | `0x7ce544` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x7ce548` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 554 | `0x7ce548` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x10000507, 1)` | Zero-extend integer to a larger bit-width |
| 555 | `0x7ce548` | **CAST** | `(unique, 0x10000507, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 556 | `0x7ce54c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 557 | `0x7ce54c` | **CBRANCH** | `` | `(ram, 0x7ce540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 558 | `0x7ce54c` | **COPY** | `(unique, 0x10000414, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 559 | `0x7ce558` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 560 | `0x7ce558` | **CBRANCH** | `` | `(ram, 0x7ce300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 561 | `0x7ce560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 562 | `0x7ce560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 563 | `0x7ce564` | **BRANCH** | `` | `(ram, 0x7ce310, 1)` | Unconditional jump to target address |
| 564 | `0x7ce564` | **COPY** | `(unique, 0x10000444, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 565 | `0x7ce57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 566 | `0x7ce588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 567 | `0x7ce590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| 568 | `0x7ce594` | **BOOL_OR** | `(unique, 0x100001ac, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 569 | `0x7ce59c` | **INT_ZEXT** | `(unique, 0x5a100, 2)` | `(unique, 0x100001ad, 1)` | Zero-extend integer to a larger bit-width |
| 570 | `0x7ce59c` | **BOOL_OR** | `(unique, 0x100001ad, 1)` | `(register, 0x108, 1), (unique, 0x100001ac, 1)` | Boolean OR |
| 571 | `0x7ce5a0` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(register, 0x40e0, 2), (unique, 0x5a100, 2)` | Integer addition |
| 572 | `0x7ce5a4` | **INT_EQUAL** | `(unique, 0x100003bd, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 573 | `0x7ce5a8` | **CBRANCH** | `` | `(ram, 0x7ce5f4, 1), (unique, 0x100003bd, 1)` | Conditional branch based on boolean condition |
| 574 | `0x7ce5a8` | **MULTIEQUAL** | `(unique, 0x100003be, 2)` | `(unique, 0x23d00, 2), (register, 0x40e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7ce5b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 576 | `0x7ce5b8` | **CBRANCH** | `` | `(ram, 0x7ce278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 577 | `0x7ce5c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 578 | `0x7ce5c8` | **CBRANCH** | `` | `(ram, 0x7ce278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 579 | `0x7ce5cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| 580 | `0x7ce5d0` | **CBRANCH** | `` | `(ram, 0x7ce5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 581 | `0x7ce5e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (const, 0x0, 2), (const, 0x0, 1)` | Direct function call |
| 582 | `0x7ce5e0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7ce5e0` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7ce5e0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7ce5e0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7ce5e0` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7ce5e8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 605 | `0x7ce5ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x7ce5f0` | **BRANCH** | `` | `(ram, 0x7ce29c, 1)` | Unconditional jump to target address |
| 607 | `0x7ce5f0` | **COPY** | `(unique, 0x1000041c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 608 | `0x7ce5f4` | **COPY** | `(unique, 0x100000dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 609 | `0x7ce5fc` | **BRANCH** | `` | `(ram, 0x7ce330, 1)` | Unconditional jump to target address |
| 610 | `0x7ce5fc` | **COPY** | `(unique, 0x100004aa, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 611 | `0x7ce5fc` | **COPY** | `(unique, 0x100004d2, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 612 | `0x7ce600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7ce604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000551, 8), (const, 0x0, 2)` | Store value to memory address |
| 614 | `0x7ce604` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7ce604` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7ce604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7ce604` | **INDIRECT** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7ce604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7ce604` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7ce604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7ce604` | **CAST** | `(unique, 0x10000551, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 622 | `0x7ce60c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (stack, 0xfffffffffffffc28, 2)` | Store value to memory address |
| 623 | `0x7ce60c` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x3b500, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x7ce614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffc2a, 2)` | Store value to memory address |
| 625 | `0x7ce614` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x7ce61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffc2c, 2)` | Store value to memory address |
| 627 | `0x7ce61c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x7ce620` | **BRANCH** | `` | `(ram, 0x7ce664, 1)` | Unconditional jump to target address |
| 629 | `0x7ce624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x7ce628` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7ce62c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 2)` | Store value to memory address |
| 632 | `0x7ce62c` | **COPY** | `(unique, 0x100003f4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 633 | `0x7ce630` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 634 | `0x7ce630` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003f4, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7ce630` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7ce634` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 637 | `0x7ce634` | **CBRANCH** | `` | `(ram, 0x7ce630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 638 | `0x7ce638` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 639 | `0x7ce63c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 640 | `0x7ce63c` | **CBRANCH** | `` | `(ram, 0x7ce65c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 641 | `0x7ce640` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 642 | `0x7ce648` | **INT_ADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (register, 0x4050, 8)` | Integer addition |
| 643 | `0x7ce648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2)` | Store value to memory address |
| 644 | `0x7ce648` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7ce648` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7ce648` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7ce648` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7ce648` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7ce648` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7ce648` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7ce648` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7ce648` | **CAST** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 681 | `0x7ce648` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000510, 8)` | Type cast without changing bit representation |
| 682 | `0x7ce64c` | **INT_ADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (unique, 0x100002c2, 8)` | Integer addition |
| 683 | `0x7ce64c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 684 | `0x7ce64c` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 685 | `0x7ce64c` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 686 | `0x7ce64c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 687 | `0x7ce650` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 688 | `0x7ce654` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 689 | `0x7ce654` | **CBRANCH** | `` | `(ram, 0x7ce648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 690 | `0x7ce658` | **INT_ADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (unique, 0x23700, 8)` | Integer addition |
| 691 | `0x7ce658` | **CAST** | `(unique, 0x10000528, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 692 | `0x7ce658` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000530, 8)` | Type cast without changing bit representation |
| 693 | `0x7ce65c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7ce65c` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7ce65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7ce660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 2)` | Store value to memory address |
| 713 | `0x7ce660` | **INDIRECT** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7ce660` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7ce660` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7ce660` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7ce660` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7ce664` | **COPY** | `(stack, 0xfffffffffffffc3c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 731 | `0x7ce664` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7ce664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7ce664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7ce664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7ce664` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7ce668` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7ce668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 2)` | `(stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7ce668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2a, 2)` | `(stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7ce668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 2)` | `(stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7ce668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 1)` | `(stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (ram, 0xdcc324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (ram, 0xdcc344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7ce668` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7ce674` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 775 | `0x7ce678` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc32c, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 776 | `0x7ce67c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 777 | `0x7ce684` | **INT_NOTEQUAL** | `(unique, 0x100001c4, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 778 | `0x7ce684` | **INT_NOTEQUAL** | `(unique, 0x100001c5, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 779 | `0x7ce688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc32c, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 780 | `0x7ce688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 781 | `0x7ce68c` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 782 | `0x7ce690` | **COPY** | `(ram, 0xdcc320, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 783 | `0x7ce694` | **CBRANCH** | `` | `(ram, 0x7ce698, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 784 | `0x7ce694` | **BOOL_OR** | `(unique, 0x100001e9, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001c5, 1)` | Boolean OR |
| 785 | `0x7ce694` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 786 | `0x7ce694` | **COPY** | `(unique, 0x10000468, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 787 | `0x7ce698` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 788 | `0x7ce698` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x10000464, 4), (unique, 0x10000468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7ce69c` | **COPY** | `(unique, 0x100000db, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 790 | `0x7ce6a8` | **COPY** | `(unique, 0x100004ca, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 791 | `0x7ce6ac` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 792 | `0x7ce6b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 793 | `0x7ce6b0` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(unique, 0x10000397, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7ce6b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 795 | `0x7ce6b4` | **CBRANCH** | `` | `(ram, 0x7ce340, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 796 | `0x7ce6b8` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x10000393, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1), (unique, 0x10000395, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (unique, 0x10000396, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4), (unique, 0x10000398, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (unique, 0x1000039c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1), (unique, 0x100003a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (unique, 0x100003a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (unique, 0x100003a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4), (unique, 0x100003a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (unique, 0x100003ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (unique, 0x100003af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (unique, 0x100003b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (unique, 0x100003b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (unique, 0x100003b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (unique, 0x100003b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (unique, 0x100003ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7ce6b8` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (unique, 0x100003bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7ce6bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 816 | `0x7ce6bc` | **CBRANCH** | `` | `(ram, 0x7ce708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 817 | `0x7ce6bc` | **COPY** | `(unique, 0x1000046e, 4)` | `(ram, 0xdcc324, 4)` | Direct copy/assignment of a value |
| 818 | `0x7ce6d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000559, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 819 | `0x7ce6d8` | **CAST** | `(unique, 0x10000559, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| 820 | `0x7ce6dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdcc344, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 821 | `0x7ce6e8` | **SUBPIECE** | `(unique, 0x100001f7, 3)` | `(unique, 0x100003c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 822 | `0x7ce6f0` | **CBRANCH** | `` | `(ram, 0x7ce708, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 823 | `0x7ce6f0` | **COPY** | `(unique, 0x10000561, 4)` | `(unique, 0x1000055d, 4)` | Direct copy/assignment of a value |
| 824 | `0x7ce6f0` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| 825 | `0x7ce6f0` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| 826 | `0x7ce6f4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 827 | `0x7ce6f4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 828 | `0x7ce6f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdcc344, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 829 | `0x7ce6fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 830 | `0x7ce700` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 831 | `0x7ce704` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x7ce704` | **PIECE** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000201, 1), (unique, 0x100001fe, 3)` | Concatenate two values into a larger one |
| 833 | `0x7ce704` | **COPY** | `(unique, 0x10000201, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 834 | `0x7ce704` | **COPY** | `(unique, 0x100001fe, 3)` | `(unique, 0x100001f7, 3)` | Direct copy/assignment of a value |
| 835 | `0x7ce708` | **MULTIEQUAL** | `(ram, 0xdcc324, 4)` | `(unique, 0x1000046e, 4), (unique, 0x10000472, 4), (unique, 0x100001fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x7ce738` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 837 | `0x7ce738` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 838 | `0x7ce738` | **COPY** | `(ram, 0xcc0ce8, 1)` | `(ram, 0xcc0ce8, 1)` | Direct copy/assignment of a value |
| 839 | `0x7ce738` | **COPY** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1)` | Direct copy/assignment of a value |
| 840 | `0x7ce738` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 841 | `0x7ce738` | **COPY** | `(ram, 0xdcc324, 4)` | `(ram, 0xdcc324, 4)` | Direct copy/assignment of a value |
| 842 | `0x7ce738` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 843 | `0x7ce738` | **COPY** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1)` | Direct copy/assignment of a value |
| 844 | `0x7ce738` | **COPY** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1)` | Direct copy/assignment of a value |
| 845 | `0x7ce738` | **COPY** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1)` | Direct copy/assignment of a value |
| 846 | `0x7ce738` | **COPY** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4)` | Direct copy/assignment of a value |
| 847 | `0x7ce738` | **COPY** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4)` | Direct copy/assignment of a value |
| 848 | `0x7ce738` | **COPY** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4)` | Direct copy/assignment of a value |
| 849 | `0x7ce738` | **COPY** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4)` | Direct copy/assignment of a value |
| 850 | `0x7ce738` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 851 | `0x7ce738` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 852 | `0x7ce738` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 853 | `0x7ce738` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 854 | `0x7ce738` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 855 | `0x7ce738` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 856 | `0x7ce73c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 857 | `0x7ce740` | **INT_NOTEQUAL** | `(unique, 0x100002dc, 1)` | `(unique, 0x100002da, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 858 | `0x7ce740` | **CBRANCH** | `` | `(ram, 0x7ce214, 1), (unique, 0x100002dc, 1)` | Conditional branch based on boolean condition |
| 859 | `0x7ce740` | **MULTIEQUAL** | `(unique, 0x100002da, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7ce740` | **MULTIEQUAL** | `(unique, 0x100002dd, 8)` | `(unique, 0x10000476, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7ce740` | **COPY** | `(unique, 0x10000476, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 862 | `0x7ce744` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100002dd, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x7ce750` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7f, 2), (unique, 0x100002da, 2)` | Unsigned integer less-than (<) |
| 864 | `0x7ce750` | **CBRANCH** | `` | `(ram, 0x7ce204, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 865 | `0x7ce754` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3d8 | (unique, 0x1000033a, 2) | ? | — | 4270 | 5983 | 1713 |
| local_3d8 | (unique, 0x1000038a, 2) | ? | — | 4298 | 6016 | 1718 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4298 | 4298 | 0 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4267 | 4290 | 23 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4290 | 6016 | 1726 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4266 | 6016 | 1750 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4263 | 4298 | 35 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4263 | 4299 | 36 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4264 | 4299 | 35 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4265 | 5983 | 1718 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4265 | 6016 | 1751 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4269 | 5983 | 1714 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4270 | 4295 | 25 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4271 | 4295 | 24 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4271 | 4288 | 17 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4272 | 4284 | 12 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4272 | 4285 | 13 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4268 | 4290 | 22 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 556 | 4288 | 3732 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4273 | 4285 | 12 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4288 | 4289 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | ? | — | 4289 | 6016 | 1727 |
| local_3c4 | (unique, 0x10000340, 1) | ? | — | 4381 | 5986 | 1605 |
| local_3c4 | (unique, 0x10000390, 1) | ? | — | 4409 | 6019 | 1610 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 123 | 4409 | 4286 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4378 | 4401 | 23 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4401 | 6019 | 1618 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4377 | 6019 | 1642 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4374 | 4409 | 35 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4374 | 4410 | 36 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4375 | 4410 | 35 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4376 | 5986 | 1610 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4376 | 6019 | 1643 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4380 | 5986 | 1606 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4381 | 4406 | 25 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 439 | 4406 | 3967 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4382 | 4382 | 0 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4379 | 4401 | 22 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 573 | 4400 | 3827 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | ? | — | 4400 | 6019 | 1619 |
| local_3d4 | (unique, 0x1000033e, 2) | ? | — | 4344 | 5985 | 1641 |
| local_3d4 | (unique, 0x1000038e, 2) | ? | — | 4372 | 6018 | 1646 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4372 | 4372 | 0 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4341 | 4364 | 23 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4364 | 6018 | 1654 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4340 | 6018 | 1678 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4337 | 4372 | 35 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4337 | 4373 | 36 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4338 | 4373 | 35 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4339 | 5985 | 1646 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4339 | 6018 | 1679 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4343 | 5985 | 1642 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4344 | 4369 | 25 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4345 | 4369 | 24 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4345 | 4362 | 17 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4346 | 4358 | 12 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4346 | 4359 | 13 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4342 | 4364 | 22 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 568 | 4362 | 3794 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4347 | 4359 | 12 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4362 | 4363 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | ? | — | 4363 | 6018 | 1655 |
| fVar18 | (unique, 0x1000045c, 4) | ? | — | 4019 | 6069 | 2050 |
| fVar18 | (unique, 0x10000460, 4) | ? | — | 4019 | 6070 | 2051 |
| fVar18 | (register, 0x5000, 4) | ? | — | 234 | 286 | 52 |
| fVar18 | (register, 0x5140, 4) | ? | — | 286 | 6095 | 5809 |
| fVar18 | (register, 0x5140, 4) | ? | — | 932 | 4019 | 3087 |
| fVar18 | (register, 0x5140, 4) | ? | — | 410 | 4019 | 3609 |
| fVar17 | (unique, 0x10000444, 4) | ? | — | 3946 | 6063 | 2117 |
| fVar17 | (unique, 0x10000448, 4) | ? | — | 3946 | 6064 | 2118 |
| fVar17 | (unique, 0x1000044c, 4) | ? | — | 3946 | 6065 | 2119 |
| fVar17 | (unique, 0x10000450, 4) | ? | — | 3962 | 6066 | 2104 |
| fVar17 | (unique, 0x10000454, 4) | ? | — | 3962 | 6067 | 2105 |
| fVar17 | (unique, 0x10000458, 4) | ? | — | 3962 | 6068 | 2106 |
| fVar17 | (register, 0x5000, 4) | ? | — | 306 | 3962 | 3656 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1213 | 3946 | 2733 |
| fVar20 | (unique, 0x10000182, 4) | ? | — | 4095 | 6009 | 1914 |
| fVar20 | (unique, 0x1000036c, 4) | ? | — | 3848 | 6009 | 2161 |
| fVar20 | (unique, 0x1000043c, 4) | ? | — | 3869 | 6061 | 2192 |
| fVar20 | (unique, 0x10000440, 4) | ? | — | 3869 | 6062 | 2193 |
| fVar20 | (unique, 0x10000464, 4) | ? | — | 4095 | 6071 | 1976 |
| fVar20 | (unique, 0x10000468, 4) | ? | — | 4095 | 6072 | 1977 |
| fVar20 | (unique, 0x100004ea, 4) | ? | — | 6009 | 6095 | 86 |
| fVar20 | (register, 0x5000, 4) | ? | — | 3848 | 3869 | 21 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1046 | 4140 | 3094 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1043 | 4140 | 3097 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1081 | 4140 | 3059 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1046 | 6093 | 5047 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 286 | 3848 | 3562 |
| x | (register, 0x5000, 4) | ? | — | 423 | 6078 | 5655 |
| PrintTheString | (register, 0x4000, 1) | ? | — | 654 | 1199 | 545 |
| fVar19 | (unique, 0x10000336, 4) | ? | — | 932 | 5982 | 5050 |
| fVar19 | (unique, 0x10000381, 4) | ? | — | 3854 | 6013 | 2159 |
| fVar19 | (unique, 0x1000047e, 4) | ? | — | 5982 | 6077 | 95 |
| fVar19 | (unique, 0x10000482, 4) | ? | — | 5982 | 6078 | 96 |
| fVar19 | (unique, 0x100004d2, 4) | ? | — | 6013 | 6090 | 77 |
| fVar19 | (unique, 0x100004d6, 4) | ? | — | 6013 | 6091 | 78 |
| fVar19 | (unique, 0x100004da, 4) | ? | — | 6013 | 6092 | 79 |
| fVar19 | (unique, 0x100004de, 4) | ? | — | 6013 | 6093 | 80 |
| fVar19 | (register, 0x5000, 4) | ? | — | 952 | 5982 | 5030 |
| fVar19 | (register, 0x5000, 4) | ? | — | 946 | 947 | 1 |
| fVar19 | (register, 0x5160, 4) | ? | — | 405 | 6092 | 5687 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3466 | 3854 | 388 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3472 | 6072 | 2600 |
| NewStringChars | (unique, 0x10000379, 8) | ? | — | 2779 | 6012 | 3233 |
| NewStringChars | (unique, 0x100004aa, 8) | ? | — | 6012 | 6085 | 73 |
| NewStringChars | (unique, 0x100004b2, 8) | ? | — | 6012 | 6086 | 74 |
| NewStringChars | (unique, 0x100004ba, 8) | ? | — | 6012 | 6087 | 75 |
| NewStringChars | (unique, 0x100004c2, 8) | ? | — | 6012 | 6088 | 76 |
| NewStringChars | (unique, 0x100004ca, 8) | ? | — | 6012 | 6089 | 77 |
| NewStringChars | (register, 0x4008, 8) | ? | — | 161 | 6076 | 5915 |
| NewStringChars | (register, 0x40b8, 8) | ? | — | 932 | 6088 | 5156 |
| y | (unique, 0x10000385, 4) | ? | — | 3947 | 6014 | 2067 |
| y | (register, 0x5020, 4) | ? | — | 3947 | 3947 | 0 |
| y | (register, 0x5100, 4) | ? | — | 631 | 6014 | 5383 |
| y | (register, 0x5100, 4) | ? | — | 631 | 6014 | 5383 |
| pcVar10 | (unique, 0x1000019c, 8) | ? | — | 523 | 4130 | 3607 |
| pcVar10 | (unique, 0x100001a4, 8) | ? | — | 827 | 4131 | 3304 |
| pcVar10 | (register, 0x4048, 8) | ? | — | 823 | 4131 | 3308 |
| pcVar10 | (register, 0x4048, 8) | ? | — | 519 | 4130 | 3611 |
| pcVar10 | (register, 0x4050, 8) | ? | — | 827 | 4131 | 3304 |
| pcVar10 | (register, 0x4050, 8) | ? | — | 523 | 4130 | 3607 |
| puVar9 | (unique, 0x100002dd, 8) | ? | — | 5946 | 5949 | 3 |
| puVar9 | (unique, 0x10000476, 8) | ? | — | 5949 | 6076 | 127 |
| puVar9 | (register, 0x4040, 8) | ? | — | 1371 | 5949 | 4578 |
| pGVar12 | (unique, 0x1000040c, 8) | ? | — | 2594 | 6055 | 3461 |
| pGVar12 | (unique, 0x10000414, 8) | ? | — | 2594 | 6056 | 3462 |
| pGVar12 | (register, 0x4048, 8) | ? | — | 843 | 5936 | 5093 |
| paVar11 | (unique, 0x100003fc, 8) | ? | — | 2591 | 6053 | 3462 |
| paVar11 | (unique, 0x10000404, 8) | ? | — | 2591 | 6054 | 3463 |
| paVar11 | (register, 0x4048, 8) | ? | — | 2591 | 6109 | 3518 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1297 | 2681 | 1384 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 890 | 2642 | 1752 |
| lVar14 | (register, 0x4050, 8) | ? | — | 879 | 5944 | 5065 |
| lVar14 | (register, 0x4050, 8) | ? | — | 867 | 2642 | 1775 |
| lVar14 | (register, 0x4058, 8) | ? | — | 1297 | 5926 | 4629 |
| lVar14 | (register, 0x4058, 8) | ? | — | 1272 | 2681 | 1409 |
| paVar13 | (unique, 0x23700, 8) | ? | — | 2592 | 5938 | 3346 |
| paVar13 | (register, 0x4048, 8) | ? | — | 2592 | 6111 | 3519 |
| paVar13 | (register, 0x4048, 8) | ? | — | 2592 | 6108 | 3516 |
| sVar16 | (unique, 0x23d00, 2) | ? | — | 5187 | 6042 | 855 |
| sVar16 | (unique, 0x10000391, 2) | ? | — | 5183 | 6020 | 837 |
| sVar16 | (unique, 0x100003be, 2) | ? | — | 6020 | 6042 | 22 |
| sVar16 | (register, 0x40e0, 2) | ? | — | 398 | 6042 | 5644 |
| sVar16 | (register, 0x40e0, 2) | ? | — | 5183 | 5191 | 8 |
| sVar16 | (register, 0x40e0, 2) | ? | — | 5189 | 6020 | 831 |
| sVar15 | (unique, 0x22f00, 2) | ? | — | 5216 | 6021 | 805 |
| sVar15 | (unique, 0x22f00, 2) | ? | — | 5219 | 6021 | 802 |
| sVar15 | (unique, 0x10000393, 2) | ? | — | 5210 | 6021 | 811 |
| sVar15 | (unique, 0x1000046c, 2) | ? | — | 5215 | 6073 | 858 |
| sVar15 | (register, 0x40a0, 2) | ? | — | 5215 | 6021 | 806 |
| sVar15 | (register, 0x40a0, 2) | ? | — | 2354 | 5210 | 2856 |
| sVar15 | (register, 0x40a0, 2) | ? | — | 5208 | 5210 | 2 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 311 | 324 | 13 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1343 | 5947 | 4604 |
| uVar1 | (unique, 0x4a700, 2) | ? | — | 1371 | 5947 | 4576 |
| uVar1 | (unique, 0x100002da, 2) | ? | — | 1345 | 5947 | 4602 |
| CVar4 | (unique, 0x100003c0, 4) | ? | — | 5917 | 6113 | 196 |
| bVar3 | (unique, 0x100000c4, 1) | ? | — | 292 | 6015 | 5723 |
| bVar3 | (unique, 0x100000cd, 1) | ? | — | 3981 | 6015 | 2034 |
| bVar3 | (unique, 0x100000db, 1) | ? | — | 3995 | 6015 | 2020 |
| bVar3 | (unique, 0x100000dc, 1) | ? | — | 3996 | 6015 | 2019 |
| bVar3 | (unique, 0x100000df, 1) | ? | — | 3972 | 3999 | 27 |
| bVar3 | (unique, 0x10000389, 1) | ? | — | 3972 | 6015 | 2043 |
| pGVar6 | (unique, 0x3b500, 8) | ? | — | 499 | 6103 | 5604 |
| pGVar6 | (unique, 0x3b500, 8) | ? | — | 932 | 6046 | 5114 |
| pGVar6 | (unique, 0x100003c4, 8) | ? | — | 1845 | 6046 | 4201 |
| pGVar6 | (unique, 0x100003cc, 8) | ? | — | 1845 | 6047 | 4202 |
| pGVar6 | (unique, 0x100003d4, 8) | ? | — | 1851 | 6048 | 4197 |
| pGVar6 | (unique, 0x100003dc, 8) | ? | — | 1851 | 6049 | 4198 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 963 | 6094 | 5131 |
| pGVar5 | (unique, 0x23700, 8) | ? | — | 2774 | 5945 | 3171 |
| pGVar5 | (unique, 0x23700, 8) | ? | — | 2595 | 5942 | 3347 |
| pGVar5 | (unique, 0x3b500, 8) | ? | — | 1852 | 6048 | 4196 |
| pGVar5 | (unique, 0x10000371, 8) | ? | — | 648 | 6011 | 5363 |
| pGVar5 | (unique, 0x100003e4, 8) | ? | — | 1852 | 6050 | 4198 |
| pGVar5 | (unique, 0x100003ec, 8) | ? | — | 1852 | 6051 | 4199 |
| pGVar5 | (unique, 0x1000041c, 8) | ? | — | 2782 | 6057 | 3275 |
| pGVar5 | (unique, 0x10000424, 8) | ? | — | 2782 | 6058 | 3276 |
| pGVar5 | (unique, 0x1000042c, 8) | ? | — | 2782 | 6059 | 3277 |
| pGVar5 | (unique, 0x10000434, 8) | ? | — | 2784 | 6060 | 3276 |
| pGVar5 | (unique, 0x100004e2, 8) | ? | — | 6011 | 6094 | 83 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 270 | 2785 | 2515 |
| pGVar5 | (register, 0x4048, 8) | ? | — | 856 | 2595 | 1739 |
| pGVar5 | (register, 0x4048, 8) | ? | — | 2595 | 6056 | 3461 |
| pGVar5 | (register, 0x40b8, 8) | ? | — | 2775 | 6089 | 3314 |
| pGVar5 | (register, 0x40b8, 8) | ? | — | 2774 | 2775 | 1 |
| pGVar5 | (register, 0x40b8, 8) | ? | — | 556 | 5939 | 5383 |
| pGVar5 | (register, 0x40c0, 8) | ? | — | 309 | 6050 | 5741 |
| pGVar5 | (register, 0x40c0, 8) | ? | — | 234 | 2785 | 2551 |
| pGVar5 | (register, 0x40c0, 8) | ? | — | 2782 | 6011 | 3229 |
| psVar8 | (unique, 0x24100, 8) | ? | — | 2517 | 6106 | 3589 |
| psVar8 | (unique, 0x100003f4, 8) | ? | — | 2521 | 6052 | 3531 |
| psVar8 | (register, 0x4040, 8) | ? | — | 2521 | 5943 | 3422 |
| psVar8 | (register, 0x4040, 8) | ? | — | 913 | 2517 | 1604 |
| psVar8 | (register, 0x4040, 8) | ? | — | 858 | 6105 | 5247 |
| GVar7 | (unique, 0x4a500, 2) | ? | — | 966 | 1171 | 205 |
| GVar7 | (unique, 0x4a500, 2) | ? | — | 863 | 5909 | 5046 |
| GVar7 | (unique, 0x4a900, 2) | ? | — | 885 | 5909 | 5024 |
| GVar7 | (register, 0x4040, 2) | ? | — | 843 | 5907 | 5064 |
| GVar7 | (register, 0x4040, 2) | ? | — | 539 | 5906 | 5367 |
| GVar7 | (register, 0x4040, 2) | ? | — | 477 | 5907 | 5430 |
| GVar7 | (register, 0x4040, 2) | ? | — | 543 | 5906 | 5363 |
| GVar7 | (register, 0x4040, 2) | ? | — | 847 | 5907 | 5060 |
| GVar7 | (register, 0x4048, 2) | ? | — | 880 | 5909 | 5029 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| PrintTheString | typedef bool8 uchar | 1 |
| NewStringChars | GxtChar * | 8 |
| y | float | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3d8 | (unique, 0x1000033a, 2) | 0x7ce494 | INDIRECT@0x7ce4a8, MULTIEQUAL@0x7ce4ac |
| local_3d8 | (unique, 0x1000038a, 2) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce29c | MULTIEQUAL@0x7ce338 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce340 | INDIRECT@0x7ce350 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce37c | INDIRECT@0x7ce44c, INDIRECT@0x7ce484, MULTIEQUAL@0x7ce494, MULTIEQUAL@0x7ce494 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce4ac | INDIRECT@0x7ce4cc, MULTIEQUAL@0x7ce668 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce510 | INDIRECT@0x7ce514 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce604 | INDIRECT@0x7ce604 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce664 | MULTIEQUAL@0x7ce668 |
| local_3d8 | (stack, 0xfffffffffffffc28, 2) | 0x7ce668 | MULTIEQUAL@0x7ce338 |
| local_3c4 | (unique, 0x10000340, 1) | 0x7ce494 | INDIRECT@0x7ce4a8, MULTIEQUAL@0x7ce4ac |
| local_3c4 | (unique, 0x10000390, 1) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | 0x7ce29c | MULTIEQUAL@0x7ce338 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | 0x7ce340 | INDIRECT@0x7ce350 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | 0x7ce37c | INDIRECT@0x7ce44c, INDIRECT@0x7ce484, MULTIEQUAL@0x7ce494, MULTIEQUAL@0x7ce494 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | 0x7ce4ac | INT_NOTEQUAL@0x7ce4b4, INDIRECT@0x7ce4cc, CALL@0x7ce4cc, MULTIEQUAL@0x7ce668 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 1) | 0x7ce668 | MULTIEQUAL@0x7ce338 |
| local_3d4 | (unique, 0x1000033e, 2) | 0x7ce494 | INDIRECT@0x7ce4a8, MULTIEQUAL@0x7ce4ac |
| local_3d4 | (unique, 0x1000038e, 2) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce29c | MULTIEQUAL@0x7ce338 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce340 | INDIRECT@0x7ce350 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce37c | INDIRECT@0x7ce44c, INDIRECT@0x7ce484, MULTIEQUAL@0x7ce494, MULTIEQUAL@0x7ce494 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce4ac | INDIRECT@0x7ce4cc, MULTIEQUAL@0x7ce668 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce510 | INDIRECT@0x7ce514 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce604 | INDIRECT@0x7ce604 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce664 | MULTIEQUAL@0x7ce668 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 2) | 0x7ce668 | MULTIEQUAL@0x7ce338 |
| fVar18 | (register, 0x5140, 4) | 0x7ce430 | CALL@0x7ce4a8 |
| fVar17 | (register, 0x5000, 4) | 0x7ce3a4 | FLOAT_LESSEQUAL@0x7ce3b4 |
| fVar17 | (register, 0x5000, 4) | 0x7ce310 | CALL@0x7ce32c |
| fVar20 | (unique, 0x10000182, 4) | 0x7ce698 | MULTIEQUAL@0x7ce338 |
| fVar20 | (unique, 0x1000036c, 4) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| fVar20 | (register, 0x5000, 4) | 0x7ce1c4 | MULTIEQUAL@0x7ce340 |
| fVar20 | (register, 0x5000, 4) | 0x7ce29c | FLOAT_ADD@0x7ce5e8 |
| fVar20 | (register, 0x51e0, 4) | 0x7ce340 | FLOAT_ADD@0x7ce3a8, FLOAT_SUB@0x7ce488, FLOAT_MULT@0x7ce438 |
| fVar19 | (unique, 0x10000336, 4) | 0x7ce494 | CALL@0x7ce4a8 |
| fVar19 | (unique, 0x10000381, 4) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| fVar19 | (register, 0x5160, 4) | 0x7ce340 | COPY@0x7ce318, COPY@0x7ce32c, FLOAT_SUB@0x7ce428 |
| NewStringChars | (unique, 0x10000379, 8) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| NewStringChars | (register, 0x40b8, 8) | 0x7ce340 | COPY@0x7ce2a4, COPY@0x7ce5fc, COPY@0x7ce318, CALL@0x7ce32c, COPY@0x7ce32c, CALL@0x7ce4a8 |
| y | (unique, 0x10000385, 4) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| y | (register, 0x5100, 4) | 0x7ce340 | CALL@0x7ce32c, CALL@0x7ce4a8, FLOAT_ADD@0x7ce698, MULTIEQUAL@0x7ce338, MULTIEQUAL@0x7ce... |
| pcVar10 | (unique, 0x1000019c, 8) | 0x7ce510 | PTRADD@0x7ce508 |
| pcVar10 | (unique, 0x100001a4, 8) | 0x7ce540 | PTRADD@0x7ce538 |
| puVar9 | (unique, 0x100002dd, 8) | 0x7ce740 | PTRADD@0x7ce744 |
| pGVar12 | (register, 0x4048, 8) | 0x7ce540 | PTRADD@0x7ce544, STORE@0x7ce544 |
| paVar11 | (register, 0x4048, 8) | 0x7ce510 | CAST@0x7ce514, CAST@0x7ce514 |
| lVar14 | (register, 0x4050, 8) | 0x7ce648 | INT_ADD@0x7ce648, INT_ADD@0x7ce64c, INT_ADD@0x7ce650 |
| lVar14 | (register, 0x4058, 8) | 0x7ce2dc | PTRADD@0x7ce2e4, INT_ADD@0x7ce2f0 |
| paVar13 | (register, 0x4048, 8) | 0x7ce604 | CAST@0x7ce604 |
| sVar16 | (unique, 0x10000391, 2) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| sVar16 | (unique, 0x100003be, 2) | 0x7ce5a8 | MULTIEQUAL@0x7ce338, MULTIEQUAL@0x7ce338 |
| sVar16 | (register, 0x40e0, 2) | 0x7ce340 | INT_ADD@0x7ce5a0, MULTIEQUAL@0x7ce5a8, INT_SEXT@0x7ce420, MULTIEQUAL@0x7ce338, MULTIEQU... |
| sVar15 | (unique, 0x10000393, 2) | 0x7ce338 | MULTIEQUAL@0x7ce340, MULTIEQUAL@0x7ce6b8 |
| sVar15 | (register, 0x40a0, 2) | 0x7ce340 | INT_ADD@0x7ce314, INT_ADD@0x7ce4b0, MULTIEQUAL@0x7ce338, MULTIEQUAL@0x7ce338 |
| sVar15 | (register, 0x40a0, 2) | 0x7ce6b8 | COPY@0x7ce738 |
| uVar1 | (unique, 0x100002da, 2) | 0x7ce740 | INT_NOTEQUAL@0x7ce740, INT_LESS@0x7ce750 |
| bVar3 | (unique, 0x100000c4, 1) | 0x7ce340 | CBRANCH@0x7ce3ac, BOOL_NEGATE@0x7ce460, MULTIEQUAL@0x7ce338, MULTIEQUAL@0x7ce338 |
| bVar3 | (unique, 0x10000389, 1) | 0x7ce338 | MULTIEQUAL@0x7ce340 |
| pGVar6 | (unique, 0x3b500, 8) | 0x7ce4e0 | INT_LESS@0x7ce4ec, INT_LESSEQUAL@0x7ce4f8, LOAD@0x7ce638, CAST@0x7ce64c, PTRADD@0x7ce60... |
| pGVar6 | (unique, 0x3b500, 8) | 0x7ce40c | CALL@0x7ce4a8, PTRADD@0x7ce4d4, COPY@0x7ce4e0 |
| pGVar5 | (unique, 0x3b500, 8) | 0x7ce400 | PTRADD@0x7ce408, COPY@0x7ce40c, MULTIEQUAL@0x7ce668 |
| pGVar5 | (unique, 0x10000371, 8) | 0x7ce338 | MULTIEQUAL@0x7ce340, LOAD@0x7ce6b0 |
| pGVar5 | (register, 0x4048, 8) | 0x7ce628 | STORE@0x7ce62c |
| pGVar5 | (register, 0x40b8, 8) | 0x7ce668 | COPY@0x7ce6a8, MULTIEQUAL@0x7ce338 |
| pGVar5 | (register, 0x40b8, 8) | 0x7ce664 | MULTIEQUAL@0x7ce668 |
| pGVar5 | (register, 0x40c0, 8) | 0x7ce37c | LOAD@0x7ce3b8, CALL@0x7ce44c, PTRADD@0x7ce3f4, COPY@0x7ce400 |
| pGVar5 | (register, 0x40c0, 8) | 0x7ce340 | CALL@0x7ce350, LOAD@0x7ce354, CALL@0x7ce374, MULTIEQUAL@0x7ce37c |
| pGVar5 | (register, 0x40c0, 8) | 0x7ce29c | MULTIEQUAL@0x7ce338 |
| psVar8 | (register, 0x4040, 8) | 0x7ce630 | PTRADD@0x7ce630 |
| psVar8 | (register, 0x4040, 8) | 0x7ce65c | STORE@0x7ce660 |
| GVar7 | (register, 0x4040, 2) | 0x7ce540 | STORE@0x7ce544 |
| GVar7 | (register, 0x4040, 2) | 0x7ce510 | STORE@0x7ce514 |
| GVar7 | (register, 0x4048, 2) | 0x7ce648 | STORE@0x7ce648 |

### SSA Def-Use Graph

Nodes: 205 | Edges: 556

## Decompiler AST

Nodes: 1825 | Edges: 1824

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ce15c | — |
| block_1 | BlockNode | B1 | 0x7ce1c0 | — |
| block_2 | BlockNode | B2 | 0x7ce1c4 | — |
| block_3 | BlockNode | B3 | 0x7ce1d0 | — |
| block_4 | BlockNode | B4 | 0x7ce200 | — |
| block_5 | BlockNode | B5 | 0x7ce20c | — |
| block_6 | BlockNode | B6 | 0x7ce73c | — |
| block_7 | BlockNode | B7 | 0x7ce740 | — |
| block_8 | BlockNode | B8 | 0x7ce748 | — |
| block_9 | BlockNode | B9 | 0x7ce754 | — |
| block_10 | BlockNode | B10 | 0x7ce214 | — |
| block_11 | BlockNode | B11 | 0x7ce204 | — |
| block_12 | BlockNode | B12 | 0x7ce224 | — |
| block_13 | BlockNode | B13 | 0x7ce234 | — |
| block_14 | BlockNode | B14 | 0x7ce340 | — |
| block_15 | BlockNode | B15 | 0x7ce364 | — |
| block_16 | BlockNode | B16 | 0x7ce37c | — |
| block_17 | BlockNode | B17 | 0x7ce38c | — |
| block_18 | BlockNode | B18 | 0x7ce394 | — |
| block_19 | BlockNode | B19 | 0x7ce3a4 | — |
| block_20 | BlockNode | B20 | 0x7ce3b0 | — |
| block_21 | BlockNode | B21 | 0x7ce3b8 | — |
| block_22 | BlockNode | B22 | 0x7ce3c8 | — |
| block_23 | BlockNode | B23 | 0x7ce2ac | — |
| block_24 | BlockNode | B24 | 0x7ce2bc | — |
| block_25 | BlockNode | B25 | 0x7ce2d0 | — |
| block_26 | BlockNode | B26 | 0x7ce2dc | — |
| block_27 | BlockNode | B27 | 0x7ce3e4 | — |
| block_28 | BlockNode | B28 | 0x7ce448 | — |
| block_29 | BlockNode | B29 | 0x7ce45c | — |
| block_30 | BlockNode | B30 | 0x7ce568 | — |
| block_31 | BlockNode | B31 | 0x7ce5a8 | — |
| block_32 | BlockNode | B32 | 0x7ce5ac | — |
| block_33 | BlockNode | B33 | 0x7ce5bc | — |
| block_34 | BlockNode | B34 | 0x7ce278 | — |
| block_35 | BlockNode | B35 | 0x7ce298 | — |
| block_36 | BlockNode | B36 | 0x7ce5cc | — |
| block_37 | BlockNode | B37 | 0x7ce5d4 | — |
| block_38 | BlockNode | B38 | 0x7ce29c | — |
| block_39 | BlockNode | B39 | 0x7ce5f4 | — |
| block_40 | BlockNode | B40 | 0x7ce554 | — |
| block_41 | BlockNode | B41 | 0x7ce300 | — |
| block_42 | BlockNode | B42 | 0x7ce30c | — |
| block_43 | BlockNode | B43 | 0x7ce55c | — |
| block_44 | BlockNode | B44 | 0x7ce310 | — |
| block_45 | BlockNode | B45 | 0x7ce31c | — |
| block_46 | BlockNode | B46 | 0x7ce2f0 | — |
| block_47 | BlockNode | B47 | 0x7ce3ec | — |
| block_48 | BlockNode | B48 | 0x7ce400 | — |
| block_49 | BlockNode | B49 | 0x7ce400 | — |
| block_50 | BlockNode | B50 | 0x7ce40c | — |
| block_51 | BlockNode | B51 | 0x7ce40c | — |
| block_52 | BlockNode | B52 | 0x7ce418 | — |
| block_53 | BlockNode | B53 | 0x7ce41c | — |
| block_54 | BlockNode | B54 | 0x7ce430 | — |
| block_55 | BlockNode | B55 | 0x7ce470 | — |
| block_56 | BlockNode | B56 | 0x7ce47c | — |
| block_57 | BlockNode | B57 | 0x7ce434 | — |
| block_58 | BlockNode | B58 | 0x7ce494 | — |
| block_59 | BlockNode | B59 | 0x7ce498 | — |
| block_60 | BlockNode | B60 | 0x7ce4ac | — |
| block_61 | BlockNode | B61 | 0x7ce4b8 | — |
| block_62 | BlockNode | B62 | 0x7ce4e0 | — |
| block_63 | BlockNode | B63 | 0x7ce4e0 | — |
| block_64 | BlockNode | B64 | 0x7ce4f0 | — |
| block_65 | BlockNode | B65 | 0x7ce52c | — |
| block_66 | BlockNode | B66 | 0x7ce624 | — |
| block_67 | BlockNode | B67 | 0x7ce530 | — |
| block_68 | BlockNode | B68 | 0x7ce540 | — |
| block_69 | BlockNode | B69 | 0x7ce628 | — |
| block_70 | BlockNode | B70 | 0x7ce630 | — |
| block_71 | BlockNode | B71 | 0x7ce638 | — |
| block_72 | BlockNode | B72 | 0x7ce640 | — |
| block_73 | BlockNode | B73 | 0x7ce648 | — |
| block_74 | BlockNode | B74 | 0x7ce658 | — |
| block_75 | BlockNode | B75 | 0x7ce65c | — |
| block_76 | BlockNode | B76 | 0x7ce4fc | — |
| block_77 | BlockNode | B77 | 0x7ce600 | — |
| block_78 | BlockNode | B78 | 0x7ce500 | — |
| block_79 | BlockNode | B79 | 0x7ce510 | — |
| block_80 | BlockNode | B80 | 0x7ce604 | — |
| block_81 | BlockNode | B81 | 0x7ce664 | — |
| block_82 | BlockNode | B82 | 0x7ce668 | — |
| block_83 | BlockNode | B83 | 0x7ce694 | — |
| block_84 | BlockNode | B84 | 0x7ce698 | — |
| block_85 | BlockNode | B85 | 0x7ce338 | — |
| block_86 | BlockNode | B86 | 0x7ce6ac | — |
| block_87 | BlockNode | B87 | 0x7ce6b0 | — |
| block_88 | BlockNode | B88 | 0x7ce6b8 | — |
| block_89 | BlockNode | B89 | 0x7ce6c0 | — |
| block_90 | BlockNode | B90 | 0x7ce6f4 | — |
| block_91 | BlockNode | B91 | 0x7ce708 | — |
| stmt_0 | StmtNode | assignment | 0x7ce15c | 0 |
| expr_1 | ExprNode | (unique, 0x100003c0, 4) (ram, 0xdcc324, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ce198 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ce1b8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c0, 1) (ram, 0xdcc33e, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ce1b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001c1, 1) (ram, 0xdcc33d, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7ce1c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7ce1c4, 1), (unique, 0x100001c8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ce1c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001c8, 1) (unique, 0x100001c0, 1), (unique, 0x100001c1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ce1c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000043c, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ce1c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000440, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ce1c4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xdcc358, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ce1c4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000043c, 4), (unique, 0x10000440, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ce1c8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffc3c, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7ce1cc | 11 |
| expr_23 | ExprNode | None (ram, 0x7ce224, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7ce1fc | 12 |
| expr_25 | ExprNode | None (ram, 0x7ce224, 1), (unique, 0x100001cc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ce1fc | 13 |
| expr_27 | ExprNode | (unique, 0x100001c3, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ce1fc | 14 |
| expr_29 | ExprNode | (unique, 0x100001c6, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ce1fc | 15 |
| expr_31 | ExprNode | (unique, 0x100001c7, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ce1fc | 16 |
| expr_33 | ExprNode | (unique, 0x100001cc, 1) (unique, 0x100001cd, 1), (unique, 0x100001c3, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ce1fc | 17 |
| expr_35 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x100001c6, 1), (unique, 0x100001c7, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ce200 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7ce200 | 19 |
| expr_39 | ExprNode | None (ram, 0x7ce20c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ce204 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7ce208 | 21 |
| expr_43 | ExprNode | None (ram, 0x7ce218, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ce210 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001bb, 1), (unique, 0x100001bc, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7ce210 | 23 |
| expr_47 | ExprNode | None (ram, 0x7ce73c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ce210 | 24 |
| expr_49 | ExprNode | (unique, 0x100001bb, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ce210 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bc, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ce214 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7ce224 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ce224 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (register, 0x4040,... | — | — |
| stmt_58 | StmtNode | assignment | 0x7ce228 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ce228 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ce230 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x7ce230 | 32 |
| expr_65 | ExprNode | None (ram, 0x7ce6b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ce250 | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 2) (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ce254 | 34 |
| expr_69 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ce260 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ce264 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xfffffffffffffc3e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ce268 | 37 |
| expr_75 | ExprNode | (unique, 0x100000df, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x7ce274 | 38 |
| expr_77 | ExprNode | None (ram, 0x7ce340, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ce274 | 39 |
| expr_79 | ExprNode | (unique, 0x10000434, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ce274 | 40 |
| expr_81 | ExprNode | (unique, 0x1000046c, 2) (register, 0x40a0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ce27c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_84 | StmtNode | call | 0x7ce284 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ce284 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffc28, 2) (stack, 0xfffffffffffffc28, 2), (const, 0x439, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ce284 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffc2a, 2) (stack, 0xfffffffffffffc2a, 2), (const, 0x439, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ce284 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffc2c, 2) (stack, 0xfffffffffffffc2c, 2), (const, 0x439, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ce284 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffc3c, 1) (stack, 0xfffffffffffffc3c, 1), (const, 0x439, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ce284 | 47 |
| expr_95 | ExprNode | (ram, 0xcc0ce8, 1) (ram, 0xcc0ce8, 1), (const, 0x439, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ce284 | 48 |
| expr_97 | ExprNode | (ram, 0xdcc320, 1) (ram, 0xdcc320, 1), (const, 0x439, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ce284 | 49 |
| expr_99 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x439, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ce284 | 50 |
| expr_101 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x439, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ce284 | 51 |
| expr_103 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x439, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ce284 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc33c, 1) (ram, 0xdcc33c, 1), (const, 0x439, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ce284 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x439, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ce284 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x439, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ce284 | 55 |
| expr_111 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4), (const, 0x439, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ce284 | 56 |
| expr_113 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x439, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ce284 | 57 |
| expr_115 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x439, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ce284 | 58 |
| expr_117 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x439, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ce284 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x439, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ce284 | 60 |
| expr_121 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x439, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ce284 | 61 |
| expr_123 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x439, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ce284 | 62 |
| expr_125 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x439, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ce284 | 63 |
| expr_127 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x439, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ce284 | 64 |
| expr_129 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x439, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ce288 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ce28c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x7ce298 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ce298 | 68 |
| expr_137 | ExprNode | (unique, 0x10000424, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ce298 | 69 |
| expr_139 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ce29c | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000041c, 8), (unique, 0x10000424, 8), (uniq... | — | — |
| stmt_142 | StmtNode | assignment | 0x7ce29c | 71 |
| expr_143 | ExprNode | (unique, 0x100000cd, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ce29c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x7ce29c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffc28, 2) (stack, 0xfffffffffffffc28, 2), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7ce29c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffc2a, 2) (stack, 0xfffffffffffffc2a, 2), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ce29c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffc2c, 2) (stack, 0xfffffffffffffc2c, 2), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ce29c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffc3c, 1) (stack, 0xfffffffffffffc3c, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7ce29c | 77 |
| expr_155 | ExprNode | (ram, 0xcc0ce8, 1) (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ce29c | 78 |
| expr_157 | ExprNode | (ram, 0xdcc320, 1) (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ce29c | 79 |
| expr_159 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ce29c | 80 |
| expr_161 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ce29c | 81 |
| expr_163 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ce29c | 82 |
| expr_165 | ExprNode | (ram, 0xdcc33c, 1) (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ce29c | 83 |
| expr_167 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ce29c | 84 |
| expr_169 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ce29c | 85 |
| expr_171 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ce29c | 86 |
| expr_173 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ce29c | 87 |
| expr_175 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ce29c | 88 |
| expr_177 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ce29c | 89 |
| expr_179 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ce29c | 90 |
| expr_181 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ce29c | 91 |
| expr_183 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ce29c | 92 |
| expr_185 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ce29c | 93 |
| expr_187 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ce29c | 94 |
| expr_189 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ce2a4 | 95 |
| expr_191 | ExprNode | (unique, 0x100004c2, 8) (register, 0x40b8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ce2a4 | 96 |
| expr_193 | ExprNode | (unique, 0x100004de, 4) (register, 0x5160, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ce2b8 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x7ce2b8 | 98 |
| expr_197 | ExprNode | None (ram, 0x7ce3ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ce2c4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (ram, 0xdcc5cc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ce2cc | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdcc5cc, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7ce2cc | 101 |
| expr_203 | ExprNode | None (ram, 0x7ce3ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ce2d0 | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ce2d4 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ce2d8 | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ce2dc | 105 |
| expr_211 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7ce2e4 | 106 |
| expr_213 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ce2e4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000212, 8) (const, 0x0, 8), (const, 0xdcc5d0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ce2e4 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x7ce2e8 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x24300, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ce2e8 | 110 |
| expr_221 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x7ce2ec | 111 |
| expr_223 | ExprNode | None (ram, 0x7ce3e4, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ce2f0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ce2f8 | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7ce2f8 | 114 |
| expr_229 | ExprNode | None (ram, 0x7ce2dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ce304 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ce308 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (ram, 0xdcc33e, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x7ce30c | 117 |
| expr_235 | ExprNode | None (ram, 0x7ce310, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ce30c | 118 |
| expr_237 | ExprNode | (unique, 0x10000448, 4) (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ce30c | 119 |
| expr_239 | ExprNode | (unique, 0x1000044c, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ce310 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x10000444, 4), (unique, 0x10000448, 4), (uniq... | — | — |
| stmt_242 | StmtNode | assignment | 0x7ce314 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ce318 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x7ce318 | 123 |
| expr_247 | ExprNode | None (ram, 0x7ce330, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ce318 | 124 |
| expr_249 | ExprNode | (unique, 0x100004b2, 8) (register, 0x40b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ce318 | 125 |
| expr_251 | ExprNode | (unique, 0x100004d6, 4) (register, 0x5160, 4) | — | — |
| stmt_252 | StmtNode | call | 0x7ce32c | 126 |
| expr_253 | ExprNode | None (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5100, 4), (regis... | — | — |
| stmt_254 | StmtNode | assignment | 0x7ce32c | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffc28, 2) (stack, 0xfffffffffffffc28, 2), (const, 0x4bd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ce32c | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffc2a, 2) (stack, 0xfffffffffffffc2a, 2), (const, 0x4bd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ce32c | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffc2c, 2) (stack, 0xfffffffffffffc2c, 2), (const, 0x4bd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ce32c | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffc3c, 1) (stack, 0xfffffffffffffc3c, 1), (const, 0x4bd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ce32c | 131 |
| expr_263 | ExprNode | (ram, 0xcc0ce8, 1) (ram, 0xcc0ce8, 1), (const, 0x4bd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ce32c | 132 |
| expr_265 | ExprNode | (ram, 0xdcc320, 1) (ram, 0xdcc320, 1), (const, 0x4bd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ce32c | 133 |
| expr_267 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x4bd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ce32c | 134 |
| expr_269 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (const, 0x4bd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ce32c | 135 |
| expr_271 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x4bd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ce32c | 136 |
| expr_273 | ExprNode | (ram, 0xdcc33c, 1) (ram, 0xdcc33c, 1), (const, 0x4bd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ce32c | 137 |
| expr_275 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x4bd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ce32c | 138 |
| expr_277 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x4bd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ce32c | 139 |
| expr_279 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4), (const, 0x4bd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ce32c | 140 |
| expr_281 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x4bd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ce32c | 141 |
| expr_283 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x4bd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ce32c | 142 |
| expr_285 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x4bd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ce32c | 143 |
| expr_287 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x4bd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ce32c | 144 |
| expr_289 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x4bd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ce32c | 145 |
| expr_291 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x4bd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ce32c | 146 |
| expr_293 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x4bd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ce32c | 147 |
| expr_295 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x4bd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ce32c | 148 |
| expr_297 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x4bd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ce32c | 149 |
| expr_299 | ExprNode | (unique, 0x100004ba, 8) (register, 0x40b8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ce32c | 150 |
| expr_301 | ExprNode | (unique, 0x100004da, 4) (register, 0x5160, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ce338 | 151 |
| expr_303 | ExprNode | (unique, 0x10000370, 1) (unique, 0x10000397, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x7ce338 | 152 |
| expr_305 | ExprNode | None (ram, 0x7ce6ac, 1), (unique, 0x10000370, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ce338 | 153 |
| expr_307 | ExprNode | (unique, 0x1000036c, 4) (unique, 0x100004ea, 4), (unique, 0x100004ea, 4), (un... | — | — |
| stmt_308 | StmtNode | assignment | 0x7ce338 | 154 |
| expr_309 | ExprNode | (unique, 0x10000371, 8) (unique, 0x100004e2, 8), (unique, 0x100004e2, 8), (un... | — | — |
| stmt_310 | StmtNode | assignment | 0x7ce338 | 155 |
| expr_311 | ExprNode | (unique, 0x10000379, 8) (unique, 0x100004aa, 8), (unique, 0x100004b2, 8), (un... | — | — |
| stmt_312 | StmtNode | assignment | 0x7ce338 | 156 |
| expr_313 | ExprNode | (unique, 0x10000381, 4) (unique, 0x100004d2, 4), (unique, 0x100004d6, 4), (un... | — | — |
| stmt_314 | StmtNode | assignment | 0x7ce338 | 157 |
| expr_315 | ExprNode | (unique, 0x10000385, 4) (register, 0x5100, 4), (register, 0x5100, 4), (regist... | — | — |
| stmt_316 | StmtNode | assignment | 0x7ce338 | 158 |
| expr_317 | ExprNode | (unique, 0x10000389, 1) (unique, 0x100000dc, 1), (unique, 0x100000c4, 1), (un... | — | — |
| stmt_318 | StmtNode | assignment | 0x7ce338 | 159 |
| expr_319 | ExprNode | (unique, 0x1000038a, 2) (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7ce338 | 160 |
| expr_321 | ExprNode | (unique, 0x1000038c, 2) (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7ce338 | 161 |
| expr_323 | ExprNode | (unique, 0x1000038e, 2) (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7ce338 | 162 |
| expr_325 | ExprNode | (unique, 0x10000390, 1) (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7ce338 | 163 |
| expr_327 | ExprNode | (unique, 0x10000391, 2) (unique, 0x100003be, 2), (register, 0x40e0, 2), (regi... | — | — |
| stmt_328 | StmtNode | assignment | 0x7ce338 | 164 |
| expr_329 | ExprNode | (unique, 0x10000393, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2), (unique,... | — | — |
| stmt_330 | StmtNode | assignment | 0x7ce338 | 165 |
| expr_331 | ExprNode | (unique, 0x10000395, 1) (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce... | — | — |
| stmt_332 | StmtNode | assignment | 0x7ce338 | 166 |
| expr_333 | ExprNode | (unique, 0x10000396, 1) (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc32... | — | — |
| stmt_334 | StmtNode | assignment | 0x7ce338 | 167 |
| expr_335 | ExprNode | (unique, 0x10000397, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc32... | — | — |
| stmt_336 | StmtNode | assignment | 0x7ce338 | 168 |
| expr_337 | ExprNode | (unique, 0x10000398, 4) (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc32... | — | — |
| stmt_338 | StmtNode | assignment | 0x7ce338 | 169 |
| expr_339 | ExprNode | (unique, 0x1000039c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32... | — | — |
| stmt_340 | StmtNode | assignment | 0x7ce338 | 170 |
| expr_341 | ExprNode | (unique, 0x100003a0, 1) (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33... | — | — |
| stmt_342 | StmtNode | assignment | 0x7ce338 | 171 |
| expr_343 | ExprNode | (unique, 0x100003a1, 1) (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33... | — | — |
| stmt_344 | StmtNode | assignment | 0x7ce338 | 172 |
| expr_345 | ExprNode | (unique, 0x100003a2, 1) (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33... | — | — |
| stmt_346 | StmtNode | assignment | 0x7ce338 | 173 |
| expr_347 | ExprNode | (unique, 0x100003a3, 4) (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc34... | — | — |
| stmt_348 | StmtNode | assignment | 0x7ce338 | 174 |
| expr_349 | ExprNode | (unique, 0x100003a7, 4) (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34... | — | — |
| stmt_350 | StmtNode | assignment | 0x7ce338 | 175 |
| expr_351 | ExprNode | (unique, 0x100003ab, 4) (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc35... | — | — |
| stmt_352 | StmtNode | assignment | 0x7ce338 | 176 |
| expr_353 | ExprNode | (unique, 0x100003af, 4) (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc35... | — | — |
| stmt_354 | StmtNode | assignment | 0x7ce338 | 177 |
| expr_355 | ExprNode | (unique, 0x100003b3, 1) (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc35... | — | — |
| stmt_356 | StmtNode | assignment | 0x7ce338 | 178 |
| expr_357 | ExprNode | (unique, 0x100003b4, 4) (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5c... | — | — |
| stmt_358 | StmtNode | assignment | 0x7ce338 | 179 |
| expr_359 | ExprNode | (unique, 0x100003b8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e... | — | — |
| stmt_360 | StmtNode | assignment | 0x7ce338 | 180 |
| expr_361 | ExprNode | (unique, 0x100003b9, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde177... | — | — |
| stmt_362 | StmtNode | assignment | 0x7ce338 | 181 |
| expr_363 | ExprNode | (unique, 0x100003ba, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde177... | — | — |
| stmt_364 | StmtNode | assignment | 0x7ce338 | 182 |
| expr_365 | ExprNode | (unique, 0x100003bb, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde177... | — | — |
| stmt_366 | StmtNode | assignment | 0x7ce340 | 183 |
| expr_367 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 8), (unique, 0x10000379, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ce340 | 184 |
| expr_369 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000434, 8), (unique, 0x10000371, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ce340 | 185 |
| expr_371 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (unique, 0x1000036c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ce340 | 186 |
| expr_373 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x10000381, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ce340 | 187 |
| expr_375 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x10000385, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ce340 | 188 |
| expr_377 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000df, 1), (unique, 0x10000389, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ce340 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffc28, 2) (stack, 0xfffffffffffffc28, 2), (unique, 0x100... | — | — |
| stmt_380 | StmtNode | assignment | 0x7ce340 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffc2a, 2) (stack, 0xfffffffffffffc2a, 2), (unique, 0x100... | — | — |
| stmt_382 | StmtNode | assignment | 0x7ce340 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffc2c, 2) (stack, 0xfffffffffffffc2c, 2), (unique, 0x100... | — | — |
| stmt_384 | StmtNode | assignment | 0x7ce340 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc3c, 1) (stack, 0xfffffffffffffc3c, 1), (unique, 0x100... | — | — |
| stmt_386 | StmtNode | assignment | 0x7ce340 | 193 |
| expr_387 | ExprNode | (register, 0x40e0, 2) (register, 0x40e0, 2), (unique, 0x10000391, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ce340 | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 2) (unique, 0x1000046c, 2), (unique, 0x10000393, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ce340 | 195 |
| expr_391 | ExprNode | (ram, 0xcc0ce8, 1) (ram, 0xcc0ce8, 1), (unique, 0x10000395, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ce340 | 196 |
| expr_393 | ExprNode | (ram, 0xdcc320, 1) (ram, 0xdcc320, 1), (unique, 0x10000396, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ce340 | 197 |
| expr_395 | ExprNode | (ram, 0xdcc324, 4) (ram, 0xdcc324, 4), (unique, 0x10000398, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ce340 | 198 |
| expr_397 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (unique, 0x1000039c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ce340 | 199 |
| expr_399 | ExprNode | (ram, 0xdcc33c, 1) (ram, 0xdcc33c, 1), (unique, 0x100003a0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ce340 | 200 |
| expr_401 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (unique, 0x100003a1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ce340 | 201 |
| expr_403 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (unique, 0x100003a2, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ce340 | 202 |
| expr_405 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4), (unique, 0x100003a3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ce340 | 203 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ce15c | (unique, 0x100003c0, 4) = copy((ram, 0xdcc324, 4)) | (unique, 0x100003c0, 4) | (ram, 0xdcc324, 4) | inferred |
| 1 | 0x7ce198 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7ce1b8 | (unique, 0x100001c0, 1) = int_notequal((ram, 0xdcc33e, 1), (const, 0x0, 1)) | (unique, 0x100001c0, 1) | (ram, 0xdcc33e, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7ce1b8 | (unique, 0x100001c1, 1) = int_notequal((ram, 0xdcc33d, 1), (const, 0x0, 1)) | (unique, 0x100001c1, 1) | (ram, 0xdcc33d, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7ce1c0 | if ((unique, 0x100001c8, 1)) goto (ram, 0x7ce1c4, 1) |  | (ram, 0x7ce1c4, 1), (unique, 0x100001c8, 1) | inferred |
| 5 | 0x7ce1c0 | (unique, 0x100001c8, 1) = bool_or((unique, 0x100001c0, 1), (unique, 0x100001c1, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001c0, 1), (unique, 0x100001c1, 1) | inferred |
| 6 | 0x7ce1c0 | (unique, 0x1000043c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000043c, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x7ce1c0 | (unique, 0x10000440, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000440, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x7ce1c4 | (register, 0x108, 1) = int_equal((ram, 0xdcc358, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xdcc358, 1), (const, 0x2, 1) | inferred |
| 9 | 0x7ce1c4 | (register, 0x5000, 4) = phi((unique, 0x1000043c, 4), (unique, 0x10000440, 4)) | (register, 0x5000, 4) | (unique, 0x1000043c, 4), (unique, 0x10000440, 4) | inferred |
| 10 | 0x7ce1c8 | (stack, 0xfffffffffffffc3c, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffc3c, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7ce1cc | if ((register, 0x108, 1)) goto (ram, 0x7ce224, 1) |  | (ram, 0x7ce224, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7ce1fc | if ((unique, 0x100001cc, 1)) goto (ram, 0x7ce224, 1) |  | (ram, 0x7ce224, 1), (unique, 0x100001cc, 1) | inferred |
| 13 | 0x7ce1fc | (unique, 0x100001c3, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x100001c3, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7ce1fc | (unique, 0x100001c6, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x100001c6, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7ce1fc | (unique, 0x100001c7, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x100001c7, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 16 | 0x7ce1fc | (unique, 0x100001cc, 1) = bool_or((unique, 0x100001cd, 1), (unique, 0x100001c3, 1)) | (unique, 0x100001cc, 1) | (unique, 0x100001cd, 1), (unique, 0x100001c3, 1) | inferred |
| 17 | 0x7ce1fc | (unique, 0x100001cd, 1) = bool_or((unique, 0x100001c6, 1), (unique, 0x100001c7, 1)) | (unique, 0x100001cd, 1) | (unique, 0x100001c6, 1), (unique, 0x100001c7, 1) | inferred |
| 18 | 0x7ce200 | (unique, 0x31500, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 19 | 0x7ce200 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce20c, 1) |  | (ram, 0x7ce20c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x7ce204 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x7ce208 | branch((ram, 0x7ce218, 1)) |  | (ram, 0x7ce218, 1) | inferred |
| 22 | 0x7ce210 | (unique, 0x31500, 1) = bool_and((unique, 0x100001bb, 1), (unique, 0x100001bc, 1)) | (unique, 0x31500, 1) | (unique, 0x100001bb, 1), (unique, 0x100001bc, 1) | inferred |
| 23 | 0x7ce210 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce73c, 1) |  | (ram, 0x7ce73c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x7ce210 | (unique, 0x100001bb, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x100001bb, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 25 | 0x7ce210 | (unique, 0x100001bc, 1) = int_equal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x100001bc, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 26 | 0x7ce214 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x7ce224 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 28 | 0x7ce224 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (register, 0x4040, 1), (reg... | inferred |
| 29 | 0x7ce228 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 30 | 0x7ce228 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 31 | 0x7ce230 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 32 | 0x7ce230 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce6b8, 1) |  | (ram, 0x7ce6b8, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x7ce250 | (register, 0x40e0, 2) = copy((const, 0x0, 2)) | (register, 0x40e0, 2) | (const, 0x0, 2) | inferred |
| 34 | 0x7ce254 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7ce260 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 36 | 0x7ce264 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc3e, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc3e, 8) | inferred |
| 37 | 0x7ce268 | (unique, 0x100000df, 1) = copy((const, 0x1, 1)) | (unique, 0x100000df, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x7ce274 | branch((ram, 0x7ce340, 1)) |  | (ram, 0x7ce340, 1) | inferred |
| 39 | 0x7ce274 | (unique, 0x10000434, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000434, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x7ce274 | (unique, 0x1000046c, 2) = copy((register, 0x40a0, 2)) | (unique, 0x1000046c, 2) | (register, 0x40a0, 2) | inferred |
| 41 | 0x7ce27c | (register, 0x4000, 2) = (unique, 0x4a500, 2) - (const, 0x20, 2) | (register, 0x4000, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | exact |
| 42 | 0x7ce284 | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((register, 0x4000, 2), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1) | inferred |
| 43 | 0x7ce284 | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0x439, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0x439, 4) | inferred |
| 44 | 0x7ce284 | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0x439, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0x439, 4) | inferred |
| 45 | 0x7ce284 | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0x439, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0x439, 4) | inferred |
| 46 | 0x7ce284 | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0x439, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x439, 4) | inferred |
| 47 | 0x7ce284 | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0x439, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0x439, 4) | inferred |
| 48 | 0x7ce284 | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x439, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x439, 4) | inferred |
| 49 | 0x7ce284 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x439, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x439, 4) | inferred |
| 50 | 0x7ce284 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x439, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x439, 4) | inferred |
| 51 | 0x7ce284 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x439, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x439, 4) | inferred |
| 52 | 0x7ce284 | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0x439, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0x439, 4) | inferred |
| 53 | 0x7ce284 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x439, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x439, 4) | inferred |
| 54 | 0x7ce284 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x439, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x439, 4) | inferred |
| 55 | 0x7ce284 | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0x439, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0x439, 4) | inferred |
| 56 | 0x7ce284 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x439, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x439, 4) | inferred |
| 57 | 0x7ce284 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x439, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x439, 4) | inferred |
| 58 | 0x7ce284 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x439, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x439, 4) | inferred |
| 59 | 0x7ce284 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x439, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x439, 4) | inferred |
| 60 | 0x7ce284 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x439, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x439, 4) | inferred |
| 61 | 0x7ce284 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x439, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x439, 4) | inferred |
| 62 | 0x7ce284 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x439, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x439, 4) | inferred |
| 63 | 0x7ce284 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x439, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x439, 4) | inferred |
| 64 | 0x7ce284 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x439, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x439, 4) | inferred |
| 65 | 0x7ce288 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 66 | 0x7ce28c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x20, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 67 | 0x7ce298 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7ce298 | (unique, 0x10000424, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000424, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x7ce298 | (unique, 0x1000042c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x7ce29c | (register, 0x40c0, 8) = phi((unique, 0x1000041c, 8), (unique, 0x10000424, 8), (unique, 0x1000042c, 8)) | (register, 0x40c0, 8) | (unique, 0x1000041c, 8), (unique, 0x10000424, 8), (unique, 0x100004... | inferred |
| 71 | 0x7ce29c | (unique, 0x100000cd, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cd, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x7ce29c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7ce29c | (stack, 0xfffffffffffffc28, 2) = phi((stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (st... | inferred |
| 74 | 0x7ce29c | (stack, 0xfffffffffffffc2a, 2) = phi((stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (st... | inferred |
| 75 | 0x7ce29c | (stack, 0xfffffffffffffc2c, 2) = phi((stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (st... | inferred |
| 76 | 0x7ce29c | (stack, 0xfffffffffffffc3c, 1) = phi((stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (st... | inferred |
| 77 | 0x7ce29c | (ram, 0xcc0ce8, 1) = phi((ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1) | inferred |
| 78 | 0x7ce29c | (ram, 0xdcc320, 1) = phi((ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1) | inferred |
| 79 | 0x7ce29c | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 80 | 0x7ce29c | (ram, 0xdcc324, 4) = phi((ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4) | inferred |
| 81 | 0x7ce29c | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 82 | 0x7ce29c | (ram, 0xdcc33c, 1) = phi((ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1) | inferred |
| 83 | 0x7ce29c | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 84 | 0x7ce29c | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 85 | 0x7ce29c | (ram, 0xdcc344, 4) = phi((ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4) | inferred |
| 86 | 0x7ce29c | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 87 | 0x7ce29c | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 88 | 0x7ce29c | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 89 | 0x7ce29c | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 90 | 0x7ce29c | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4) | inferred |
| 91 | 0x7ce29c | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 92 | 0x7ce29c | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 93 | 0x7ce29c | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 94 | 0x7ce29c | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 95 | 0x7ce2a4 | (unique, 0x100004c2, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100004c2, 8) | (register, 0x40b8, 8) | inferred |
| 96 | 0x7ce2a4 | (unique, 0x100004de, 4) = copy((register, 0x5160, 4)) | (unique, 0x100004de, 4) | (register, 0x5160, 4) | inferred |
| 97 | 0x7ce2b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 98 | 0x7ce2b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce3ec, 1) |  | (ram, 0x7ce3ec, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x7ce2c4 | (register, 0x4048, 8) = int_sext((ram, 0xdcc5cc, 4)) | (register, 0x4048, 8) | (ram, 0xdcc5cc, 4) | inferred |
| 100 | 0x7ce2cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdcc5cc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdcc5cc, 4) | inferred |
| 101 | 0x7ce2cc | if ((unique, 0x2400, 1)) goto (ram, 0x7ce3ec, 1) |  | (ram, 0x7ce3ec, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x7ce2d0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x20, 4) | exact |
| 103 | 0x7ce2d4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x7ce2d8 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 105 | 0x7ce2dc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x7ce2e4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x7ce2e4 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5d0, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xdcc5d0, 8) | inferred |
| 108 | 0x7ce2e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7ce2e8 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x24300, 4) | inferred |
| 110 | 0x7ce2e8 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 111 | 0x7ce2ec | if ((register, 0x108, 1)) goto (ram, 0x7ce3e4, 1) |  | (ram, 0x7ce3e4, 1), (register, 0x108, 1) | inferred |
| 112 | 0x7ce2f0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 113 | 0x7ce2f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 114 | 0x7ce2f8 | if ((unique, 0x2400, 1)) goto (ram, 0x7ce2dc, 1) |  | (ram, 0x7ce2dc, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x7ce304 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 116 | 0x7ce308 | (register, 0x108, 1) = int_notequal((ram, 0xdcc33e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xdcc33e, 1), (const, 0x0, 1) | inferred |
| 117 | 0x7ce30c | if ((register, 0x108, 1)) goto (ram, 0x7ce310, 1) |  | (ram, 0x7ce310, 1), (register, 0x108, 1) | inferred |
| 118 | 0x7ce30c | (unique, 0x10000448, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000448, 4) | (register, 0x5000, 4) | inferred |
| 119 | 0x7ce30c | (unique, 0x1000044c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000044c, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x7ce310 | (register, 0x5000, 4) = phi((unique, 0x10000444, 4), (unique, 0x10000448, 4), (unique, 0x1000044c, 4)) | (register, 0x5000, 4) | (unique, 0x10000444, 4), (unique, 0x10000448, 4), (unique, 0x100004... | inferred |
| 121 | 0x7ce314 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 122 | 0x7ce318 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 123 | 0x7ce318 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce330, 1) |  | (ram, 0x7ce330, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x7ce318 | (unique, 0x100004b2, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100004b2, 8) | (register, 0x40b8, 8) | inferred |
| 125 | 0x7ce318 | (unique, 0x100004d6, 4) = copy((register, 0x5160, 4)) | (unique, 0x100004d6, 4) | (register, 0x5160, 4) | inferred |
| 126 | 0x7ce32c | (ram, 0x7cd7f4, 8)((register, 0x5000, 4), (register, 0x5100, 4), (register, 0x40b8, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x7cd7f4, 8), (register, 0x5000, 4), (register, 0x5100, 4), (... | inferred |
| 127 | 0x7ce32c | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0x4bd, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0x4bd, 4) | inferred |
| 128 | 0x7ce32c | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0x4bd, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0x4bd, 4) | inferred |
| 129 | 0x7ce32c | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0x4bd, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0x4bd, 4) | inferred |
| 130 | 0x7ce32c | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0x4bd, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x4bd, 4) | inferred |
| 131 | 0x7ce32c | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0x4bd, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0x4bd, 4) | inferred |
| 132 | 0x7ce32c | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x4bd, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x4bd, 4) | inferred |
| 133 | 0x7ce32c | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x4bd, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x4bd, 4) | inferred |
| 134 | 0x7ce32c | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x4bd, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x4bd, 4) | inferred |
| 135 | 0x7ce32c | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x4bd, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x4bd, 4) | inferred |
| 136 | 0x7ce32c | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0x4bd, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0x4bd, 4) | inferred |
| 137 | 0x7ce32c | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x4bd, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x4bd, 4) | inferred |
| 138 | 0x7ce32c | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x4bd, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x4bd, 4) | inferred |
| 139 | 0x7ce32c | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0x4bd, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0x4bd, 4) | inferred |
| 140 | 0x7ce32c | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x4bd, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x4bd, 4) | inferred |
| 141 | 0x7ce32c | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x4bd, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x4bd, 4) | inferred |
| 142 | 0x7ce32c | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x4bd, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x4bd, 4) | inferred |
| 143 | 0x7ce32c | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x4bd, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x4bd, 4) | inferred |
| 144 | 0x7ce32c | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x4bd, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x4bd, 4) | inferred |
| 145 | 0x7ce32c | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x4bd, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x4bd, 4) | inferred |
| 146 | 0x7ce32c | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x4bd, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x4bd, 4) | inferred |
| 147 | 0x7ce32c | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x4bd, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x4bd, 4) | inferred |
| 148 | 0x7ce32c | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x4bd, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x4bd, 4) | inferred |
| 149 | 0x7ce32c | (unique, 0x100004ba, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100004ba, 8) | (register, 0x40b8, 8) | inferred |
| 150 | 0x7ce32c | (unique, 0x100004da, 4) = copy((register, 0x5160, 4)) | (unique, 0x100004da, 4) | (register, 0x5160, 4) | inferred |
| 151 | 0x7ce338 | (unique, 0x10000370, 1) = int_notequal((unique, 0x10000397, 1), (const, 0x0, 1)) | (unique, 0x10000370, 1) | (unique, 0x10000397, 1), (const, 0x0, 1) | inferred |
| 152 | 0x7ce338 | if ((unique, 0x10000370, 1)) goto (ram, 0x7ce6ac, 1) |  | (ram, 0x7ce6ac, 1), (unique, 0x10000370, 1) | inferred |
| 153 | 0x7ce338 | (unique, 0x1000036c, 4) = phi((unique, 0x100004ea, 4), (unique, 0x100004ea, 4), (unique, 0x100004ea, 4), (register, 0x5160, 4), (unique, 0x10000182, 4)) | (unique, 0x1000036c, 4) | (unique, 0x100004ea, 4), (unique, 0x100004ea, 4), (unique, 0x100004... | inferred |
| 154 | 0x7ce338 | (unique, 0x10000371, 8) = phi((unique, 0x100004e2, 8), (unique, 0x100004e2, 8), (unique, 0x100004e2, 8), (register, 0x40c0, 8), (register, 0x40b8, 8)) | (unique, 0x10000371, 8) | (unique, 0x100004e2, 8), (unique, 0x100004e2, 8), (unique, 0x100004... | inferred |
| 155 | 0x7ce338 | (unique, 0x10000379, 8) = phi((unique, 0x100004aa, 8), (unique, 0x100004b2, 8), (unique, 0x100004ba, 8), (unique, 0x100004c2, 8), (unique, 0x100004ca, 8)) | (unique, 0x10000379, 8) | (unique, 0x100004aa, 8), (unique, 0x100004b2, 8), (unique, 0x100004... | inferred |
| 156 | 0x7ce338 | (unique, 0x10000381, 4) = phi((unique, 0x100004d2, 4), (unique, 0x100004d6, 4), (unique, 0x100004da, 4), (unique, 0x100004de, 4), (register, 0x5160, 4)) | (unique, 0x10000381, 4) | (unique, 0x100004d2, 4), (unique, 0x100004d6, 4), (unique, 0x100004... | inferred |
| 157 | 0x7ce338 | (unique, 0x10000385, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x10000385, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 158 | 0x7ce338 | (unique, 0x10000389, 1) = phi((unique, 0x100000dc, 1), (unique, 0x100000c4, 1), (unique, 0x100000c4, 1), (unique, 0x100000cd, 1), (unique, 0x100000db, 1)) | (unique, 0x10000389, 1) | (unique, 0x100000dc, 1), (unique, 0x100000c4, 1), (unique, 0x100000... | inferred |
| 159 | 0x7ce338 | (unique, 0x1000038a, 2) = phi((stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)) | (unique, 0x1000038a, 2) | (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (st... | inferred |
| 160 | 0x7ce338 | (unique, 0x1000038c, 2) = phi((stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)) | (unique, 0x1000038c, 2) | (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (st... | inferred |
| 161 | 0x7ce338 | (unique, 0x1000038e, 2) = phi((stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)) | (unique, 0x1000038e, 2) | (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (st... | inferred |
| 162 | 0x7ce338 | (unique, 0x10000390, 1) = phi((stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1)) | (unique, 0x10000390, 1) | (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (st... | inferred |
| 163 | 0x7ce338 | (unique, 0x10000391, 2) = phi((unique, 0x100003be, 2), (register, 0x40e0, 2), (register, 0x40e0, 2), (unique, 0x100003be, 2), (register, 0x40e0, 2)) | (unique, 0x10000391, 2) | (unique, 0x100003be, 2), (register, 0x40e0, 2), (register, 0x40e0, ... | inferred |
| 164 | 0x7ce338 | (unique, 0x10000393, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (register, 0x40a0, 2), (unique, 0x22f00, 2)) | (unique, 0x10000393, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), ... | inferred |
| 165 | 0x7ce338 | (unique, 0x10000395, 1) = phi((ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)) | (unique, 0x10000395, 1) | (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0... | inferred |
| 166 | 0x7ce338 | (unique, 0x10000396, 1) = phi((ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1)) | (unique, 0x10000396, 1) | (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0... | inferred |
| 167 | 0x7ce338 | (unique, 0x10000397, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (unique, 0x10000397, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0... | inferred |
| 168 | 0x7ce338 | (unique, 0x10000398, 4) = phi((ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4)) | (unique, 0x10000398, 4) | (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0... | inferred |
| 169 | 0x7ce338 | (unique, 0x1000039c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (unique, 0x1000039c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0... | inferred |
| 170 | 0x7ce338 | (unique, 0x100003a0, 1) = phi((ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)) | (unique, 0x100003a0, 1) | (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0... | inferred |
| 171 | 0x7ce338 | (unique, 0x100003a1, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (unique, 0x100003a1, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0... | inferred |
| 172 | 0x7ce338 | (unique, 0x100003a2, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (unique, 0x100003a2, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0... | inferred |
| 173 | 0x7ce338 | (unique, 0x100003a3, 4) = phi((ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4)) | (unique, 0x100003a3, 4) | (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0... | inferred |
| 174 | 0x7ce338 | (unique, 0x100003a7, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (unique, 0x100003a7, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0... | inferred |
| 175 | 0x7ce338 | (unique, 0x100003ab, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (unique, 0x100003ab, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0... | inferred |
| 176 | 0x7ce338 | (unique, 0x100003af, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (unique, 0x100003af, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0... | inferred |
| 177 | 0x7ce338 | (unique, 0x100003b3, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (unique, 0x100003b3, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0... | inferred |
| 178 | 0x7ce338 | (unique, 0x100003b4, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (unique, 0x100003b4, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0... | inferred |
| 179 | 0x7ce338 | (unique, 0x100003b8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (unique, 0x100003b8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0... | inferred |
| 180 | 0x7ce338 | (unique, 0x100003b9, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (unique, 0x100003b9, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0... | inferred |
| 181 | 0x7ce338 | (unique, 0x100003ba, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (unique, 0x100003ba, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0... | inferred |
| 182 | 0x7ce338 | (unique, 0x100003bb, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (unique, 0x100003bb, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0... | inferred |
| 183 | 0x7ce340 | (register, 0x40b8, 8) = phi((register, 0x4008, 8), (unique, 0x10000379, 8)) | (register, 0x40b8, 8) | (register, 0x4008, 8), (unique, 0x10000379, 8) | inferred |
| 184 | 0x7ce340 | (register, 0x40c0, 8) = phi((unique, 0x10000434, 8), (unique, 0x10000371, 8)) | (register, 0x40c0, 8) | (unique, 0x10000434, 8), (unique, 0x10000371, 8) | inferred |
| 185 | 0x7ce340 | (register, 0x51e0, 4) = phi((register, 0x5000, 4), (unique, 0x1000036c, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x1000036c, 4) | inferred |
| 186 | 0x7ce340 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (unique, 0x10000381, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x10000381, 4) | inferred |
| 187 | 0x7ce340 | (register, 0x5100, 4) = phi((register, 0x5020, 4), (unique, 0x10000385, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x10000385, 4) | inferred |
| 188 | 0x7ce340 | (unique, 0x100000c4, 1) = phi((unique, 0x100000df, 1), (unique, 0x10000389, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000df, 1), (unique, 0x10000389, 1) | inferred |
| 189 | 0x7ce340 | (stack, 0xfffffffffffffc28, 2) = phi((stack, 0xfffffffffffffc28, 2), (unique, 0x1000038a, 2)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (unique, 0x1000038a, 2) | inferred |
| 190 | 0x7ce340 | (stack, 0xfffffffffffffc2a, 2) = phi((stack, 0xfffffffffffffc2a, 2), (unique, 0x1000038c, 2)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (unique, 0x1000038c, 2) | inferred |
| 191 | 0x7ce340 | (stack, 0xfffffffffffffc2c, 2) = phi((stack, 0xfffffffffffffc2c, 2), (unique, 0x1000038e, 2)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (unique, 0x1000038e, 2) | inferred |
| 192 | 0x7ce340 | (stack, 0xfffffffffffffc3c, 1) = phi((stack, 0xfffffffffffffc3c, 1), (unique, 0x10000390, 1)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (unique, 0x10000390, 1) | inferred |
| 193 | 0x7ce340 | (register, 0x40e0, 2) = phi((register, 0x40e0, 2), (unique, 0x10000391, 2)) | (register, 0x40e0, 2) | (register, 0x40e0, 2), (unique, 0x10000391, 2) | inferred |
| 194 | 0x7ce340 | (register, 0x40a0, 2) = phi((unique, 0x1000046c, 2), (unique, 0x10000393, 2)) | (register, 0x40a0, 2) | (unique, 0x1000046c, 2), (unique, 0x10000393, 2) | inferred |
| 195 | 0x7ce340 | (ram, 0xcc0ce8, 1) = phi((ram, 0xcc0ce8, 1), (unique, 0x10000395, 1)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (unique, 0x10000395, 1) | inferred |
| 196 | 0x7ce340 | (ram, 0xdcc320, 1) = phi((ram, 0xdcc320, 1), (unique, 0x10000396, 1)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (unique, 0x10000396, 1) | inferred |
| 197 | 0x7ce340 | (ram, 0xdcc324, 4) = phi((ram, 0xdcc324, 4), (unique, 0x10000398, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (unique, 0x10000398, 4) | inferred |
| 198 | 0x7ce340 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (unique, 0x1000039c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (unique, 0x1000039c, 4) | inferred |
| 199 | 0x7ce340 | (ram, 0xdcc33c, 1) = phi((ram, 0xdcc33c, 1), (unique, 0x100003a0, 1)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (unique, 0x100003a0, 1) | inferred |
| 200 | 0x7ce340 | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (unique, 0x100003a1, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (unique, 0x100003a1, 1) | inferred |
| 201 | 0x7ce340 | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (unique, 0x100003a2, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (unique, 0x100003a2, 1) | inferred |
| 202 | 0x7ce340 | (ram, 0xdcc344, 4) = phi((ram, 0xdcc344, 4), (unique, 0x100003a3, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (unique, 0x100003a3, 4) | inferred |
| 203 | 0x7ce340 | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (unique, 0x100003a7, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (unique, 0x100003a7, 4) | inferred |
| 204 | 0x7ce340 | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (unique, 0x100003ab, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (unique, 0x100003ab, 4) | inferred |
| 205 | 0x7ce340 | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (unique, 0x100003af, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (unique, 0x100003af, 4) | inferred |
| 206 | 0x7ce340 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (unique, 0x100003b3, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (unique, 0x100003b3, 1) | inferred |
| 207 | 0x7ce340 | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (unique, 0x100003b4, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (unique, 0x100003b4, 4) | inferred |
| 208 | 0x7ce340 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (unique, 0x100003b8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (unique, 0x100003b8, 1) | inferred |
| 209 | 0x7ce340 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (unique, 0x100003b9, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (unique, 0x100003b9, 1) | inferred |
| 210 | 0x7ce340 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (unique, 0x100003ba, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (unique, 0x100003ba, 1) | inferred |
| 211 | 0x7ce340 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (unique, 0x100003bb, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (unique, 0x100003bb, 1) | inferred |
| 212 | 0x7ce34c | (ram, 0xdcc321, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc321, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x7ce350 | (register, 0x5000, 4) = (ram, 0x7ce760, 8)((register, 0x40c0, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7ce760, 8), (register, 0x40c0, 8), (const, 0x0, 1), (const,... | inferred |
| 214 | 0x7ce350 | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0xea, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0xea, 4) | inferred |
| 215 | 0x7ce350 | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0xea, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0xea, 4) | inferred |
| 216 | 0x7ce350 | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0xea, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0xea, 4) | inferred |
| 217 | 0x7ce350 | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0xea, 4) | inferred |
| 218 | 0x7ce350 | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0xea, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0xea, 4) | inferred |
| 219 | 0x7ce350 | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0xea, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0xea, 4) | inferred |
| 220 | 0x7ce350 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0xea, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0xea, 4) | inferred |
| 221 | 0x7ce350 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0xea, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0xea, 4) | inferred |
| 222 | 0x7ce350 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0xea, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0xea, 4) | inferred |
| 223 | 0x7ce350 | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0xea, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0xea, 4) | inferred |
| 224 | 0x7ce350 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0xea, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0xea, 4) | inferred |
| 225 | 0x7ce350 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0xea, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0xea, 4) | inferred |
| 226 | 0x7ce350 | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0xea, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0xea, 4) | inferred |
| 227 | 0x7ce350 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0xea, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0xea, 4) | inferred |
| 228 | 0x7ce350 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0xea, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0xea, 4) | inferred |
| 229 | 0x7ce350 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0xea, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0xea, 4) | inferred |
| 230 | 0x7ce350 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0xea, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0xea, 4) | inferred |
| 231 | 0x7ce350 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0xea, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0xea, 4) | inferred |
| 232 | 0x7ce350 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0xea, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0xea, 4) | inferred |
| 233 | 0x7ce350 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0xea, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0xea, 4) | inferred |
| 234 | 0x7ce350 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0xea, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0xea, 4) | inferred |
| 235 | 0x7ce350 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0xea, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0xea, 4) | inferred |
| 236 | 0x7ce354 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 237 | 0x7ce35c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 238 | 0x7ce360 | if ((register, 0x108, 1)) goto (ram, 0x7ce37c, 1) |  | (ram, 0x7ce37c, 1), (register, 0x108, 1) | inferred |
| 239 | 0x7ce364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc28, 8) | inferred |
| 240 | 0x7ce36c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc3c, 8) | inferred |
| 241 | 0x7ce374 | (register, 0x4000, 8) = (ram, 0x7cd4c8, 8)((register, 0x40c0, 8), (unique, 0x100004f6, 8), (const, 0x1, 1), (unique, 0x100004fe, 8)) | (register, 0x4000, 8) | (ram, 0x7cd4c8, 8), (register, 0x40c0, 8), (unique, 0x100004f6, 8),... | inferred |
| 242 | 0x7ce374 | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0x10e, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0x10e, 4) | inferred |
| 243 | 0x7ce374 | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0x10e, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0x10e, 4) | inferred |
| 244 | 0x7ce374 | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0x10e, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0x10e, 4) | inferred |
| 245 | 0x7ce374 | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0x10e, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x10e, 4) | inferred |
| 246 | 0x7ce374 | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0x10e, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0x10e, 4) | inferred |
| 247 | 0x7ce374 | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x10e, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x10e, 4) | inferred |
| 248 | 0x7ce374 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x10e, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x10e, 4) | inferred |
| 249 | 0x7ce374 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x10e, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x10e, 4) | inferred |
| 250 | 0x7ce374 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x10e, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x10e, 4) | inferred |
| 251 | 0x7ce374 | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0x10e, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0x10e, 4) | inferred |
| 252 | 0x7ce374 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x10e, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x10e, 4) | inferred |
| 253 | 0x7ce374 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x10e, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x10e, 4) | inferred |
| 254 | 0x7ce374 | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0x10e, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0x10e, 4) | inferred |
| 255 | 0x7ce374 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x10e, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x10e, 4) | inferred |
| 256 | 0x7ce374 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x10e, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x10e, 4) | inferred |
| 257 | 0x7ce374 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x10e, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x10e, 4) | inferred |
| 258 | 0x7ce374 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x10e, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x10e, 4) | inferred |
| 259 | 0x7ce374 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x10e, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x10e, 4) | inferred |
| 260 | 0x7ce374 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x10e, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x10e, 4) | inferred |
| 261 | 0x7ce374 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x10e, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x10e, 4) | inferred |
| 262 | 0x7ce374 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x10e, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x10e, 4) | inferred |
| 263 | 0x7ce374 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x10e, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x10e, 4) | inferred |
| 264 | 0x7ce374 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004ee, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 265 | 0x7ce374 | (unique, 0x100004f6, 8) = cast((unique, 0x100004ee, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004ee, 8) | inferred |
| 266 | 0x7ce374 | (unique, 0x100004fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004fe, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x7ce37c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x7ce37c | (stack, 0xfffffffffffffc28, 2) = phi((stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2) | inferred |
| 269 | 0x7ce37c | (stack, 0xfffffffffffffc2a, 2) = phi((stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2) | inferred |
| 270 | 0x7ce37c | (stack, 0xfffffffffffffc2c, 2) = phi((stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2) | inferred |
| 271 | 0x7ce37c | (stack, 0xfffffffffffffc3c, 1) = phi((stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1) | inferred |
| 272 | 0x7ce37c | (ram, 0xcc0ce8, 1) = phi((ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1) | inferred |
| 273 | 0x7ce37c | (ram, 0xdcc320, 1) = phi((ram, 0xdcc320, 1), (ram, 0xdcc320, 1)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (ram, 0xdcc320, 1) | inferred |
| 274 | 0x7ce37c | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 275 | 0x7ce37c | (ram, 0xdcc324, 4) = phi((ram, 0xdcc324, 4), (ram, 0xdcc324, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (ram, 0xdcc324, 4) | inferred |
| 276 | 0x7ce37c | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 277 | 0x7ce37c | (ram, 0xdcc33c, 1) = phi((ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1) | inferred |
| 278 | 0x7ce37c | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 279 | 0x7ce37c | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 280 | 0x7ce37c | (ram, 0xdcc344, 4) = phi((ram, 0xdcc344, 4), (ram, 0xdcc344, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (ram, 0xdcc344, 4) | inferred |
| 281 | 0x7ce37c | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 282 | 0x7ce37c | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 283 | 0x7ce37c | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 284 | 0x7ce37c | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 285 | 0x7ce37c | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4) | inferred |
| 286 | 0x7ce37c | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 287 | 0x7ce37c | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 288 | 0x7ce37c | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 289 | 0x7ce37c | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 290 | 0x7ce380 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc33d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33d, 1), (const, 0x0, 1) | inferred |
| 291 | 0x7ce380 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce38c, 1) |  | (ram, 0x7ce38c, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x7ce380 | (unique, 0x10000450, 4) = copy((ram, 0xdcc350, 4)) | (unique, 0x10000450, 4) | (ram, 0xdcc350, 4) | inferred |
| 293 | 0x7ce390 | (unique, 0x31500, 1) = int_notequal((ram, 0xdcc33e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33e, 1), (const, 0x0, 1) | inferred |
| 294 | 0x7ce390 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce3a0, 1) |  | (ram, 0x7ce3a0, 1), (unique, 0x31500, 1) | inferred |
| 295 | 0x7ce390 | (unique, 0x10000458, 4) = copy((ram, 0xdcc34c, 4)) | (unique, 0x10000458, 4) | (ram, 0xdcc34c, 4) | inferred |
| 296 | 0x7ce398 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xdcc354, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xdcc354, 4) | inferred |
| 297 | 0x7ce39c | branch((ram, 0x7ce3a4, 1)) |  | (ram, 0x7ce3a4, 1) | inferred |
| 298 | 0x7ce39c | (unique, 0x10000454, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000454, 4) | (register, 0x5000, 4) | inferred |
| 299 | 0x7ce3a4 | (register, 0x5000, 4) = phi((unique, 0x10000454, 4), (unique, 0x10000458, 4), (unique, 0x10000450, 4)) | (register, 0x5000, 4) | (unique, 0x10000454, 4), (unique, 0x10000458, 4), (unique, 0x100004... | inferred |
| 300 | 0x7ce3a8 | (register, 0x5140, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x7ce3ac | if ((unique, 0x100000c4, 1)) goto (ram, 0x7ce3e4, 1) |  | (ram, 0x7ce3e4, 1), (unique, 0x100000c4, 1) | inferred |
| 302 | 0x7ce3b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x7ce3b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ce3e4, 1) |  | (ram, 0x7ce3e4, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x7ce3b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 305 | 0x7ce3bc | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x21, 4) | exact |
| 306 | 0x7ce3bc | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 307 | 0x7ce3bc | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 308 | 0x7ce3c4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3c, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3c, 4) | inferred |
| 309 | 0x7ce3c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ce2ac, 1) |  | (ram, 0x7ce2ac, 1), (unique, 0x1d00, 1) | inferred |
| 310 | 0x7ce3cc | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 311 | 0x7ce3cc | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 312 | 0x7ce3dc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x800000042006809, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x800000042006809, 8) | inferred |
| 313 | 0x7ce3e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7ce3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7ce2ac, 1) |  | (ram, 0x7ce2ac, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x7ce3e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xdcc320, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc320, 1), (const, 0x0, 1) | inferred |
| 316 | 0x7ce3e8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce448, 1) |  | (ram, 0x7ce448, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x7ce3f4 | (register, 0x4050, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 318 | 0x7ce3fc | (register, 0x108, 1) = int_notequal((ram, 0xdcc321, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xdcc321, 1), (const, 0x0, 1) | inferred |
| 319 | 0x7ce400 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 320 | 0x7ce400 | (unique, 0x3b500, 8) = phi((unique, 0x100003e4, 8), (unique, 0x100003ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e4, 8), (unique, 0x100003ec, 8) | inferred |
| 321 | 0x7ce400 | (unique, 0x100003e4, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003e4, 8) | (register, 0x40c0, 8) | inferred |
| 322 | 0x7ce400 | (unique, 0x100003ec, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003ec, 8) | (register, 0x4050, 8) | inferred |
| 323 | 0x7ce404 | (register, 0x108, 1) = int_notequal((ram, 0xdcc320, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xdcc320, 1), (const, 0x0, 1) | inferred |
| 324 | 0x7ce408 | (register, 0x4048, 8) = ptradd((unique, 0x3b500, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x3b500, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 325 | 0x7ce40c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 326 | 0x7ce40c | (unique, 0x3b500, 8) = phi((unique, 0x100003d4, 8), (unique, 0x100003dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d4, 8), (unique, 0x100003dc, 8) | inferred |
| 327 | 0x7ce40c | (unique, 0x100003d4, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003d4, 8) | (unique, 0x3b500, 8) | inferred |
| 328 | 0x7ce40c | (unique, 0x100003dc, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003dc, 8) | (register, 0x4048, 8) | inferred |
| 329 | 0x7ce410 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x7ce410 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x7ce414 | (unique, 0x31500, 1) = int_notequal((ram, 0xdcc33c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33c, 1), (const, 0x0, 1) | inferred |
| 332 | 0x7ce414 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce430, 1) |  | (ram, 0x7ce430, 1), (unique, 0x31500, 1) | inferred |
| 333 | 0x7ce414 | (unique, 0x1000045c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000045c, 4) | (register, 0x5140, 4) | inferred |
| 334 | 0x7ce418 | (unique, 0x31300, 1) = int_equal((ram, 0xdcc33d, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdcc33d, 1), (const, 0x0, 1) | inferred |
| 335 | 0x7ce418 | if ((unique, 0x31300, 1)) goto (ram, 0x7ce430, 1) |  | (ram, 0x7ce430, 1), (unique, 0x31300, 1) | inferred |
| 336 | 0x7ce418 | (unique, 0x10000460, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000460, 4) | (register, 0x5140, 4) | inferred |
| 337 | 0x7ce420 | (unique, 0x7cb00, 4) = int_sext((register, 0x40e0, 2)) | (unique, 0x7cb00, 4) | (register, 0x40e0, 2) | inferred |
| 338 | 0x7ce424 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 339 | 0x7ce428 | (register, 0x5000, 4) = float_sub((ram, 0xdcc34c, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0xdcc34c, 4), (register, 0x5160, 4) | inferred |
| 340 | 0x7ce42c | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x7ce430 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc33d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33d, 1), (const, 0x0, 1) | inferred |
| 342 | 0x7ce430 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce470, 1) |  | (ram, 0x7ce470, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x7ce430 | (register, 0x5140, 4) = phi((unique, 0x1000045c, 4), (unique, 0x10000460, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x1000045c, 4), (unique, 0x10000460, 4), (register, 0x5140... | inferred |
| 344 | 0x7ce438 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0xbf000000, 4) | inferred |
| 345 | 0x7ce438 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 346 | 0x7ce440 | (unique, 0x1000047e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000047e, 4) | (register, 0x5000, 4) | inferred |
| 347 | 0x7ce44c | (register, 0x4000, 8) = (ram, 0x7cec80, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x7cec80, 8), (register, 0x40c0, 8) | inferred |
| 348 | 0x7ce44c | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0x3c3, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0x3c3, 4) | inferred |
| 349 | 0x7ce44c | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0x3c3, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0x3c3, 4) | inferred |
| 350 | 0x7ce44c | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0x3c3, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0x3c3, 4) | inferred |
| 351 | 0x7ce44c | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0x3c3, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x3c3, 4) | inferred |
| 352 | 0x7ce44c | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0x3c3, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0x3c3, 4) | inferred |
| 353 | 0x7ce44c | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x3c3, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x3c3, 4) | inferred |
| 354 | 0x7ce44c | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x3c3, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x3c3, 4) | inferred |
| 355 | 0x7ce44c | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x3c3, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x3c3, 4) | inferred |
| 356 | 0x7ce44c | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x3c3, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x3c3, 4) | inferred |
| 357 | 0x7ce44c | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0x3c3, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0x3c3, 4) | inferred |
| 358 | 0x7ce44c | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x3c3, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x3c3, 4) | inferred |
| 359 | 0x7ce44c | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x3c3, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x3c3, 4) | inferred |
| 360 | 0x7ce44c | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0x3c3, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0x3c3, 4) | inferred |
| 361 | 0x7ce44c | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x3c3, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x3c3, 4) | inferred |
| 362 | 0x7ce44c | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x3c3, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x3c3, 4) | inferred |
| 363 | 0x7ce44c | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x3c3, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x3c3, 4) | inferred |
| 364 | 0x7ce44c | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x3c3, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x3c3, 4) | inferred |
| 365 | 0x7ce44c | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x3c3, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x3c3, 4) | inferred |
| 366 | 0x7ce44c | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x3c3, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x3c3, 4) | inferred |
| 367 | 0x7ce44c | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x3c3, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x3c3, 4) | inferred |
| 368 | 0x7ce44c | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x3c3, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x3c3, 4) | inferred |
| 369 | 0x7ce44c | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x3c3, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x3c3, 4) | inferred |
| 370 | 0x7ce454 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 371 | 0x7ce458 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 372 | 0x7ce458 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce554, 1) |  | (ram, 0x7ce554, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x7ce458 | (unique, 0x100004e2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8) | inferred |
| 374 | 0x7ce458 | (unique, 0x100004ea, 4) = copy((register, 0x5140, 4)) | (unique, 0x100004ea, 4) | (register, 0x5140, 4) | inferred |
| 375 | 0x7ce460 | if ((unique, 0x100000cb, 1)) goto (ram, 0x7ce568, 1) |  | (ram, 0x7ce568, 1), (unique, 0x100000cb, 1) | inferred |
| 376 | 0x7ce460 | (unique, 0x100000cb, 1) = bool_negate((unique, 0x100000c4, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000c4, 1) | inferred |
| 377 | 0x7ce478 | (unique, 0x31500, 1) = int_notequal((ram, 0xdcc33e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33e, 1), (const, 0x0, 1) | inferred |
| 378 | 0x7ce478 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce490, 1) |  | (ram, 0x7ce490, 1), (unique, 0x31500, 1) | inferred |
| 379 | 0x7ce478 | (unique, 0x10000482, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000482, 4) | (register, 0x5000, 4) | inferred |
| 380 | 0x7ce484 | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((const, 0x0, 2), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (const, 0x0, 2), (const, 0x0, 1) | inferred |
| 381 | 0x7ce484 | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0x3b2, 4) | inferred |
| 382 | 0x7ce484 | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0x3b2, 4) | inferred |
| 383 | 0x7ce484 | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0x3b2, 4) | inferred |
| 384 | 0x7ce484 | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x3b2, 4) | inferred |
| 385 | 0x7ce484 | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0x3b2, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0x3b2, 4) | inferred |
| 386 | 0x7ce484 | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x3b2, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x3b2, 4) | inferred |
| 387 | 0x7ce484 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x3b2, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x3b2, 4) | inferred |
| 388 | 0x7ce484 | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x3b2, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x3b2, 4) | inferred |
| 389 | 0x7ce484 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x3b2, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x3b2, 4) | inferred |
| 390 | 0x7ce484 | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0x3b2, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0x3b2, 4) | inferred |
| 391 | 0x7ce484 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x3b2, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x3b2, 4) | inferred |
| 392 | 0x7ce484 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x3b2, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x3b2, 4) | inferred |
| 393 | 0x7ce484 | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0x3b2, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0x3b2, 4) | inferred |
| 394 | 0x7ce484 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x3b2, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x3b2, 4) | inferred |
| 395 | 0x7ce484 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x3b2, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x3b2, 4) | inferred |
| 396 | 0x7ce484 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x3b2, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x3b2, 4) | inferred |
| 397 | 0x7ce484 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x3b2, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x3b2, 4) | inferred |
| 398 | 0x7ce484 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x3b2, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x3b2, 4) | inferred |
| 399 | 0x7ce484 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x3b2, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x3b2, 4) | inferred |
| 400 | 0x7ce484 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x3b2, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x3b2, 4) | inferred |
| 401 | 0x7ce484 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x3b2, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x3b2, 4) | inferred |
| 402 | 0x7ce484 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x3b2, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x3b2, 4) | inferred |
| 403 | 0x7ce488 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 404 | 0x7ce48c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x7ce494 | (unique, 0x10000335, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000335, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 406 | 0x7ce494 | if ((unique, 0x10000335, 1)) goto (ram, 0x7ce4ac, 1) |  | (ram, 0x7ce4ac, 1), (unique, 0x10000335, 1) | inferred |
| 407 | 0x7ce494 | (unique, 0x10000336, 4) = phi((unique, 0x1000047e, 4), (unique, 0x10000482, 4), (register, 0x5000, 4)) | (unique, 0x10000336, 4) | (unique, 0x1000047e, 4), (unique, 0x10000482, 4), (register, 0x5000... | inferred |
| 408 | 0x7ce494 | (unique, 0x1000033a, 2) = phi((stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2)) | (unique, 0x1000033a, 2) | (stack, 0xfffffffffffffc28, 2), (stack, 0xfffffffffffffc28, 2), (st... | inferred |
| 409 | 0x7ce494 | (unique, 0x1000033c, 2) = phi((stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2)) | (unique, 0x1000033c, 2) | (stack, 0xfffffffffffffc2a, 2), (stack, 0xfffffffffffffc2a, 2), (st... | inferred |
| 410 | 0x7ce494 | (unique, 0x1000033e, 2) = phi((stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2)) | (unique, 0x1000033e, 2) | (stack, 0xfffffffffffffc2c, 2), (stack, 0xfffffffffffffc2c, 2), (st... | inferred |
| 411 | 0x7ce494 | (unique, 0x10000340, 1) = phi((stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1)) | (unique, 0x10000340, 1) | (stack, 0xfffffffffffffc3c, 1), (stack, 0xfffffffffffffc3c, 1), (st... | inferred |
| 412 | 0x7ce494 | (unique, 0x10000341, 1) = phi((ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1)) | (unique, 0x10000341, 1) | (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1), (ram, 0xcc0ce8, 1) | inferred |
| 413 | 0x7ce494 | (unique, 0x10000342, 1) = phi((ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1)) | (unique, 0x10000342, 1) | (ram, 0xdcc320, 1), (ram, 0xdcc320, 1), (ram, 0xdcc320, 1) | inferred |
| 414 | 0x7ce494 | (unique, 0x10000343, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (unique, 0x10000343, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 415 | 0x7ce494 | (unique, 0x10000344, 4) = phi((ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4)) | (unique, 0x10000344, 4) | (ram, 0xdcc324, 4), (ram, 0xdcc324, 4), (ram, 0xdcc324, 4) | inferred |
| 416 | 0x7ce494 | (unique, 0x10000348, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (unique, 0x10000348, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 417 | 0x7ce494 | (unique, 0x1000034c, 1) = phi((ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1)) | (unique, 0x1000034c, 1) | (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1), (ram, 0xdcc33c, 1) | inferred |
| 418 | 0x7ce494 | (unique, 0x1000034d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (unique, 0x1000034d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 419 | 0x7ce494 | (unique, 0x1000034e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (unique, 0x1000034e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 420 | 0x7ce494 | (unique, 0x1000034f, 4) = phi((ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4)) | (unique, 0x1000034f, 4) | (ram, 0xdcc344, 4), (ram, 0xdcc344, 4), (ram, 0xdcc344, 4) | inferred |
| 421 | 0x7ce494 | (unique, 0x10000353, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (unique, 0x10000353, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 422 | 0x7ce494 | (unique, 0x10000357, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (unique, 0x10000357, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 423 | 0x7ce494 | (unique, 0x1000035b, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (unique, 0x1000035b, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 424 | 0x7ce494 | (unique, 0x1000035f, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (unique, 0x1000035f, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 425 | 0x7ce494 | (unique, 0x10000360, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (unique, 0x10000360, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4) | inferred |
| 426 | 0x7ce494 | (unique, 0x10000364, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (unique, 0x10000364, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 427 | 0x7ce494 | (unique, 0x10000365, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (unique, 0x10000365, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 428 | 0x7ce494 | (unique, 0x10000366, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (unique, 0x10000366, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 429 | 0x7ce494 | (unique, 0x10000367, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (unique, 0x10000367, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 430 | 0x7ce4a8 | (ram, 0x7cd7f4, 8)((unique, 0x10000336, 4), (register, 0x5100, 4), (register, 0x40b8, 8), (unique, 0x3b500, 8), (register, 0x5140, 4)) |  | (ram, 0x7cd7f4, 8), (unique, 0x10000336, 4), (register, 0x5100, 4),... | inferred |
| 431 | 0x7ce4a8 | (stack, 0xfffffffffffffc28, 2) = indirect((unique, 0x1000033a, 2), (const, 0x3a4, 4)) | (stack, 0xfffffffffffffc28, 2) | (unique, 0x1000033a, 2), (const, 0x3a4, 4) | inferred |
| 432 | 0x7ce4a8 | (stack, 0xfffffffffffffc2a, 2) = indirect((unique, 0x1000033c, 2), (const, 0x3a4, 4)) | (stack, 0xfffffffffffffc2a, 2) | (unique, 0x1000033c, 2), (const, 0x3a4, 4) | inferred |
| 433 | 0x7ce4a8 | (stack, 0xfffffffffffffc2c, 2) = indirect((unique, 0x1000033e, 2), (const, 0x3a4, 4)) | (stack, 0xfffffffffffffc2c, 2) | (unique, 0x1000033e, 2), (const, 0x3a4, 4) | inferred |
| 434 | 0x7ce4a8 | (stack, 0xfffffffffffffc3c, 1) = indirect((unique, 0x10000340, 1), (const, 0x3a4, 4)) | (stack, 0xfffffffffffffc3c, 1) | (unique, 0x10000340, 1), (const, 0x3a4, 4) | inferred |
| 435 | 0x7ce4a8 | (ram, 0xcc0ce8, 1) = indirect((unique, 0x10000341, 1), (const, 0x3a4, 4)) | (ram, 0xcc0ce8, 1) | (unique, 0x10000341, 1), (const, 0x3a4, 4) | inferred |
| 436 | 0x7ce4a8 | (ram, 0xdcc320, 1) = indirect((unique, 0x10000342, 1), (const, 0x3a4, 4)) | (ram, 0xdcc320, 1) | (unique, 0x10000342, 1), (const, 0x3a4, 4) | inferred |
| 437 | 0x7ce4a8 | (ram, 0xdcc321, 1) = indirect((unique, 0x10000343, 1), (const, 0x3a4, 4)) | (ram, 0xdcc321, 1) | (unique, 0x10000343, 1), (const, 0x3a4, 4) | inferred |
| 438 | 0x7ce4a8 | (ram, 0xdcc324, 4) = indirect((unique, 0x10000344, 4), (const, 0x3a4, 4)) | (ram, 0xdcc324, 4) | (unique, 0x10000344, 4), (const, 0x3a4, 4) | inferred |
| 439 | 0x7ce4a8 | (ram, 0xdcc32c, 4) = indirect((unique, 0x10000348, 4), (const, 0x3a4, 4)) | (ram, 0xdcc32c, 4) | (unique, 0x10000348, 4), (const, 0x3a4, 4) | inferred |
| 440 | 0x7ce4a8 | (ram, 0xdcc33c, 1) = indirect((unique, 0x1000034c, 1), (const, 0x3a4, 4)) | (ram, 0xdcc33c, 1) | (unique, 0x1000034c, 1), (const, 0x3a4, 4) | inferred |
| 441 | 0x7ce4a8 | (ram, 0xdcc33d, 1) = indirect((unique, 0x1000034d, 1), (const, 0x3a4, 4)) | (ram, 0xdcc33d, 1) | (unique, 0x1000034d, 1), (const, 0x3a4, 4) | inferred |
| 442 | 0x7ce4a8 | (ram, 0xdcc33e, 1) = indirect((unique, 0x1000034e, 1), (const, 0x3a4, 4)) | (ram, 0xdcc33e, 1) | (unique, 0x1000034e, 1), (const, 0x3a4, 4) | inferred |
| 443 | 0x7ce4a8 | (ram, 0xdcc344, 4) = indirect((unique, 0x1000034f, 4), (const, 0x3a4, 4)) | (ram, 0xdcc344, 4) | (unique, 0x1000034f, 4), (const, 0x3a4, 4) | inferred |
| 444 | 0x7ce4a8 | (ram, 0xdcc34c, 4) = indirect((unique, 0x10000353, 4), (const, 0x3a4, 4)) | (ram, 0xdcc34c, 4) | (unique, 0x10000353, 4), (const, 0x3a4, 4) | inferred |
| 445 | 0x7ce4a8 | (ram, 0xdcc350, 4) = indirect((unique, 0x10000357, 4), (const, 0x3a4, 4)) | (ram, 0xdcc350, 4) | (unique, 0x10000357, 4), (const, 0x3a4, 4) | inferred |
| 446 | 0x7ce4a8 | (ram, 0xdcc354, 4) = indirect((unique, 0x1000035b, 4), (const, 0x3a4, 4)) | (ram, 0xdcc354, 4) | (unique, 0x1000035b, 4), (const, 0x3a4, 4) | inferred |
| 447 | 0x7ce4a8 | (ram, 0xdcc358, 1) = indirect((unique, 0x1000035f, 1), (const, 0x3a4, 4)) | (ram, 0xdcc358, 1) | (unique, 0x1000035f, 1), (const, 0x3a4, 4) | inferred |
| 448 | 0x7ce4a8 | (ram, 0xdcc5cc, 4) = indirect((unique, 0x10000360, 4), (const, 0x3a4, 4)) | (ram, 0xdcc5cc, 4) | (unique, 0x10000360, 4), (const, 0x3a4, 4) | inferred |
| 449 | 0x7ce4a8 | (ram, 0xdcc5e8, 1) = indirect((unique, 0x10000364, 1), (const, 0x3a4, 4)) | (ram, 0xdcc5e8, 1) | (unique, 0x10000364, 1), (const, 0x3a4, 4) | inferred |
| 450 | 0x7ce4a8 | (ram, 0xde1770, 1) = indirect((unique, 0x10000365, 1), (const, 0x3a4, 4)) | (ram, 0xde1770, 1) | (unique, 0x10000365, 1), (const, 0x3a4, 4) | inferred |
| 451 | 0x7ce4a8 | (ram, 0xde1771, 1) = indirect((unique, 0x10000366, 1), (const, 0x3a4, 4)) | (ram, 0xde1771, 1) | (unique, 0x10000366, 1), (const, 0x3a4, 4) | inferred |
| 452 | 0x7ce4a8 | (ram, 0xde1772, 1) = indirect((unique, 0x10000367, 1), (const, 0x3a4, 4)) | (ram, 0xde1772, 1) | (unique, 0x10000367, 1), (const, 0x3a4, 4) | inferred |
| 453 | 0x7ce4ac | (stack, 0xfffffffffffffc28, 2) = phi((stack, 0xfffffffffffffc28, 2), (unique, 0x1000033a, 2)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (unique, 0x1000033a, 2) | inferred |
| 454 | 0x7ce4ac | (stack, 0xfffffffffffffc2a, 2) = phi((stack, 0xfffffffffffffc2a, 2), (unique, 0x1000033c, 2)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (unique, 0x1000033c, 2) | inferred |
| 455 | 0x7ce4ac | (stack, 0xfffffffffffffc2c, 2) = phi((stack, 0xfffffffffffffc2c, 2), (unique, 0x1000033e, 2)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (unique, 0x1000033e, 2) | inferred |
| 456 | 0x7ce4ac | (stack, 0xfffffffffffffc3c, 1) = phi((stack, 0xfffffffffffffc3c, 1), (unique, 0x10000340, 1)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (unique, 0x10000340, 1) | inferred |
| 457 | 0x7ce4ac | (ram, 0xcc0ce8, 1) = phi((ram, 0xcc0ce8, 1), (unique, 0x10000341, 1)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (unique, 0x10000341, 1) | inferred |
| 458 | 0x7ce4ac | (ram, 0xdcc320, 1) = phi((ram, 0xdcc320, 1), (unique, 0x10000342, 1)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (unique, 0x10000342, 1) | inferred |
| 459 | 0x7ce4ac | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (unique, 0x10000343, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (unique, 0x10000343, 1) | inferred |
| 460 | 0x7ce4ac | (ram, 0xdcc324, 4) = phi((ram, 0xdcc324, 4), (unique, 0x10000344, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (unique, 0x10000344, 4) | inferred |
| 461 | 0x7ce4ac | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (unique, 0x10000348, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (unique, 0x10000348, 4) | inferred |
| 462 | 0x7ce4ac | (ram, 0xdcc33c, 1) = phi((ram, 0xdcc33c, 1), (unique, 0x1000034c, 1)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (unique, 0x1000034c, 1) | inferred |
| 463 | 0x7ce4ac | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (unique, 0x1000034d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (unique, 0x1000034d, 1) | inferred |
| 464 | 0x7ce4ac | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (unique, 0x1000034e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (unique, 0x1000034e, 1) | inferred |
| 465 | 0x7ce4ac | (ram, 0xdcc344, 4) = phi((ram, 0xdcc344, 4), (unique, 0x1000034f, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (unique, 0x1000034f, 4) | inferred |
| 466 | 0x7ce4ac | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (unique, 0x10000353, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (unique, 0x10000353, 4) | inferred |
| 467 | 0x7ce4ac | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (unique, 0x10000357, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (unique, 0x10000357, 4) | inferred |
| 468 | 0x7ce4ac | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (unique, 0x1000035b, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (unique, 0x1000035b, 4) | inferred |
| 469 | 0x7ce4ac | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (unique, 0x1000035f, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (unique, 0x1000035f, 1) | inferred |
| 470 | 0x7ce4ac | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (unique, 0x10000360, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (unique, 0x10000360, 4) | inferred |
| 471 | 0x7ce4ac | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (unique, 0x10000364, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (unique, 0x10000364, 1) | inferred |
| 472 | 0x7ce4ac | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (unique, 0x10000365, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (unique, 0x10000365, 1) | inferred |
| 473 | 0x7ce4ac | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (unique, 0x10000366, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (unique, 0x10000366, 1) | inferred |
| 474 | 0x7ce4ac | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (unique, 0x10000367, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (unique, 0x10000367, 1) | inferred |
| 475 | 0x7ce4b0 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 476 | 0x7ce4b4 | (unique, 0x31500, 1) = int_notequal((stack, 0xfffffffffffffc3c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x0, 1) | inferred |
| 477 | 0x7ce4b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce524, 1) |  | (ram, 0x7ce524, 1), (unique, 0x31500, 1) | inferred |
| 478 | 0x7ce4cc | (ram, 0x32ef30, 8)((unique, 0x1000020a, 8), (unique, 0x10000202, 8), (stack, 0xfffffffffffffc3c, 1)) |  | (ram, 0x32ef30, 8), (unique, 0x1000020a, 8), (unique, 0x10000202, 8... | inferred |
| 479 | 0x7ce4cc | (stack, 0xfffffffffffffc28, 2) = indirect((stack, 0xfffffffffffffc28, 2), (const, 0x1c6, 4)) | (stack, 0xfffffffffffffc28, 2) | (stack, 0xfffffffffffffc28, 2), (const, 0x1c6, 4) | inferred |
| 480 | 0x7ce4cc | (stack, 0xfffffffffffffc2a, 2) = indirect((stack, 0xfffffffffffffc2a, 2), (const, 0x1c6, 4)) | (stack, 0xfffffffffffffc2a, 2) | (stack, 0xfffffffffffffc2a, 2), (const, 0x1c6, 4) | inferred |
| 481 | 0x7ce4cc | (stack, 0xfffffffffffffc2c, 2) = indirect((stack, 0xfffffffffffffc2c, 2), (const, 0x1c6, 4)) | (stack, 0xfffffffffffffc2c, 2) | (stack, 0xfffffffffffffc2c, 2), (const, 0x1c6, 4) | inferred |
| 482 | 0x7ce4cc | (stack, 0xfffffffffffffc3c, 1) = indirect((stack, 0xfffffffffffffc3c, 1), (const, 0x1c6, 4)) | (stack, 0xfffffffffffffc3c, 1) | (stack, 0xfffffffffffffc3c, 1), (const, 0x1c6, 4) | inferred |
| 483 | 0x7ce4cc | (ram, 0xcc0ce8, 1) = indirect((ram, 0xcc0ce8, 1), (const, 0x1c6, 4)) | (ram, 0xcc0ce8, 1) | (ram, 0xcc0ce8, 1), (const, 0x1c6, 4) | inferred |
| 484 | 0x7ce4cc | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x1c6, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x1c6, 4) | inferred |
| 485 | 0x7ce4cc | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x1c6, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x1c6, 4) | inferred |
| 486 | 0x7ce4cc | (ram, 0xdcc324, 4) = indirect((ram, 0xdcc324, 4), (const, 0x1c6, 4)) | (ram, 0xdcc324, 4) | (ram, 0xdcc324, 4), (const, 0x1c6, 4) | inferred |
| 487 | 0x7ce4cc | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x1c6, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x1c6, 4) | inferred |
| 488 | 0x7ce4cc | (ram, 0xdcc33c, 1) = indirect((ram, 0xdcc33c, 1), (const, 0x1c6, 4)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1), (const, 0x1c6, 4) | inferred |
| 489 | 0x7ce4cc | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x1c6, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x1c6, 4) | inferred |
| 490 | 0x7ce4cc | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x1c6, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x1c6, 4) | inferred |
| 491 | 0x7ce4cc | (ram, 0xdcc344, 4) = indirect((ram, 0xdcc344, 4), (const, 0x1c6, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4), (const, 0x1c6, 4) | inferred |
| 492 | 0x7ce4cc | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x1c6, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x1c6, 4) | inferred |
| 493 | 0x7ce4cc | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x1c6, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x1c6, 4) | inferred |
| 494 | 0x7ce4cc | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x1c6, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x1c6, 4) | inferred |
| 495 | 0x7ce4cc | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x1c6, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x1c6, 4) | inferred |
| 496 | 0x7ce4cc | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x1c6, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x1c6, 4) | inferred |
| 497 | 0x7ce4cc | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x1c6, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x1c6, 4) | inferred |
| 498 | 0x7ce4cc | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x1c6, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x1c6, 4) | inferred |
| 499 | 0x7ce4cc | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x1c6, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x1c6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1004 | local_3ec | undefined4 | local | 0 | 0 | 0 |
| -1000 | local_3e8 | undefined8 | local | 0 | 0 | 0 |
| -992 | local_3e0 | undefined8 | local | 0 | 0 | 0 |
| -984 | local_3d8 | undefined2 | local | 0 | 0 | 0 |
| -982 | local_3d6 | undefined2 | local | 0 | 0 | 0 |
| -980 | local_3d4 | undefined2 | local | 0 | 0 | 0 |
| -964 | local_3c4 | undefined1 | local | 0 | 0 | 0 |
| -960 | local_3c0 | undefined2 | local | 0 | 0 | 0 |
| -958 | local_3be | undefined2 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 92 | **Edges:** 144

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce15c\n0x7ce1c0"]
    BB1["Block 1\n0x7ce1c0\n0x7ce1c0"]
    BB2["Block 2\n0x7ce1c4\n0x7ce1cc"]
    BB3["Block 3\n0x7ce1d0\n0x7ce1fc"]
    BB4["Block 4\n0x7ce200\n0x7ce200"]
    BB5["Block 5\n0x7ce20c\n0x7ce210"]
    BB6["Block 6\n0x7ce73c\n0x7ce740"]
    BB7["Block 7\n0x7ce740\n0x7ce740"]
    BB8["Block 8\n0x7ce748\n0x7ce750"]
    BB9["Block 9\n0x7ce754\n0x7ce758"]
    BB10["Block 10\n0x7ce214\n0x7ce214"]
    BB11["Block 11\n0x7ce204\n0x7ce208"]
    BB12["Block 12\n0x7ce224\n0x7ce230"]
    BB13["Block 13\n0x7ce234\n0x7ce274"]
    BB14["Block 14\n0x7ce340\n0x7ce360"]
    BB15["Block 15\n0x7ce364\n0x7ce378"]
    BB16["Block 16\n0x7ce37c\n0x7ce380"]
    BB17["Block 17\n0x7ce38c\n0x7ce390"]
    BB18["Block 18\n0x7ce394\n0x7ce39c"]
    BB19["Block 19\n0x7ce3a4\n0x7ce3ac"]
    BB20["Block 20\n0x7ce3b0\n0x7ce3b4"]
    BB21["Block 21\n0x7ce3b8\n0x7ce3c4"]
    BB22["Block 22\n0x7ce3c8\n0x7ce3e0"]
    BB23["Block 23\n0x7ce2ac\n0x7ce2b8"]
    BB24["Block 24\n0x7ce2bc\n0x7ce2cc"]
    BB25["Block 25\n0x7ce2d0\n0x7ce2d8"]
    BB26["Block 26\n0x7ce2dc\n0x7ce2ec"]
    BB27["Block 27\n0x7ce3e4\n0x7ce3e8"]
    BB28["Block 28\n0x7ce448\n0x7ce458"]
    BB29["Block 29\n0x7ce45c\n0x7ce460"]
    BB30["Block 30\n0x7ce568\n0x7ce5a8"]
    BB31["Block 31\n0x7ce5a8\n0x7ce5a8"]
    BB32["Block 32\n0x7ce5ac\n0x7ce5b8"]
    BB33["Block 33\n0x7ce5bc\n0x7ce5c8"]
    BB34["Block 34\n0x7ce278\n0x7ce298"]
    BB35["Block 35\n0x7ce298\n0x7ce298"]
    BB36["Block 36\n0x7ce5cc\n0x7ce5d0"]
    BB37["Block 37\n0x7ce5d4\n0x7ce5f0"]
    BB38["Block 38\n0x7ce29c\n0x7ce2a4"]
    BB39["Block 39\n0x7ce5f4\n0x7ce5fc"]
    BB40["Block 40\n0x7ce554\n0x7ce558"]
    BB41["Block 41\n0x7ce300\n0x7ce30c"]
    BB42["Block 42\n0x7ce30c\n0x7ce30c"]
    BB43["Block 43\n0x7ce55c\n0x7ce564"]
    BB44["Block 44\n0x7ce310\n0x7ce318"]
    BB45["Block 45\n0x7ce31c\n0x7ce32c"]
    BB46["Block 46\n0x7ce2f0\n0x7ce2f8"]
    BB47["Block 47\n0x7ce3ec\n0x7ce400"]
    BB48["Block 48\n0x7ce400\n0x7ce400"]
    BB49["Block 49\n0x7ce400\n0x7ce40c"]
    BB50["Block 50\n0x7ce40c\n0x7ce40c"]
    BB51["Block 51\n0x7ce40c\n0x7ce414"]
    BB52["Block 52\n0x7ce418\n0x7ce418"]
    BB53["Block 53\n0x7ce41c\n0x7ce42c"]
    BB54["Block 54\n0x7ce430\n0x7ce430"]
    BB55["Block 55\n0x7ce470\n0x7ce478"]
    BB56["Block 56\n0x7ce47c\n0x7ce48c"]
    BB57["Block 57\n0x7ce434\n0x7ce440"]
    BB58["Block 58\n0x7ce494\n0x7ce494"]
    BB59["Block 59\n0x7ce498\n0x7ce4a8"]
    BB60["Block 60\n0x7ce4ac\n0x7ce4b4"]
    BB61["Block 61\n0x7ce4b8\n0x7ce4e0"]
    BB62["Block 62\n0x7ce4e0\n0x7ce4e0"]
    BB63["Block 63\n0x7ce4e0\n0x7ce4ec"]
    BB64["Block 64\n0x7ce4f0\n0x7ce4f8"]
    BB65["Block 65\n0x7ce52c\n0x7ce52c"]
    BB66["Block 66\n0x7ce624\n0x7ce624"]
    BB67["Block 67\n0x7ce530\n0x7ce53c"]
    BB68["Block 68\n0x7ce540\n0x7ce54c"]
    BB69["Block 69\n0x7ce628\n0x7ce62c"]
    BB70["Block 70\n0x7ce630\n0x7ce634"]
    BB71["Block 71\n0x7ce638\n0x7ce63c"]
    BB72["Block 72\n0x7ce640\n0x7ce644"]
    BB73["Block 73\n0x7ce648\n0x7ce654"]
    BB74["Block 74\n0x7ce658\n0x7ce658"]
    BB75["Block 75\n0x7ce65c\n0x7ce660"]
    BB76["Block 76\n0x7ce4fc\n0x7ce4fc"]
    BB77["Block 77\n0x7ce600\n0x7ce600"]
    BB78["Block 78\n0x7ce500\n0x7ce50c"]
    BB79["Block 79\n0x7ce510\n0x7ce51c"]
    BB80["Block 80\n0x7ce604\n0x7ce620"]
    BB81["Block 81\n0x7ce664\n0x7ce664"]
    BB82["Block 82\n0x7ce668\n0x7ce694"]
    BB83["Block 83\n0x7ce694\n0x7ce694"]
    BB84["Block 84\n0x7ce698\n0x7ce6a8"]
    BB85["Block 85\n0x7ce338\n0x7ce338"]
    BB86["Block 86\n0x7ce6ac\n0x7ce6ac"]
    BB87["Block 87\n0x7ce6b0\n0x7ce6b4"]
    BB88["Block 88\n0x7ce6b8\n0x7ce6bc"]
    BB89["Block 89\n0x7ce6c0\n0x7ce6f0"]
    BB90["Block 90\n0x7ce6f4\n0x7ce704"]
    BB91["Block 91\n0x7ce708\n0x7ce738"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB88
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB47
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB47
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB47
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB40
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB85
    BB39 -->|"fallthrough"| BB85
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB85
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB85
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB26
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB82
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB76
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB69
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB68
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB70
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB73
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB81
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB80
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB79
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB14
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ce15c | 0x7ce1c0 | 0 | 2 |
| 1 | 0x7ce1c0 | 0x7ce1c0 | 1 | 1 |
| 2 | 0x7ce1c4 | 0x7ce1cc | 2 | 2 |
| 3 | 0x7ce1d0 | 0x7ce1fc | 1 | 2 |
| 4 | 0x7ce200 | 0x7ce200 | 1 | 2 |
| 5 | 0x7ce20c | 0x7ce210 | 1 | 2 |
| 6 | 0x7ce73c | 0x7ce740 | 1 | 1 |
| 7 | 0x7ce740 | 0x7ce740 | 2 | 2 |
| 8 | 0x7ce748 | 0x7ce750 | 1 | 2 |
| 9 | 0x7ce754 | 0x7ce758 | 1 | 1 |
| 10 | 0x7ce214 | 0x7ce214 | 2 | 1 |
| 11 | 0x7ce204 | 0x7ce208 | 2 | 1 |
| 12 | 0x7ce224 | 0x7ce230 | 4 | 2 |
| 13 | 0x7ce234 | 0x7ce274 | 1 | 1 |
| 14 | 0x7ce340 | 0x7ce360 | 2 | 2 |
| 15 | 0x7ce364 | 0x7ce378 | 1 | 1 |
| 16 | 0x7ce37c | 0x7ce380 | 2 | 2 |
| 17 | 0x7ce38c | 0x7ce390 | 1 | 2 |
| 18 | 0x7ce394 | 0x7ce39c | 1 | 1 |
| 19 | 0x7ce3a4 | 0x7ce3ac | 3 | 2 |
| 20 | 0x7ce3b0 | 0x7ce3b4 | 1 | 2 |
| 21 | 0x7ce3b8 | 0x7ce3c4 | 1 | 2 |
| 22 | 0x7ce3c8 | 0x7ce3e0 | 1 | 2 |
| 23 | 0x7ce2ac | 0x7ce2b8 | 2 | 2 |
| 24 | 0x7ce2bc | 0x7ce2cc | 1 | 2 |
| 25 | 0x7ce2d0 | 0x7ce2d8 | 1 | 1 |
| 26 | 0x7ce2dc | 0x7ce2ec | 2 | 2 |
| 27 | 0x7ce3e4 | 0x7ce3e8 | 4 | 2 |
| 28 | 0x7ce448 | 0x7ce458 | 1 | 2 |
| 29 | 0x7ce45c | 0x7ce460 | 1 | 2 |
| 30 | 0x7ce568 | 0x7ce5a8 | 1 | 1 |
| 31 | 0x7ce5a8 | 0x7ce5a8 | 2 | 2 |
| 32 | 0x7ce5ac | 0x7ce5b8 | 1 | 2 |
| 33 | 0x7ce5bc | 0x7ce5c8 | 1 | 2 |
| 34 | 0x7ce278 | 0x7ce298 | 2 | 2 |
| 35 | 0x7ce298 | 0x7ce298 | 1 | 1 |
| 36 | 0x7ce5cc | 0x7ce5d0 | 1 | 2 |
| 37 | 0x7ce5d4 | 0x7ce5f0 | 1 | 1 |
| 38 | 0x7ce29c | 0x7ce2a4 | 3 | 1 |
| 39 | 0x7ce5f4 | 0x7ce5fc | 2 | 1 |
| 40 | 0x7ce554 | 0x7ce558 | 1 | 2 |
| 41 | 0x7ce300 | 0x7ce30c | 1 | 2 |
| 42 | 0x7ce30c | 0x7ce30c | 1 | 1 |
| 43 | 0x7ce55c | 0x7ce564 | 1 | 1 |
| 44 | 0x7ce310 | 0x7ce318 | 3 | 2 |
| 45 | 0x7ce31c | 0x7ce32c | 1 | 1 |
| 46 | 0x7ce2f0 | 0x7ce2f8 | 1 | 2 |
| 47 | 0x7ce3ec | 0x7ce400 | 4 | 2 |
| 48 | 0x7ce400 | 0x7ce400 | 1 | 1 |
| 49 | 0x7ce400 | 0x7ce40c | 2 | 2 |
| 50 | 0x7ce40c | 0x7ce40c | 1 | 1 |
| 51 | 0x7ce40c | 0x7ce414 | 2 | 2 |
| 52 | 0x7ce418 | 0x7ce418 | 1 | 2 |
| 53 | 0x7ce41c | 0x7ce42c | 1 | 1 |
| 54 | 0x7ce430 | 0x7ce430 | 3 | 2 |
| 55 | 0x7ce470 | 0x7ce478 | 1 | 2 |
| 56 | 0x7ce47c | 0x7ce48c | 1 | 1 |
| 57 | 0x7ce434 | 0x7ce440 | 1 | 1 |
| 58 | 0x7ce494 | 0x7ce494 | 3 | 2 |
| 59 | 0x7ce498 | 0x7ce4a8 | 1 | 1 |
| 60 | 0x7ce4ac | 0x7ce4b4 | 2 | 2 |
| 61 | 0x7ce4b8 | 0x7ce4e0 | 1 | 2 |
| 62 | 0x7ce4e0 | 0x7ce4e0 | 1 | 1 |
| 63 | 0x7ce4e0 | 0x7ce4ec | 2 | 2 |
| 64 | 0x7ce4f0 | 0x7ce4f8 | 1 | 2 |
| 65 | 0x7ce52c | 0x7ce52c | 2 | 2 |
| 66 | 0x7ce624 | 0x7ce624 | 1 | 1 |
| 67 | 0x7ce530 | 0x7ce53c | 1 | 1 |
| 68 | 0x7ce540 | 0x7ce54c | 2 | 2 |
| 69 | 0x7ce628 | 0x7ce62c | 2 | 1 |
| 70 | 0x7ce630 | 0x7ce634 | 2 | 2 |
| 71 | 0x7ce638 | 0x7ce63c | 1 | 2 |
| 72 | 0x7ce640 | 0x7ce644 | 1 | 1 |
| 73 | 0x7ce648 | 0x7ce654 | 2 | 2 |
| 74 | 0x7ce658 | 0x7ce658 | 1 | 1 |
| 75 | 0x7ce65c | 0x7ce660 | 2 | 1 |
| 76 | 0x7ce4fc | 0x7ce4fc | 1 | 2 |
| 77 | 0x7ce600 | 0x7ce600 | 1 | 1 |
| 78 | 0x7ce500 | 0x7ce50c | 1 | 1 |
| 79 | 0x7ce510 | 0x7ce51c | 2 | 2 |
| 80 | 0x7ce604 | 0x7ce620 | 2 | 1 |
| 81 | 0x7ce664 | 0x7ce664 | 2 | 1 |
| 82 | 0x7ce668 | 0x7ce694 | 2 | 2 |
| 83 | 0x7ce694 | 0x7ce694 | 1 | 1 |
| 84 | 0x7ce698 | 0x7ce6a8 | 2 | 1 |
| 85 | 0x7ce338 | 0x7ce338 | 5 | 2 |
| 86 | 0x7ce6ac | 0x7ce6ac | 1 | 1 |
| 87 | 0x7ce6b0 | 0x7ce6b4 | 2 | 2 |
| 88 | 0x7ce6b8 | 0x7ce6bc | 2 | 2 |
| 89 | 0x7ce6c0 | 0x7ce6f0 | 1 | 2 |
| 90 | 0x7ce6f4 | 0x7ce704 | 1 | 1 |
| 91 | 0x7ce708 | 0x7ce738 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 93 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce15c\n0x7ce1cf"]
    BB1["Block 1\n0x7ce1d0\n0x7ce1ff"]
    BB2["Block 2\n0x7ce200\n0x7ce203"]
    BB3["Block 3\n0x7ce204\n0x7ce20b"]
    BB4["Block 4\n0x7ce20c\n0x7ce213"]
    BB5["Block 5\n0x7ce214\n0x7ce217"]
    BB6["Block 6\n0x7ce218\n0x7ce223"]
    BB7["Block 7\n0x7ce224\n0x7ce233"]
    BB8["Block 8\n0x7ce234\n0x7ce277"]
    BB9["Block 9\n0x7ce278\n0x7ce29b"]
    BB10["Block 10\n0x7ce29c\n0x7ce2a7"]
    BB11["Block 11\n0x7ce2a8\n0x7ce2ab"]
    BB12["Block 12\n0x7ce2ac\n0x7ce2bb"]
    BB13["Block 13\n0x7ce2bc\n0x7ce2cf"]
    BB14["Block 14\n0x7ce2d0\n0x7ce2db"]
    BB15["Block 15\n0x7ce2dc\n0x7ce2ef"]
    BB16["Block 16\n0x7ce2f0\n0x7ce2fb"]
    BB17["Block 17\n0x7ce2fc\n0x7ce2ff"]
    BB18["Block 18\n0x7ce300\n0x7ce30f"]
    BB19["Block 19\n0x7ce310\n0x7ce31b"]
    BB20["Block 20\n0x7ce31c\n0x7ce32f"]
    BB21["Block 21\n0x7ce330\n0x7ce33b"]
    BB22["Block 22\n0x7ce33c\n0x7ce33f"]
    BB23["Block 23\n0x7ce340\n0x7ce363"]
    BB24["Block 24\n0x7ce364\n0x7ce37b"]
    BB25["Block 25\n0x7ce37c\n0x7ce383"]
    BB26["Block 26\n0x7ce384\n0x7ce38b"]
    BB27["Block 27\n0x7ce38c\n0x7ce393"]
    BB28["Block 28\n0x7ce394\n0x7ce39f"]
    BB29["Block 29\n0x7ce3a0\n0x7ce3a3"]
    BB30["Block 30\n0x7ce3a4\n0x7ce3af"]
    BB31["Block 31\n0x7ce3b0\n0x7ce3b7"]
    BB32["Block 32\n0x7ce3b8\n0x7ce3c7"]
    BB33["Block 33\n0x7ce3c8\n0x7ce3e3"]
    BB34["Block 34\n0x7ce3e4\n0x7ce3eb"]
    BB35["Block 35\n0x7ce3ec\n0x7ce417"]
    BB36["Block 36\n0x7ce418\n0x7ce41b"]
    BB37["Block 37\n0x7ce41c\n0x7ce42f"]
    BB38["Block 38\n0x7ce430\n0x7ce433"]
    BB39["Block 39\n0x7ce434\n0x7ce443"]
    BB40["Block 40\n0x7ce444\n0x7ce447"]
    BB41["Block 41\n0x7ce448\n0x7ce45b"]
    BB42["Block 42\n0x7ce45c\n0x7ce463"]
    BB43["Block 43\n0x7ce464\n0x7ce46b"]
    BB44["Block 44\n0x7ce46c\n0x7ce46f"]
    BB45["Block 45\n0x7ce470\n0x7ce47b"]
    BB46["Block 46\n0x7ce47c\n0x7ce48f"]
    BB47["Block 47\n0x7ce490\n0x7ce497"]
    BB48["Block 48\n0x7ce498\n0x7ce4ab"]
    BB49["Block 49\n0x7ce4ac\n0x7ce4b7"]
    BB50["Block 50\n0x7ce4b8\n0x7ce4cb"]
    BB51["Block 51\n0x7ce4cc\n0x7ce4ef"]
    BB52["Block 52\n0x7ce4f0\n0x7ce4fb"]
    BB53["Block 53\n0x7ce4fc\n0x7ce4ff"]
    BB54["Block 54\n0x7ce500\n0x7ce50f"]
    BB55["Block 55\n0x7ce510\n0x7ce51f"]
    BB56["Block 56\n0x7ce520\n0x7ce523"]
    BB57["Block 57\n0x7ce524\n0x7ce52b"]
    BB58["Block 58\n0x7ce52c\n0x7ce52f"]
    BB59["Block 59\n0x7ce530\n0x7ce53f"]
    BB60["Block 60\n0x7ce540\n0x7ce54f"]
    BB61["Block 61\n0x7ce550\n0x7ce553"]
    BB62["Block 62\n0x7ce554\n0x7ce55b"]
    BB63["Block 63\n0x7ce55c\n0x7ce567"]
    BB64["Block 64\n0x7ce568\n0x7ce5ab"]
    BB65["Block 65\n0x7ce5ac\n0x7ce5bb"]
    BB66["Block 66\n0x7ce5bc\n0x7ce5cb"]
    BB67["Block 67\n0x7ce5cc\n0x7ce5d3"]
    BB68["Block 68\n0x7ce5d4\n0x7ce5f3"]
    BB69["Block 69\n0x7ce5f4\n0x7ce5ff"]
    BB70["Block 70\n0x7ce600\n0x7ce603"]
    BB71["Block 71\n0x7ce604\n0x7ce623"]
    BB72["Block 72\n0x7ce624\n0x7ce627"]
    BB73["Block 73\n0x7ce628\n0x7ce62f"]
    BB74["Block 74\n0x7ce630\n0x7ce637"]
    BB75["Block 75\n0x7ce638\n0x7ce63f"]
    BB76["Block 76\n0x7ce640\n0x7ce647"]
    BB77["Block 77\n0x7ce648\n0x7ce657"]
    BB78["Block 78\n0x7ce658\n0x7ce65b"]
    BB79["Block 79\n0x7ce65c\n0x7ce663"]
    BB80["Block 80\n0x7ce664\n0x7ce667"]
    BB81["Block 81\n0x7ce668\n0x7ce6ab"]
    BB82["Block 82\n0x7ce6ac\n0x7ce6af"]
    BB83["Block 83\n0x7ce6b0\n0x7ce6b7"]
    BB84["Block 84\n0x7ce6b8\n0x7ce6bf"]
    BB85["Block 85\n0x7ce6c0\n0x7ce6f3"]
    BB86["Block 86\n0x7ce6f4\n0x7ce707"]
    BB87["Block 87\n0x7ce708\n0x7ce73b"]
    BB88["Block 88\n0x7ce73c\n0x7ce743"]
    BB89["Block 89\n0x7ce744\n0x7ce747"]
    BB90["Block 90\n0x7ce748\n0x7ce753"]
    BB91["Block 91\n0x7ce754\n0x7ce75b"]
    BB92["Block 92\n0x7ce75c\n0x7ce75f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB88
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB84
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB82
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB83
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB35
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB82
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB83
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB12
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB12
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB49
    BB41 -->|"CONDITIONAL JUMP"| BB62
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB64
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB65
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB69
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB71
    BB57 -->|"UNCONDITIONAL JUMP"| BB81
    BB58 -->|"CONDITIONAL JUMP"| BB72
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB73
    BB62 -->|"CONDITIONAL JUMP"| BB18
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB19
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB9
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB9
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB10
    BB69 -->|"UNCONDITIONAL JUMP"| BB21
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB23
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB88 -->|"CONDITIONAL JUMP"| BB5
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB3
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ce15c | 0x7ce1cf | 29 |
| 1 | 0x7ce1d0 | 0x7ce1ff | 12 |
| 2 | 0x7ce200 | 0x7ce203 | 1 |
| 3 | 0x7ce204 | 0x7ce20b | 2 |
| 4 | 0x7ce20c | 0x7ce213 | 2 |
| 5 | 0x7ce214 | 0x7ce217 | 1 |
| 6 | 0x7ce218 | 0x7ce223 | 3 |
| 7 | 0x7ce224 | 0x7ce233 | 4 |
| 8 | 0x7ce234 | 0x7ce277 | 17 |
| 9 | 0x7ce278 | 0x7ce29b | 9 |
| 10 | 0x7ce29c | 0x7ce2a7 | 3 |
| 11 | 0x7ce2a8 | 0x7ce2ab | 1 |
| 12 | 0x7ce2ac | 0x7ce2bb | 4 |
| 13 | 0x7ce2bc | 0x7ce2cf | 5 |
| 14 | 0x7ce2d0 | 0x7ce2db | 3 |
| 15 | 0x7ce2dc | 0x7ce2ef | 5 |
| 16 | 0x7ce2f0 | 0x7ce2fb | 3 |
| 17 | 0x7ce2fc | 0x7ce2ff | 1 |
| 18 | 0x7ce300 | 0x7ce30f | 4 |
| 19 | 0x7ce310 | 0x7ce31b | 3 |
| 20 | 0x7ce31c | 0x7ce32f | 5 |
| 21 | 0x7ce330 | 0x7ce33b | 3 |
| 22 | 0x7ce33c | 0x7ce33f | 1 |
| 23 | 0x7ce340 | 0x7ce363 | 9 |
| 24 | 0x7ce364 | 0x7ce37b | 6 |
| 25 | 0x7ce37c | 0x7ce383 | 2 |
| 26 | 0x7ce384 | 0x7ce38b | 2 |
| 27 | 0x7ce38c | 0x7ce393 | 2 |
| 28 | 0x7ce394 | 0x7ce39f | 3 |
| 29 | 0x7ce3a0 | 0x7ce3a3 | 1 |
| 30 | 0x7ce3a4 | 0x7ce3af | 3 |
| 31 | 0x7ce3b0 | 0x7ce3b7 | 2 |
| 32 | 0x7ce3b8 | 0x7ce3c7 | 4 |
| 33 | 0x7ce3c8 | 0x7ce3e3 | 7 |
| 34 | 0x7ce3e4 | 0x7ce3eb | 2 |
| 35 | 0x7ce3ec | 0x7ce417 | 11 |
| 36 | 0x7ce418 | 0x7ce41b | 1 |
| 37 | 0x7ce41c | 0x7ce42f | 5 |
| 38 | 0x7ce430 | 0x7ce433 | 1 |
| 39 | 0x7ce434 | 0x7ce443 | 4 |
| 40 | 0x7ce444 | 0x7ce447 | 1 |
| 41 | 0x7ce448 | 0x7ce45b | 5 |
| 42 | 0x7ce45c | 0x7ce463 | 2 |
| 43 | 0x7ce464 | 0x7ce46b | 2 |
| 44 | 0x7ce46c | 0x7ce46f | 1 |
| 45 | 0x7ce470 | 0x7ce47b | 3 |
| 46 | 0x7ce47c | 0x7ce48f | 5 |
| 47 | 0x7ce490 | 0x7ce497 | 2 |
| 48 | 0x7ce498 | 0x7ce4ab | 5 |
| 49 | 0x7ce4ac | 0x7ce4b7 | 3 |
| 50 | 0x7ce4b8 | 0x7ce4cb | 5 |
| 51 | 0x7ce4cc | 0x7ce4ef | 9 |
| 52 | 0x7ce4f0 | 0x7ce4fb | 3 |
| 53 | 0x7ce4fc | 0x7ce4ff | 1 |
| 54 | 0x7ce500 | 0x7ce50f | 4 |
| 55 | 0x7ce510 | 0x7ce51f | 4 |
| 56 | 0x7ce520 | 0x7ce523 | 1 |
| 57 | 0x7ce524 | 0x7ce52b | 2 |
| 58 | 0x7ce52c | 0x7ce52f | 1 |
| 59 | 0x7ce530 | 0x7ce53f | 4 |
| 60 | 0x7ce540 | 0x7ce54f | 4 |
| 61 | 0x7ce550 | 0x7ce553 | 1 |
| 62 | 0x7ce554 | 0x7ce55b | 2 |
| 63 | 0x7ce55c | 0x7ce567 | 3 |
| 64 | 0x7ce568 | 0x7ce5ab | 17 |
| 65 | 0x7ce5ac | 0x7ce5bb | 4 |
| 66 | 0x7ce5bc | 0x7ce5cb | 4 |
| 67 | 0x7ce5cc | 0x7ce5d3 | 2 |
| 68 | 0x7ce5d4 | 0x7ce5f3 | 8 |
| 69 | 0x7ce5f4 | 0x7ce5ff | 3 |
| 70 | 0x7ce600 | 0x7ce603 | 1 |
| 71 | 0x7ce604 | 0x7ce623 | 8 |
| 72 | 0x7ce624 | 0x7ce627 | 1 |
| 73 | 0x7ce628 | 0x7ce62f | 2 |
| 74 | 0x7ce630 | 0x7ce637 | 2 |
| 75 | 0x7ce638 | 0x7ce63f | 2 |
| 76 | 0x7ce640 | 0x7ce647 | 2 |
| 77 | 0x7ce648 | 0x7ce657 | 4 |
| 78 | 0x7ce658 | 0x7ce65b | 1 |
| 79 | 0x7ce65c | 0x7ce663 | 2 |
| 80 | 0x7ce664 | 0x7ce667 | 1 |
| 81 | 0x7ce668 | 0x7ce6ab | 17 |
| 82 | 0x7ce6ac | 0x7ce6af | 1 |
| 83 | 0x7ce6b0 | 0x7ce6b7 | 2 |
| 84 | 0x7ce6b8 | 0x7ce6bf | 2 |
| 85 | 0x7ce6c0 | 0x7ce6f3 | 13 |
| 86 | 0x7ce6f4 | 0x7ce707 | 5 |
| 87 | 0x7ce708 | 0x7ce73b | 13 |
| 88 | 0x7ce73c | 0x7ce743 | 2 |
| 89 | 0x7ce744 | 0x7ce747 | 1 |
| 90 | 0x7ce748 | 0x7ce753 | 3 |
| 91 | 0x7ce754 | 0x7ce75b | 2 |
| 92 | 0x7ce75c | 0x7ce75f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 4 | 11 |
| 2 | 12 |
| 12 | 13 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 19 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 32 | 38 |
| 31 | 39 |
| 28 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 40 | 44 |
| 44 | 45 |
| 26 | 46 |
| 19 | 47 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 54 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 65 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 71 | 75 |
| 64 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 76 | 80 |
| 63 | 81 |
| 82 | 83 |
| 82 | 84 |
| 85 | 86 |
| 85 | 87 |
| 88 | 89 |
| 89 | 90 |
| 88 | 91 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | PrintTheString | typedef bool8 uchar |
| parameter | NewStringChars | GxtChar * |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc080, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x7ce760, 8) |
| call_arg | callee: (ram, 0x7cd4c8, 8) |
| call_arg | callee: (ram, 0x7cec80, 8) |
| call_arg | callee: (ram, 0x7cc080, 8) |
| call_arg | callee: (ram, 0x7cd7f4, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (unique, 0x10000548, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x7cc080, 8) |
| global_write | addr: (unique, 0x10000551, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessCurrentString["ProcessCurrentString"]
    PrintString_caller["PrintString"]
    PrintString_caller --> ProcessCurrentString
    ProcessStringToDisplay_caller["ProcessStringToDisplay"]
    ProcessStringToDisplay_caller --> ProcessCurrentString
    PrintStringFromBottom_caller["PrintStringFromBottom"]
    PrintStringFromBottom_caller --> ProcessCurrentString
    GetTextRect_caller["GetTextRect"]
    GetTextRect_caller --> ProcessCurrentString
    GetNumberLines_caller["GetNumberLines"]
    GetNumberLines_caller --> ProcessCurrentString
    GetCharacterSize_callee["GetCharacterSize"]
    ProcessCurrentString -->|"call"| GetCharacterSize_callee
    RenderString_callee["RenderString"]
    ProcessCurrentString -->|"call"| RenderString_callee
    GetStringWidth_callee["GetStringWidth"]
    ProcessCurrentString -->|"call"| GetStringWidth_callee
    ParseToken_callee["ParseToken"]
    ProcessCurrentString -->|"call"| ParseToken_callee
    GetNextSpace_callee["GetNextSpace"]
    ProcessCurrentString -->|"call"| GetNextSpace_callee
    GetCharacterSize_callee["GetCharacterSize"]
    ProcessCurrentString -->|"call"| GetCharacterSize_callee
    RenderString_callee["RenderString"]
    ProcessCurrentString -->|"call"| RenderString_callee
    sprintf_callee["sprintf"]
    ProcessCurrentString -->|"call"| sprintf_callee
    GetCharacterSize_callee["GetCharacterSize"]
    ProcessCurrentString -->|"call"| GetCharacterSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrintString` | `CFont` | `0x7cdeb0` |
| `ProcessStringToDisplay` | `CFont` | `0x7ce14c` |
| `PrintStringFromBottom` | `CFont` | `0x7cde14` |
| `GetTextRect` | `CFont` | `0x7ce060` |
| `GetNumberLines` | `CFont` | `0x7cdea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7ce284` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7ce32c` | No | No |  |
| `GetStringWidth` | `CFont` | `0x7ce760` | `0x7ce350` | No | No |  |
| `ParseToken` | `CFont` | `0x7cd4c8` | `0x7ce374` | No | No |  |
| `GetNextSpace` | `CFont` | `0x7cec80` | `0x7ce44c` | No | No |  |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7ce484` | No | No |  |
| `RenderString` | `CFont` | `0x7cd7f4` | `0x7ce4a8` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7ce4cc` | No | Yes | sprintf |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7ce5e0` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886478` | — | — | INDIRECTION | No | Yes |
| `0x90a0f0` | — | — | DATA | No | Yes |
| `0x7cde38` | CFont::PrintStringFromBottom | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdf24` | CFont::PrintString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce048` | CFont::PrintString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce080` | CFont::GetTextRect | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdeac` | CFont::GetNumberLines | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce158` | CFont::ProcessStringToDisplay | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CFont::ProcessCurrentString | CFont | WRITE | Yes | Yes |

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

