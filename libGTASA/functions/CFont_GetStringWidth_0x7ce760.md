# Function: `GetStringWidth`

> **Qualified Name:** `CFont::GetStringWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ce760` |
| **Signature** | `float GetStringWidth(GxtChar * pInCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 328 |
| **Body Range** | `0x7ce760` .. `0x7cec7f` |

## Function Metadata

**Comment:**

font.cpp:1855
DWARF DIE: 123063a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ce760
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetStringWidth(GxtChar * pInCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNextSpace @ 0x7cec80 | CFont
 * CALLEE: GetCharacterSize @ 0x7cc080 | CFont
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: uint8 * | uint8
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: float | float
 */

/* font.cpp:1855
   DWARF DIE: 123063a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CFont::GetStringWidth
                (GxtChar *pInCharacters,bool8 bIncludeSpaces,bool8 bUsingWithScriptValues)

{
  uint8 *puVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  UInt16 UVar6;
  GxtChar *pGVar7;
  GxtChar GVar8;
  ushort *puVar9;
  short sVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ushort uVar14;
  int iVar15;
  ushort uVar16;
  GxtChar *pGVar17;
  short *psVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  short local_390 [400];
  
                    /* Unresolved local var: GxtChar[400] TempString@[DW_OP_breg31(sp): +16]
                       Unresolved local var: GxtChar * pCharacters@[???]
                       Unresolved local var: bool isAscii@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: bool8 FoundTilda@[???]
                       Unresolved local var: bool8 FoundWord@[???]
                       Unresolved local var: Int32 NewCharLoop@[???]
                       Unresolved local var: Int32 TotalLength@[???] */
  if ((Details.Style == '\x02') &&
     ((UsingKoreanLanguage != '\0' || UsingJapaneseLanguage != '\0') || UsingRussianLanguage != '\0'
     )) {
                    /* Begin: inline bool containsNonAscii(GxtChar * pCharacters, int length)
                       Unresolved local var: int len@[???] */
    if (UsingJapaneseLanguage != '\0') {
LAB_007ce7d8:
                    /* Begin: inline float GetStringWidth(GxtChar * pCharacters, bool8
                       bIncludeSpaces, bool8 bUsingWithScriptValues, bool8 isAscii)
                       Unresolved local var: GxtChar * end@[???]
                       Unresolved local var: float width@[???] */
      IsJapanese = true;
      pGVar7 = GetNextSpace(pInCharacters);
      fVar21 = 0.0;
      do {
        if (pInCharacters < pGVar7) {
                    /* Begin: inline GxtChar * skipToken(GxtChar * c) */
          GVar8 = *pInCharacters;
        }
        else if ((bIncludeSpaces == '\0') || (GVar8 = *pInCharacters, GVar8 == 0)) {
          return fVar21;
        }
        if (GVar8 == 0x7e) {
          pGVar17 = pInCharacters + 1;
          do {
            pInCharacters = pGVar17 + 1;
            GVar8 = *pGVar17;
            pGVar17 = pInCharacters;
          } while (GVar8 != 0x7e);
          GVar8 = *pInCharacters;
        }
        if ((GVar8 != 0) && (GVar8 != 0x7e)) {
          fVar19 = GetCharacterSize(GVar8 - 0x20,false);
          fVar21 = fVar21 + fVar19;
          pInCharacters = pInCharacters + 1;
        }
      } while( true );
    }
    if (UsingRussianLanguage == '\0' && UsingKoreanLanguage == '\0') {
      uVar2 = *pInCharacters;
      puVar9 = pInCharacters;
      while (uVar2 != 0) {
        puVar9 = puVar9 + 1;
        if (0x7f < uVar2) goto LAB_007ce7d8;
        uVar2 = *puVar9;
      }
    }
    IsJapanese = false;
  }
  UVar6 = CMessages::GetGxtStringLength(pInCharacters);
  if (UVar6 == 0) {
    lVar11 = 0;
  }
  else {
    uVar3 = ~(uint)UVar6 | 0xffff0000;
    if (uVar3 < 0xfffffe71) {
      uVar3 = 0xfffffe70;
    }
    memcpy(local_390,pInCharacters,(ulong)(-uVar3 - 2) * 2 + 2);
    lVar11 = (ulong)(-uVar3 - 2) + 1;
  }
  uVar12 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
  bVar4 = false;
  bVar5 = false;
  psVar18 = local_390;
  fVar19 = Details.ScaleY * 20.0;
  fVar21 = 0.0;
  psVar18[lVar11] = 0;
LAB_007ceba8:
  do {
    sVar10 = *psVar18;
    do {
      if (sVar10 == 0) {
        return fVar21;
      }
      if (bIncludeSpaces == '\0' && sVar10 == 0x20) {
        return fVar21;
      }
      if (sVar10 != 0x7e) {
        if ((bVar4 && sVar10 == 0x20) && bIncludeSpaces == '\0') {
          return fVar21;
        }
        GVar8 = sVar10 - 0x20;
        if (bUsingWithScriptValues == '\0') {
          fVar20 = GetCharacterSize(GVar8,false);
        }
        else {
                    /* Begin: inline float GetCharacterSizeFromScript(GxtChar Character)
                       Unresolved local var: float scale@[???]
                       Unresolved local var: uint8 new_font@[???]
                       Unresolved local var: uint8 extrafont@[???] */
          uVar3 = CTheScripts::IntroTextLines[uVar12].ScriptTextFontStyle;
          uVar2 = 0;
          if (GVar8 != 0x3f) {
            uVar2 = GVar8;
          }
          if (uVar3 == 3) {
            if (uVar2 == 0x1a) {
              uVar13 = 1;
              uVar14 = 0x9a;
            }
            else if ((uVar2 & 0xfffe) == 8) {
              uVar13 = 1;
              uVar14 = uVar2 + 0x56;
            }
            else {
              uVar13 = 1;
              iVar15 = 1;
              uVar16 = 0x20;
              uVar14 = 0xce;
              switch(uVar2) {
              case 1:
                uVar13 = 1;
                uVar14 = 0xd0;
                break;
              default:
                goto switchD_007ceaa4_caseD_2;
              case 4:
                uVar13 = 1;
                uVar14 = uVar2 + 0x59;
                break;
              case 7:
                break;
              case 0xe:
                uVar13 = 1;
                uVar14 = 0xcf;
              }
            }
          }
          else if (uVar3 == 2) {
            uVar13 = 0;
            iVar15 = 2;
            uVar16 = 0x3e;
switchD_007ceaa4_caseD_2:
                    /* Begin: inline GxtChar FindSubFontCharacter(GxtChar Character, uint8
                       subfont_type) */
            if (uVar2 < 0x3e) {
              if (uVar2 == 6) {
                uVar14 = 0xce;
                if (iVar15 != 2) {
                  uVar14 = 10;
                }
              }
              else if (uVar2 == 0x1f) {
                uVar14 = 0x5b;
              }
              else {
LAB_007ceacc:
                if ((ushort)(uVar2 - 0x10) < 10) {
                  uVar14 = uVar2 + 0x80;
                }
                else if ((ushort)(uVar2 - 0x21) < 0x1a) {
                  uVar14 = uVar2 + 0x7a;
                }
                else if ((ushort)(uVar2 - 0x41) < 0x1a) {
                  uVar14 = uVar2 + 0x5a;
                }
                else if ((ushort)(uVar2 - 0x60) < 0x17) {
                  uVar14 = uVar2 + 0x55;
                }
                else if ((ushort)(uVar2 - 0x77) < 0x16) {
                  uVar14 = uVar2 + 0x3e;
                }
                else {
                  uVar14 = 0xcc;
                  if (1 < (ushort)(uVar2 - 0x8d)) {
                    uVar14 = uVar2;
                  }
                }
              }
            }
            else {
              uVar14 = uVar16;
              if (uVar2 != 0x3e) {
                if (uVar2 != 0x8f) goto LAB_007ceacc;
                uVar14 = 0xcd;
              }
            }
          }
          else {
                    /* Begin: inline GxtChar RemapCharacterWithoutGraphic(GxtChar Character) */
            uVar13 = (ulong)(uVar3 & 0xff);
            if (uVar2 == 0x91) {
              uVar14 = 0x40;
            }
            else {
              uVar14 = 0;
              if (uVar2 < 0x9c) {
                uVar14 = uVar2;
              }
            }
          }
          puVar1 = &Size[uVar13].NonProportionalWidth;
          if (CTheScripts::IntroTextLines[uVar12].ScriptTextProportional != '\0') {
            puVar1 = Size[uVar13].x + uVar14;
          }
          fVar20 = (float)NEON_ucvtf((uint)*puVar1);
          fVar20 = CTheScripts::IntroTextLines[uVar12].ScriptTextXScale *
                   ((float)(int)CTheScripts::IntroTextLines[uVar12].ScriptTextEdge + fVar20);
        }
        fVar21 = fVar21 + fVar20;
        psVar18 = psVar18 + 1;
        bVar5 = true;
        goto LAB_007ceba8;
      }
      if ((bIncludeSpaces == '\0') && (bVar5 || bVar4)) {
        return fVar21;
      }
      psVar18 = psVar18 + 1;
      sVar10 = *psVar18;
      if (sVar10 == 0x6d) {
        fVar21 = fVar21 + fVar19;
        bVar5 = true;
      }
      while (psVar18 = psVar18 + 1, sVar10 != 0x7e) {
        sVar10 = *psVar18;
      }
      if (bVar5) {
        bVar4 = true;
        goto LAB_007ceba8;
      }
      sVar10 = *psVar18;
      bVar5 = false;
    } while (sVar10 != 0x7e);
    bVar4 = true;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ce79c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc358, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1 | `0x7ce7a0` | **CBRANCH** | `` | `(ram, 0x7ce87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ce7d0` | **CBRANCH** | `` | `(ram, 0x7ce87c, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7ce7d0` | **INT_NOTEQUAL** | `(unique, 0x1000012a, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7ce7d0` | **INT_NOTEQUAL** | `(unique, 0x1000012d, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7ce7d0` | **INT_NOTEQUAL** | `(unique, 0x1000012e, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7ce7d0` | **BOOL_OR** | `(unique, 0x10000130, 1)` | `(unique, 0x10000131, 1), (unique, 0x1000012a, 1)` | Boolean OR |
| 7 | `0x7ce7d0` | **BOOL_OR** | `(unique, 0x10000131, 1)` | `(unique, 0x1000012d, 1), (unique, 0x1000012e, 1)` | Boolean OR |
| 8 | `0x7ce7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7ce7d4` | **CBRANCH** | `` | `(ram, 0x7ce868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ce7e8` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x7ce7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cec80, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ce7ec` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ce7f4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7ce7fc` | **BRANCH** | `` | `(ram, 0x7ce814, 1)` | Unconditional jump to target address |
| 21 | `0x7ce800` | **INT_SUB** | `(register, 0x4000, 2)` | `(register, 0x4040, 2), (const, 0x20, 2)` | Integer subtraction |
| 22 | `0x7ce808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1)` | Direct function call |
| 23 | `0x7ce808` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ce808` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ce808` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ce808` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ce808` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ce808` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ce808` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ce80c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 31 | `0x7ce810` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7ce814` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 33 | `0x7ce814` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7ce814` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7ce814` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7ce818` | **CBRANCH** | `` | `(ram, 0x7ce82c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7ce81c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 44 | `0x7ce830` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x7ce830` | **CBRANCH** | `` | `(ram, 0x7cec34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7ce834` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 47 | `0x7ce838` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x7ce838` | **CBRANCH** | `` | `(ram, 0x7cec34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7ce83c` | **INT_EQUAL** | `(unique, 0x10000283, 1)` | `(unique, 0x10000281, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 50 | `0x7ce840` | **CBRANCH** | `` | `(ram, 0x7ce858, 1), (unique, 0x10000283, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7ce840` | **MULTIEQUAL** | `(unique, 0x10000281, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7ce844` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7ce844` | **COPY** | `(unique, 0x1000029d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x7ce848` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 55 | `0x7ce848` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000029d, 8), (unique, 0x100002a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7ce848` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7ce84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 58 | `0x7ce850` | **CBRANCH** | `` | `(ram, 0x7ce848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7ce850` | **COPY** | `(unique, 0x100002a5, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 60 | `0x7ce854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 61 | `0x7ce858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 62 | `0x7ce858` | **CBRANCH** | `` | `(ram, 0x7ce814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7ce858` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7ce858` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000281, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7ce85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 66 | `0x7ce860` | **CBRANCH** | `` | `(ram, 0x7ce814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7ce86c` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000124, 1), (unique, 0x10000125, 1)` | Boolean AND |
| 68 | `0x7ce86c` | **CBRANCH** | `` | `(ram, 0x7cec5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7ce86c` | **INT_EQUAL** | `(unique, 0x10000124, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x7ce86c` | **INT_EQUAL** | `(unique, 0x10000125, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x7ce878` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x7ce87c` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7ce880` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x7ce880` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ce880` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ce880` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ce880` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ce880` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ce880` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ce880` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ce884` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7ce888` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 83 | `0x7ce888` | **CBRANCH** | `` | `(ram, 0x7ce8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7ce88c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 85 | `0x7ce890` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x56300, 4), (const, 0xffff0000, 4)` | Bitwise OR |
| 86 | `0x7ce89c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x59b00, 4), (const, 0xfffffe71, 4)` | Unsigned integer less-than (<) |
| 87 | `0x7ce89c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7ce89c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfffffe70, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ce89c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x59b00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7ce8a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000005d, 4), (const, 0x2, 4)` | Integer subtraction |
| 91 | `0x7ce8a4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x7ce8a4` | **INT_2COMP** | `(unique, 0x1000005d, 4)` | `(unique, 0x3b200, 4)` | Two's complement negation (unary minus) |
| 93 | `0x7ce8a8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer multiplication |
| 94 | `0x7ce8ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 95 | `0x7ce8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc70, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ce8b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 97 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7ce8b8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ce8bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x7ce8c0` | **BRANCH** | `` | `(ram, 0x7ce8c8, 1)` | Unconditional jump to target address |
| 106 | `0x7ce8c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x7ce8c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7ce8c8` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7ce8e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7ce8ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x7ce8f8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ce8f8` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000014e, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7ce8fc` | **COPY** | `(unique, 0x1000013d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x7ce900` | **COPY** | `(unique, 0x1000014b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x7ce904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc70, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ce908` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xdcc32c, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 123 | `0x7ce90c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x7ce928` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ce928` | **PTRADD** | `(unique, 0x10000236, 8)` | `(unique, 0x10000166, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7ce928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000236, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ce92c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ce92c` | **PTRADD** | `(unique, 0x10000246, 8)` | `(unique, 0x10000156, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7ce92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000246, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ce930` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ce930` | **PTRADD** | `(unique, 0x10000256, 8)` | `(unique, 0x10000176, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7ce930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000256, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ce938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 134 | `0x7ce938` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7ce93c` | **BRANCH** | `` | `(ram, 0x7ceba8, 1)` | Unconditional jump to target address |
| 136 | `0x7ce940` | **COPY** | `(unique, 0x1000013c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x7ce944` | **BRANCH** | `` | `(ram, 0x7ceba8, 1)` | Unconditional jump to target address |
| 138 | `0x7ce950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| 139 | `0x7ce958` | **BOOL_AND** | `(unique, 0x10000113, 1)` | `(unique, 0x1000013a, 1), (register, 0x108, 1)` | Boolean AND |
| 140 | `0x7ce95c` | **BOOL_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x10000113, 1), (register, 0x108, 1)` | Boolean AND |
| 141 | `0x7ce960` | **CBRANCH** | `` | `(ram, 0x7cec34, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7ce964` | **INT_SUB** | `(unique, 0x22400, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer subtraction |
| 143 | `0x7ce968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x7ce968` | **CBRANCH** | `` | `(ram, 0x7ce9d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7ce970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 146 | `0x7ce974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 147 | `0x7ce978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22400, 2), (const, 0x3f, 2)` | Integer inequality comparison (!=) |
| 148 | `0x7ce97c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 149 | `0x7ce97c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7ce980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 151 | `0x7ce984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7ce984` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100002ad, 2), (unique, 0x100002af, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7ce984` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 154 | `0x7ce984` | **COPY** | `(unique, 0x100002ad, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 155 | `0x7ce984` | **COPY** | `(unique, 0x100002af, 2)` | `(unique, 0x22400, 2)` | Direct copy/assignment of a value |
| 156 | `0x7ce988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 157 | `0x7ce98c` | **CBRANCH** | `` | `(ram, 0x7cea10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7ce990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 159 | `0x7ce994` | **CBRANCH** | `` | `(ram, 0x7cea28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7ce998` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x7ce9a0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 162 | `0x7ce9a4` | **COPY** | `(register, 0x4078, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 163 | `0x7ce9a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7ce9a8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7ce9a8` | **MULTIEQUAL** | `(register, 0x4078, 2)` | `(register, 0x4078, 2), (register, 0x4078, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7ce9b0` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x3b200, 2), (const, 0x3e, 2)` | Unsigned integer less-than (<) |
| 167 | `0x7ce9b0` | **CBRANCH** | `` | `(ram, 0x7cea40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7ce9b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 169 | `0x7ce9b8` | **CBRANCH** | `` | `(ram, 0x7ceab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7ce9bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x1f, 2)` | Integer equality comparison (==) |
| 171 | `0x7ce9c0` | **CBRANCH** | `` | `(ram, 0x7ceacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7ce9c4` | **COPY** | `(unique, 0x22f00, 2)` | `(const, 0x5b, 2)` | Direct copy/assignment of a value |
| 173 | `0x7ce9c8` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 174 | `0x7ce9c8` | **COPY** | `(unique, 0x100002b1, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 175 | `0x7ce9cc` | **COPY** | `(unique, 0x1000013b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 176 | `0x7ce9d0` | **BRANCH** | `` | `(ram, 0x7ceba8, 1)` | Unconditional jump to target address |
| 177 | `0x7ce9e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (unique, 0x22400, 2), (const, 0x0, 1)` | Direct function call |
| 178 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ce9e8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7cea0c` | **BRANCH** | `` | `(ram, 0x7ceb9c, 1)` | Unconditional jump to target address |
| 186 | `0x7cea14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x1a, 2)` | Integer equality comparison (==) |
| 187 | `0x7cea18` | **CBRANCH** | `` | `(ram, 0x7cea58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7cea1c` | **COPY** | `(unique, 0x22f00, 2)` | `(const, 0x9a, 2)` | Direct copy/assignment of a value |
| 189 | `0x7cea20` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 190 | `0x7cea24` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 191 | `0x7cea24` | **COPY** | `(unique, 0x100002c1, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 192 | `0x7cea2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x91, 2)` | Integer equality comparison (==) |
| 193 | `0x7cea30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 194 | `0x7cea30` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x7cea34` | **CBRANCH** | `` | `(ram, 0x7cea70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7cea38` | **COPY** | `(register, 0x4068, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 197 | `0x7cea3c` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 198 | `0x7cea3c` | **COPY** | `(unique, 0x100002bf, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 199 | `0x7cea40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x3e, 2)` | Integer inequality comparison (!=) |
| 200 | `0x7cea44` | **CBRANCH** | `` | `(ram, 0x7ceac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7cea44` | **COPY** | `(unique, 0x100002cd, 2)` | `(register, 0x4078, 2)` | Direct copy/assignment of a value |
| 202 | `0x7cea48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x8f, 2)` | Integer inequality comparison (!=) |
| 203 | `0x7cea4c` | **CBRANCH** | `` | `(ram, 0x7ceacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7cea50` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xcd, 2)` | Direct copy/assignment of a value |
| 205 | `0x7cea54` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 206 | `0x7cea54` | **COPY** | `(unique, 0x100002bd, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 207 | `0x7cea58` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x3b200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 208 | `0x7cea5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 209 | `0x7cea60` | **CBRANCH** | `` | `(ram, 0x7cea7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7cea64` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x56, 2)` | Integer addition |
| 211 | `0x7cea68` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 212 | `0x7cea6c` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 213 | `0x7cea6c` | **COPY** | `(unique, 0x100002c3, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 214 | `0x7cea74` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 2), (const, 0x9c, 2)` | Unsigned integer less-than (<) |
| 215 | `0x7cea74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7cea74` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 217 | `0x7cea74` | **COPY** | `(unique, 0x100002d7, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 218 | `0x7cea74` | **COPY** | `(unique, 0x100002d9, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 219 | `0x7cea84` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 220 | `0x7cea88` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 221 | `0x7cea90` | **COPY** | `(register, 0x4078, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 222 | `0x7ceaa0` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 223 | `0x7ceaa4` | **BRANCHIND** | `` | `(unique, 0x3b200, 2)` | Indirect (computed) branch; target from register/memory |
| 224 | `0x7ceaa4` | **COPY** | `(unique, 0x100002c5, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 225 | `0x7ceaa8` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xd0, 2)` | Direct copy/assignment of a value |
| 226 | `0x7ceaac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 227 | `0x7ceab0` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 228 | `0x7ceab0` | **COPY** | `(unique, 0x100002cb, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 229 | `0x7ceab4` | **COPY** | `(unique, 0x22f00, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 230 | `0x7ceab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 231 | `0x7ceabc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7ceabc` | **COPY** | `(unique, 0x100002cf, 2)` | `(register, 0x4018, 2)` | Direct copy/assignment of a value |
| 233 | `0x7ceabc` | **COPY** | `(unique, 0x100002d1, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 234 | `0x7ceacc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x10, 2)` | Integer subtraction |
| 235 | `0x7cead8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002e5, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 236 | `0x7cead8` | **CBRANCH** | `` | `(ram, 0x7ceae4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7cead8` | **CAST** | `(unique, 0x100002e5, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 238 | `0x7ceadc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x80, 2)` | Integer addition |
| 239 | `0x7ceae0` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 240 | `0x7ceae0` | **COPY** | `(unique, 0x100002b3, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 241 | `0x7ceae4` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x21, 2)` | Integer subtraction |
| 242 | `0x7ceaf0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002e7, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 243 | `0x7ceaf0` | **CBRANCH** | `` | `(ram, 0x7ceafc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7ceaf0` | **CAST** | `(unique, 0x100002e7, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 245 | `0x7ceaf4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x7a, 2)` | Integer addition |
| 246 | `0x7ceaf8` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 247 | `0x7ceaf8` | **COPY** | `(unique, 0x100002b5, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 248 | `0x7ceafc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x41, 2)` | Integer subtraction |
| 249 | `0x7ceb08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002e9, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 250 | `0x7ceb08` | **CBRANCH** | `` | `(ram, 0x7ceb2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7ceb08` | **CAST** | `(unique, 0x100002e9, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 252 | `0x7ceb0c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x5a, 2)` | Integer addition |
| 253 | `0x7ceb10` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 254 | `0x7ceb10` | **COPY** | `(unique, 0x100002b7, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 255 | `0x7ceb14` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x59, 2)` | Integer addition |
| 256 | `0x7ceb18` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 257 | `0x7ceb1c` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 258 | `0x7ceb1c` | **COPY** | `(unique, 0x100002c9, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 259 | `0x7ceb20` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xcf, 2)` | Direct copy/assignment of a value |
| 260 | `0x7ceb24` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 261 | `0x7ceb28` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 262 | `0x7ceb28` | **COPY** | `(unique, 0x100002c7, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 263 | `0x7ceb2c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x60, 2)` | Integer subtraction |
| 264 | `0x7ceb38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002eb, 2), (const, 0x17, 2)` | Unsigned integer less-than (<) |
| 265 | `0x7ceb38` | **CBRANCH** | `` | `(ram, 0x7ceb44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7ceb38` | **CAST** | `(unique, 0x100002eb, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 267 | `0x7ceb3c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x55, 2)` | Integer addition |
| 268 | `0x7ceb40` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 269 | `0x7ceb40` | **COPY** | `(unique, 0x100002b9, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 270 | `0x7ceb44` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x77, 2)` | Integer subtraction |
| 271 | `0x7ceb50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002ed, 2), (const, 0x16, 2)` | Unsigned integer less-than (<) |
| 272 | `0x7ceb50` | **CBRANCH** | `` | `(ram, 0x7ceb5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7ceb50` | **CAST** | `(unique, 0x100002ed, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 274 | `0x7ceb54` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x3e, 2)` | Integer addition |
| 275 | `0x7ceb58` | **BRANCH** | `` | `(ram, 0x7ceb6c, 1)` | Unconditional jump to target address |
| 276 | `0x7ceb58` | **COPY** | `(unique, 0x100002bb, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 277 | `0x7ceb5c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x8d, 2)` | Integer subtraction |
| 278 | `0x7ceb64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x100002ef, 2)` | Unsigned integer less-than (<) |
| 279 | `0x7ceb64` | **CAST** | `(unique, 0x100002ef, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 280 | `0x7ceb68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7ceb68` | **COPY** | `(unique, 0x100002d3, 2)` | `(register, 0x40c0, 2)` | Direct copy/assignment of a value |
| 282 | `0x7ceb68` | **COPY** | `(unique, 0x100002d5, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 283 | `0x7ceb6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7ceb6c` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x100002b1, 2), (unique, 0x100002b3, 2), (unique, 0x100002b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7ceb6c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7ceb70` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4068, 2)` | Zero-extend integer to a larger bit-width |
| 287 | `0x7ceb74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 288 | `0x7ceb78` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7ceb78` | **PTRADD** | `(unique, 0x10000266, 8)` | `(unique, 0x1000018e, 8), (register, 0x4050, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7ceb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000266, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7ceb7c` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000186, 8), (register, 0x4050, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7ceb7c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7ceb7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000206, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7ceb80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7ceb80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028d, 8), (unique, 0x10000295, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7ceb80` | **COPY** | `(unique, 0x1000028d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 297 | `0x7ceb80` | **COPY** | `(unique, 0x10000295, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 298 | `0x7ceb84` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 299 | `0x7ceb84` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x7ceb88` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 301 | `0x7ceb8c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 302 | `0x7ceb90` | **CALLOTHER** | `(unique, 0x100002f1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x7ceb90` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| 304 | `0x7ceb94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 305 | `0x7ceb98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 306 | `0x7ceb9c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 307 | `0x7ceb9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7ceb9c` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7ceba0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x7ceba4` | **COPY** | `(unique, 0x1000014a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 317 | `0x7ceba8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 318 | `0x7ceba8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7ceba8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7ceba8` | **MULTIEQUAL** | `(unique, 0x1000013a, 1)` | `(unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (unique, 0x1000013b...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7ceba8` | **MULTIEQUAL** | `(unique, 0x10000149, 1)` | `(unique, 0x1000014b, 1), (unique, 0x10000148, 1), (unique, 0x10000146...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7ceba8` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7ceba8` | **COPY** | `(register, 0x4018, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 330 | `0x7ceba8` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0xcc, 2)` | Direct copy/assignment of a value |
| 331 | `0x7cebac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 332 | `0x7cebac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7cebac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7cebac` | **MULTIEQUAL** | `(unique, 0x10000145, 1)` | `(unique, 0x10000149, 1), (unique, 0x10000148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7cebac` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7cebb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| 337 | `0x7cebc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 338 | `0x7cebc0` | **CBRANCH** | `` | `(ram, 0x7cec34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7cebc8` | **CBRANCH** | `` | `(ram, 0x7cec34, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7cebc8` | **BOOL_AND** | `(unique, 0x10000119, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 341 | `0x7cebd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 342 | `0x7cebd4` | **CBRANCH** | `` | `(ram, 0x7ce948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7cebdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 344 | `0x7cebdc` | **CBRANCH** | `` | `(ram, 0x7cebec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 345 | `0x7cebe8` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000145, 1), (unique, 0x1000013a, 1)` | Boolean OR |
| 346 | `0x7cebe8` | **CBRANCH** | `` | `(ram, 0x7cec34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x7cebec` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 348 | `0x7cebec` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7cebf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x6d, 2)` | Integer equality comparison (==) |
| 350 | `0x7cebf4` | **CBRANCH** | `` | `(ram, 0x7cec08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x7cebf8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 352 | `0x7cebfc` | **COPY** | `(unique, 0x10000147, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 353 | `0x7cec00` | **BRANCH** | `` | `(ram, 0x7cec08, 1)` | Unconditional jump to target address |
| 354 | `0x7cec04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 355 | `0x7cec08` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7cec08` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7cec08` | **MULTIEQUAL** | `(unique, 0x10000146, 1)` | `(unique, 0x10000145, 1), (unique, 0x10000147, 1), (unique, 0x10000146...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7cec08` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a700, 2), (unique, 0x4a700, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7cec0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 360 | `0x7cec10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7cec14` | **CBRANCH** | `` | `(ram, 0x7cec04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x7cec1c` | **CBRANCH** | `` | `(ram, 0x7ce9cc, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 363 | `0x7cec20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 364 | `0x7cec24` | **COPY** | `(unique, 0x10000148, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x7cec28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 366 | `0x7cec2c` | **CBRANCH** | `` | `(ram, 0x7cebac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x7cec58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 368 | `0x7cec58` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 369 | `0x7cec58` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 370 | `0x7cec58` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 371 | `0x7cec58` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 372 | `0x7cec58` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 373 | `0x7cec58` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 374 | `0x7cec58` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 375 | `0x7cec58` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 376 | `0x7cec58` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 377 | `0x7cec58` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 378 | `0x7cec58` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 379 | `0x7cec58` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 380 | `0x7cec58` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 381 | `0x7cec58` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 382 | `0x7cec58` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 383 | `0x7cec58` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 384 | `0x7cec58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 385 | `0x7cec58` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 386 | `0x7cec58` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 387 | `0x7cec58` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 388 | `0x7cec58` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 389 | `0x7cec58` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 390 | `0x7cec58` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 391 | `0x7cec58` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 392 | `0x7cec58` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 393 | `0x7cec58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 394 | `0x7cec58` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 395 | `0x7cec58` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 396 | `0x7cec58` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 397 | `0x7cec58` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 398 | `0x7cec58` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 399 | `0x7cec58` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 400 | `0x7cec58` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 401 | `0x7cec58` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 402 | `0x7cec58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 403 | `0x7cec58` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 404 | `0x7cec58` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 405 | `0x7cec58` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 406 | `0x7cec58` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 407 | `0x7cec58` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 408 | `0x7cec58` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 409 | `0x7cec58` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 410 | `0x7cec58` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 411 | `0x7cec58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 412 | `0x7cec5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 413 | `0x7cec60` | **INT_NOTEQUAL** | `(unique, 0x10000278, 1)` | `(unique, 0x10000276, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 414 | `0x7cec60` | **CBRANCH** | `` | `(ram, 0x7ce870, 1), (unique, 0x10000278, 1)` | Conditional branch based on boolean condition |
| 415 | `0x7cec60` | **MULTIEQUAL** | `(unique, 0x10000276, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7cec60` | **MULTIEQUAL** | `(unique, 0x10000279, 8)` | `(unique, 0x100002db, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7cec60` | **COPY** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 418 | `0x7cec64` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000279, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7cec70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7f, 2), (unique, 0x10000276, 2)` | Unsigned integer less-than (<) |
| 420 | `0x7cec70` | **CBRANCH** | `` | `(ram, 0x7ce7d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x7cec74` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_OR | Bitwise OR |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 767 | 1461 | 694 |
| puVar1 | (unique, 0x1000028d, 8) | ? | — | 1461 | 3170 | 1709 |
| puVar1 | (unique, 0x10000295, 8) | ? | — | 1461 | 3171 | 1710 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 701 | 3196 | 2495 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 1138 | 3095 | 1957 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 1166 | 3095 | 1929 |
| uVar2 | (unique, 0x10000276, 2) | ? | — | 1140 | 3095 | 1955 |
| uVar2 | (unique, 0x100002ad, 2) | ? | — | 3004 | 3174 | 170 |
| uVar2 | (unique, 0x100002af, 2) | ? | — | 3004 | 3175 | 171 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1459 | 2483 | 1024 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 321 | 1459 | 1138 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 628 | 1009 | 381 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 304 | 1459 | 1155 |
| bVar4 | (unique, 0x1000013a, 1) | ? | — | 509 | 2893 | 2384 |
| bVar4 | (unique, 0x1000013b, 1) | ? | — | 2893 | 2894 | 1 |
| bVar4 | (unique, 0x1000013c, 1) | ? | — | 2893 | 2895 | 2 |
| bVar4 | (unique, 0x1000013d, 1) | ? | — | 2893 | 2896 | 3 |
| bVar5 | (unique, 0x10000145, 1) | ? | — | 509 | 2905 | 2396 |
| bVar5 | (unique, 0x10000146, 1) | ? | — | 557 | 2908 | 2351 |
| bVar5 | (unique, 0x10000147, 1) | ? | — | 2905 | 2906 | 1 |
| bVar5 | (unique, 0x10000148, 1) | ? | — | 2904 | 2908 | 4 |
| bVar5 | (unique, 0x10000149, 1) | ? | — | 2904 | 2908 | 4 |
| bVar5 | (unique, 0x1000014a, 1) | ? | — | 2908 | 2909 | 1 |
| bVar5 | (unique, 0x1000014b, 1) | ? | — | 2908 | 2910 | 2 |
| UVar6 | (register, 0x4000, 2) | ? | — | 297 | 1730 | 1433 |
| bIncludeSpaces | (register, 0x4008, 1) | ? | — | 206 | 503 | 297 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 104 | 116 | 12 |
| pInCharacters | (unique, 0x23700, 8) | ? | — | 2147 | 3068 | 921 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 104 | 3197 | 3093 |
| pInCharacters | (register, 0x40a0, 8) | ? | — | 116 | 3069 | 2953 |
| pInCharacters | (register, 0x40a0, 8) | ? | — | 2147 | 3068 | 921 |
| pInCharacters | (register, 0x40a0, 8) | ? | — | 202 | 3173 | 2971 |
| GVar8 | (unique, 0x22400, 2) | ? | — | 638 | 3175 | 2537 |
| GVar8 | (unique, 0x4a500, 2) | ? | — | 202 | 2998 | 2796 |
| GVar8 | (unique, 0x4a500, 2) | ? | — | 127 | 3098 | 2971 |
| GVar8 | (unique, 0x4a500, 2) | ? | — | 209 | 3098 | 2889 |
| GVar8 | (unique, 0x4a700, 2) | ? | — | 187 | 194 | 7 |
| GVar8 | (unique, 0x10000281, 2) | ? | — | 218 | 3098 | 2880 |
| GVar8 | (register, 0x4040, 2) | ? | — | 141 | 2998 | 2857 |
| bUsingWithScriptValues | (register, 0x4010, 1) | ? | — | 623 | 623 | 0 |
| puVar9 | (unique, 0x10000279, 8) | ? | — | 3086 | 3097 | 11 |
| puVar9 | (unique, 0x100002db, 8) | ? | — | 3097 | 3197 | 100 |
| puVar9 | (register, 0x4040, 8) | ? | — | 1166 | 3097 | 1931 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 474 | 3050 | 2576 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 456 | 3050 | 2594 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 559 | 3050 | 2491 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 581 | 3052 | 2471 |
| sVar10 | (unique, 0x4a700, 2) | ? | — | 512 | 3052 | 2540 |
| sVar10 | (register, 0x4048, 2) | ? | — | 540 | 3052 | 2512 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 349 | 1898 | 1549 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1898 | 3077 | 1179 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1136 | 1898 | 762 |
| uVar12 | (register, 0x4050, 8) | ? | — | 371 | 3091 | 2720 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1925 | 3093 | 1168 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1925 | 1926 | 1 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1010 | 1925 | 915 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1054 | 1925 | 871 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1077 | 1925 | 848 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1083 | 1926 | 843 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1172 | 1925 | 753 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1181 | 1925 | 744 |
| uVar13 | (register, 0x4050, 8) | ? | — | 1184 | 1925 | 741 |
| uVar13 | (register, 0x4050, 8) | ? | — | 680 | 1926 | 1246 |
| uVar14 | (unique, 0x100002b1, 2) | ? | — | 3017 | 3176 | 159 |
| uVar14 | (unique, 0x100002b3, 2) | ? | — | 3017 | 3177 | 160 |
| uVar14 | (unique, 0x100002b5, 2) | ? | — | 3017 | 3178 | 161 |
| uVar14 | (unique, 0x100002b7, 2) | ? | — | 3017 | 3179 | 162 |
| uVar14 | (unique, 0x100002b9, 2) | ? | — | 3017 | 3180 | 163 |
| uVar14 | (unique, 0x100002bb, 2) | ? | — | 3017 | 3181 | 164 |
| uVar14 | (unique, 0x100002bd, 2) | ? | — | 3017 | 3182 | 165 |
| uVar14 | (unique, 0x100002bf, 2) | ? | — | 3017 | 3183 | 166 |
| uVar14 | (unique, 0x100002c1, 2) | ? | — | 3017 | 3184 | 167 |
| uVar14 | (unique, 0x100002c3, 2) | ? | — | 3017 | 3185 | 168 |
| uVar14 | (unique, 0x100002c5, 2) | ? | — | 3017 | 3186 | 169 |
| uVar14 | (unique, 0x100002c7, 2) | ? | — | 3017 | 3187 | 170 |
| uVar14 | (unique, 0x100002c9, 2) | ? | — | 3017 | 3188 | 171 |
| uVar14 | (unique, 0x100002cb, 2) | ? | — | 3017 | 3189 | 172 |
| uVar14 | (unique, 0x100002cd, 2) | ? | — | 3017 | 3190 | 173 |
| uVar14 | (unique, 0x100002cf, 2) | ? | — | 3017 | 3191 | 174 |
| uVar14 | (unique, 0x100002d1, 2) | ? | — | 3017 | 3192 | 175 |
| uVar14 | (unique, 0x100002d3, 2) | ? | — | 3017 | 3193 | 176 |
| uVar14 | (unique, 0x100002d5, 2) | ? | — | 3017 | 3194 | 177 |
| uVar14 | (unique, 0x100002d7, 2) | ? | — | 3017 | 3195 | 178 |
| uVar14 | (unique, 0x100002d9, 2) | ? | — | 3017 | 3196 | 179 |
| uVar14 | (register, 0x4068, 2) | ? | — | 737 | 3017 | 2280 |
| iVar15 | (register, 0x4070, 4) | ? | — | 960 | 2574 | 1614 |
| iVar15 | (register, 0x4070, 4) | ? | — | 2572 | 2574 | 2 |
| iVar15 | (register, 0x4070, 4) | ? | — | 2573 | 2574 | 1 |
| uVar16 | (register, 0x4078, 2) | ? | — | 3025 | 3190 | 165 |
| uVar16 | (register, 0x4078, 2) | ? | — | 3025 | 3027 | 2 |
| uVar16 | (register, 0x4078, 2) | ? | — | 3025 | 3026 | 1 |
| pGVar17 | (unique, 0x1000029d, 8) | ? | — | 2148 | 3172 | 1024 |
| pGVar17 | (unique, 0x100002a5, 8) | ? | — | 2148 | 3173 | 1025 |
| pGVar17 | (register, 0x40a0, 8) | ? | — | 187 | 3070 | 2883 |
| psVar18 | (unique, 0x23700, 8) | ? | — | 2145 | 3077 | 932 |
| psVar18 | (unique, 0x23700, 8) | ? | — | 559 | 3085 | 2526 |
| psVar18 | (unique, 0x23700, 8) | ? | — | 2145 | 3083 | 938 |
| psVar18 | (register, 0x40a0, 8) | ? | — | 2146 | 3084 | 938 |
| psVar18 | (register, 0x40a0, 8) | ? | — | 456 | 2146 | 1690 |
| psVar18 | (register, 0x40a0, 8) | ? | — | 2144 | 3085 | 941 |
| psVar18 | (register, 0x40a0, 8) | ? | — | 512 | 3084 | 2572 |
| fVar19 | (register, 0x5000, 4) | ? | — | 165 | 166 | 1 |
| fVar19 | (register, 0x5120, 4) | ? | — | 399 | 526 | 127 |
| fVar20 | (register, 0x5000, 4) | ? | — | 791 | 2556 | 1765 |
| fVar20 | (register, 0x5000, 4) | ? | — | 786 | 2556 | 1770 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1123 | 2556 | 1433 |
| fVar20 | (register, 0x5020, 4) | ? | — | 781 | 3205 | 2424 |
| fVar21 | (register, 0x5100, 4) | ? | — | 166 | 2456 | 2290 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2350 | 2456 | 106 |
| fVar21 | (register, 0x5100, 4) | ? | — | 166 | 2456 | 2290 |
| fVar21 | (register, 0x5100, 4) | ? | — | 526 | 3161 | 2635 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2459 | 2462 | 3 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2459 | 2462 | 3 |
| fVar21 | (register, 0x5100, 4) | ? | — | 526 | 2460 | 1934 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2354 | 2462 | 108 |
| fVar21 | (register, 0x5100, 4) | ? | — | 791 | 2462 | 1671 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIncludeSpaces | typedef bool8 uchar | 1 |
| pInCharacters | GxtChar * | 5 |
| bUsingWithScriptValues | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar19 | float | (register, 0x5000, 4) |
| fVar20 | float | (register, 0x5000, 4) |
| fVar20 | float | (register, 0x5000, 4) |
| fVar20 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x7ceb80 | LOAD@0x7ceb84 |
| uVar2 | (unique, 0x3b200, 2) | 0x7ce984 | INT_EQUAL@0x7cea14, INT_AND@0x7cea58, BRANCHIND@0x7ceaa4, INT_ADD@0x7ceb14, INT_ADD@0x7... |
| uVar2 | (unique, 0x10000276, 2) | 0x7cec60 | INT_NOTEQUAL@0x7cec60, INT_LESS@0x7cec70 |
| uVar3 | (unique, 0x3b200, 4) | 0x7ce89c | INT_2COMP@0x7ce8a4 |
| bVar4 | (unique, 0x1000013a, 1) | 0x7ceba8 | MULTIEQUAL@0x7ceba8, BOOL_AND@0x7ce958, BOOL_OR@0x7cebe8 |
| bVar5 | (unique, 0x10000145, 1) | 0x7cebac | BOOL_OR@0x7cebe8, MULTIEQUAL@0x7cec08 |
| bVar5 | (unique, 0x10000146, 1) | 0x7cec08 | MULTIEQUAL@0x7ceba8, MULTIEQUAL@0x7cec08, CBRANCH@0x7cec1c |
| bVar5 | (unique, 0x10000149, 1) | 0x7ceba8 | MULTIEQUAL@0x7cebac |
| pInCharacters | (register, 0x40a0, 8) | 0x7ce814 | INT_LESS@0x7ce814, LOAD@0x7ce834, LOAD@0x7ce81c, PTRADD@0x7ce844, MULTIEQUAL@0x7ce858 |
| pInCharacters | (register, 0x40a0, 8) | 0x7ce858 | MULTIEQUAL@0x7ce814, MULTIEQUAL@0x7ce814, PTRADD@0x7ce810 |
| GVar8 | (unique, 0x10000281, 2) | 0x7ce840 | INT_EQUAL@0x7ce83c, MULTIEQUAL@0x7ce858 |
| GVar8 | (register, 0x4040, 2) | 0x7ce858 | INT_NOTEQUAL@0x7ce858, INT_NOTEQUAL@0x7ce85c, INT_SUB@0x7ce800 |
| puVar9 | (unique, 0x10000279, 8) | 0x7cec60 | PTRADD@0x7cec64 |
| sVar10 | (unique, 0x4a500, 2) | 0x7cebac | INT_EQUAL@0x7cebb8, INT_EQUAL@0x7cebc0, INT_NOTEQUAL@0x7cebd0, INT_EQUAL@0x7ce950, INT_... |
| sVar10 | (register, 0x4048, 2) | 0x7cec08 | INT_NOTEQUAL@0x7cec0c |
| lVar11 | (register, 0x4048, 8) | 0x7ce8c8 | PTRADD@0x7ce938 |
| uVar13 | (register, 0x4050, 8) | 0x7ceb6c | PTRADD@0x7ceb78, PTRADD@0x7ceb7c |
| uVar13 | (register, 0x4050, 8) | 0x7ce9a8 | MULTIEQUAL@0x7ceb6c, MULTIEQUAL@0x7ceb6c, MULTIEQUAL@0x7ceb6c, MULTIEQUAL@0x7ceb6c, MUL... |
| uVar14 | (register, 0x4068, 2) | 0x7ceb6c | INT_ZEXT@0x7ceb70 |
| iVar15 | (register, 0x4070, 4) | 0x7ce9a8 | INT_NOTEQUAL@0x7ceab8 |
| uVar16 | (register, 0x4078, 2) | 0x7ce9a8 | COPY@0x7cea44 |
| pGVar17 | (register, 0x40a0, 8) | 0x7ce848 | PTRADD@0x7ce848, LOAD@0x7ce848 |
| psVar18 | (register, 0x40a0, 8) | 0x7cebac | PTRADD@0x7ceba0, PTRADD@0x7cebec |
| psVar18 | (register, 0x40a0, 8) | 0x7ceba8 | LOAD@0x7ceba8, MULTIEQUAL@0x7cebac |
| psVar18 | (register, 0x40a0, 8) | 0x7cec08 | PTRADD@0x7cec10 |
| fVar20 | (register, 0x5000, 4) | 0x7ceb9c | FLOAT_ADD@0x7ceb9c |
| fVar21 | (register, 0x5100, 4) | 0x7ce814 | MULTIEQUAL@0x7ce814, MULTIEQUAL@0x7ce814, COPY@0x7cec58, FLOAT_ADD@0x7ce80c |
| fVar21 | (register, 0x5100, 4) | 0x7cebac | COPY@0x7cec58, COPY@0x7cec58, COPY@0x7cec58, FLOAT_ADD@0x7ceb9c, COPY@0x7cec58, FLOAT_A... |
| fVar21 | (register, 0x5100, 4) | 0x7ceba8 | MULTIEQUAL@0x7cebac |
| fVar21 | (register, 0x5100, 4) | 0x7cec08 | MULTIEQUAL@0x7ceba8, MULTIEQUAL@0x7ceba8, MULTIEQUAL@0x7cebac, MULTIEQUAL@0x7cec08 |

### SSA Def-Use Graph

Nodes: 116 | Edges: 335

## Decompiler AST

Nodes: 936 | Edges: 935

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ce760 | — |
| block_1 | BlockNode | B1 | 0x7ce7a4 | — |
| block_2 | BlockNode | B2 | 0x7ce7d4 | — |
| block_3 | BlockNode | B3 | 0x7ce868 | — |
| block_4 | BlockNode | B4 | 0x7cec5c | — |
| block_5 | BlockNode | B5 | 0x7cec60 | — |
| block_6 | BlockNode | B6 | 0x7cec68 | — |
| block_7 | BlockNode | B7 | 0x7ce7d8 | — |
| block_8 | BlockNode | B8 | 0x7ce814 | — |
| block_9 | BlockNode | B9 | 0x7ce82c | — |
| block_10 | BlockNode | B10 | 0x7ce834 | — |
| block_11 | BlockNode | B11 | 0x7cec34 | — |
| block_12 | BlockNode | B12 | 0x7ce81c | — |
| block_13 | BlockNode | B13 | 0x7ce840 | — |
| block_14 | BlockNode | B14 | 0x7ce844 | — |
| block_15 | BlockNode | B15 | 0x7ce848 | — |
| block_16 | BlockNode | B16 | 0x7ce854 | — |
| block_17 | BlockNode | B17 | 0x7ce858 | — |
| block_18 | BlockNode | B18 | 0x7ce85c | — |
| block_19 | BlockNode | B19 | 0x7ce800 | — |
| block_20 | BlockNode | B20 | 0x7cec74 | — |
| block_21 | BlockNode | B21 | 0x7ce870 | — |
| block_22 | BlockNode | B22 | 0x7ce87c | — |
| block_23 | BlockNode | B23 | 0x7ce8c4 | — |
| block_24 | BlockNode | B24 | 0x7ce88c | — |
| block_25 | BlockNode | B25 | 0x7ce89c | — |
| block_26 | BlockNode | B26 | 0x7ce89c | — |
| block_27 | BlockNode | B27 | 0x7ce8c8 | — |
| block_28 | BlockNode | B28 | 0x7ceba8 | — |
| block_29 | BlockNode | B29 | 0x7cebac | — |
| block_30 | BlockNode | B30 | 0x7cec34 | — |
| block_31 | BlockNode | B31 | 0x7cebc4 | — |
| block_32 | BlockNode | B32 | 0x7cec34 | — |
| block_33 | BlockNode | B33 | 0x7cebcc | — |
| block_34 | BlockNode | B34 | 0x7ce948 | — |
| block_35 | BlockNode | B35 | 0x7cec34 | — |
| block_36 | BlockNode | B36 | 0x7ce964 | — |
| block_37 | BlockNode | B37 | 0x7ce9d4 | — |
| block_38 | BlockNode | B38 | 0x7ce96c | — |
| block_39 | BlockNode | B39 | 0x7ce984 | — |
| block_40 | BlockNode | B40 | 0x7ce984 | — |
| block_41 | BlockNode | B41 | 0x7cea10 | — |
| block_42 | BlockNode | B42 | 0x7cea58 | — |
| block_43 | BlockNode | B43 | 0x7cea7c | — |
| block_44 | BlockNode | B44 | 0x7ceb20 | — |
| block_45 | BlockNode | B45 | 0x7ceb14 | — |
| block_46 | BlockNode | B46 | 0x7ceaa8 | — |
| block_47 | BlockNode | B47 | 0x7cea64 | — |
| block_48 | BlockNode | B48 | 0x7cea1c | — |
| block_49 | BlockNode | B49 | 0x7ce990 | — |
| block_50 | BlockNode | B50 | 0x7ce998 | — |
| block_51 | BlockNode | B51 | 0x7ce9a8 | — |
| block_52 | BlockNode | B52 | 0x7cea40 | — |
| block_53 | BlockNode | B53 | 0x7cea48 | — |
| block_54 | BlockNode | B54 | 0x7cea50 | — |
| block_55 | BlockNode | B55 | 0x7ce9b4 | — |
| block_56 | BlockNode | B56 | 0x7ceab4 | — |
| block_57 | BlockNode | B57 | 0x7ceabc | — |
| block_58 | BlockNode | B58 | 0x7ce9bc | — |
| block_59 | BlockNode | B59 | 0x7ceacc | — |
| block_60 | BlockNode | B60 | 0x7ceae4 | — |
| block_61 | BlockNode | B61 | 0x7ceafc | — |
| block_62 | BlockNode | B62 | 0x7ceb2c | — |
| block_63 | BlockNode | B63 | 0x7ceb44 | — |
| block_64 | BlockNode | B64 | 0x7ceb5c | — |
| block_65 | BlockNode | B65 | 0x7ceb68 | — |
| block_66 | BlockNode | B66 | 0x7ceb54 | — |
| block_67 | BlockNode | B67 | 0x7ceb3c | — |
| block_68 | BlockNode | B68 | 0x7ceb0c | — |
| block_69 | BlockNode | B69 | 0x7ceaf4 | — |
| block_70 | BlockNode | B70 | 0x7ceadc | — |
| block_71 | BlockNode | B71 | 0x7ce9c4 | — |
| block_72 | BlockNode | B72 | 0x7cea28 | — |
| block_73 | BlockNode | B73 | 0x7cea70 | — |
| block_74 | BlockNode | B74 | 0x7cea74 | — |
| block_75 | BlockNode | B75 | 0x7cea38 | — |
| block_76 | BlockNode | B76 | 0x7ceb6c | — |
| block_77 | BlockNode | B77 | 0x7ceb80 | — |
| block_78 | BlockNode | B78 | 0x7ceb80 | — |
| block_79 | BlockNode | B79 | 0x7ceb9c | — |
| block_80 | BlockNode | B80 | 0x7cebd8 | — |
| block_81 | BlockNode | B81 | 0x7cebe0 | — |
| block_82 | BlockNode | B82 | 0x7cec34 | — |
| block_83 | BlockNode | B83 | 0x7cebec | — |
| block_84 | BlockNode | B84 | 0x7cebf8 | — |
| block_85 | BlockNode | B85 | 0x7cec08 | — |
| block_86 | BlockNode | B86 | 0x7cec04 | — |
| block_87 | BlockNode | B87 | 0x7cec18 | — |
| block_88 | BlockNode | B88 | 0x7ce9cc | — |
| block_89 | BlockNode | B89 | 0x7cec20 | — |
| block_90 | BlockNode | B90 | 0x7ce940 | — |
| stmt_0 | StmtNode | assignment | 0x7ce79c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdcc358, 1), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7ce7a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ce87c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7ce7d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x7ce87c, 1), (unique, 0x10000130, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ce7d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012a, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ce7d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000012d, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ce7d0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012e, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ce7d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000130, 1) (unique, 0x10000131, 1), (unique, 0x1000012a, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ce7d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000131, 1) (unique, 0x1000012d, 1), (unique, 0x1000012e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ce7d4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7ce7d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ce868, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ce7e8 | 10 |
| expr_21 | ExprNode | (ram, 0xdcc5e8, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7ce7ec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x7cec80, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ce7ec | 12 |
| expr_25 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x68, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ce7ec | 13 |
| expr_27 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x68, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ce7ec | 14 |
| expr_29 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x68, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ce7ec | 15 |
| expr_31 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x68, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ce7ec | 16 |
| expr_33 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x68, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ce7ec | 17 |
| expr_35 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x68, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ce7ec | 18 |
| expr_37 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x68, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ce7f4 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7ce7fc | 20 |
| expr_41 | ExprNode | None (ram, 0x7ce814, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ce800 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 2) (register, 0x4040, 2), (const, 0x20, 2) | — | — |
| stmt_44 | StmtNode | call | 0x7ce808 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ce808 | 23 |
| expr_47 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0xa5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ce808 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0xa5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ce808 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0xa5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ce808 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0xa5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ce808 | 27 |
| expr_55 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0xa5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ce808 | 28 |
| expr_57 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0xa5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ce808 | 29 |
| expr_59 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0xa5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ce80c | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ce810 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ce814 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ce814 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x7ce814 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x7ce814 | 35 |
| expr_71 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)... | — | — |
| stmt_72 | StmtNode | assignment | 0x7ce814 | 36 |
| expr_73 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x7ce814 | 37 |
| expr_75 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)... | — | — |
| stmt_76 | StmtNode | assignment | 0x7ce814 | 38 |
| expr_77 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)... | — | — |
| stmt_78 | StmtNode | assignment | 0x7ce814 | 39 |
| expr_79 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)... | — | — |
| stmt_80 | StmtNode | assignment | 0x7ce814 | 40 |
| expr_81 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)... | — | — |
| stmt_82 | StmtNode | assignment | 0x7ce814 | 41 |
| expr_83 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)... | — | — |
| stmt_84 | StmtNode | branch | 0x7ce818 | 42 |
| expr_85 | ExprNode | None (ram, 0x7ce82c, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7ce81c | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ce830 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x7ce830 | 45 |
| expr_91 | ExprNode | None (ram, 0x7cec34, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7ce834 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ce838 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x7ce838 | 48 |
| expr_97 | ExprNode | None (ram, 0x7cec34, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ce83c | 49 |
| expr_99 | ExprNode | (unique, 0x10000283, 1) (unique, 0x10000281, 2), (const, 0x7e, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x7ce840 | 50 |
| expr_101 | ExprNode | None (ram, 0x7ce858, 1), (unique, 0x10000283, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ce840 | 51 |
| expr_103 | ExprNode | (unique, 0x10000281, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ce844 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ce844 | 53 |
| expr_107 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7ce848 | 54 |
| expr_109 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ce848 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000029d, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ce848 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ce84c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a700, 2), (const, 0x7e, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x7ce850 | 58 |
| expr_117 | ExprNode | None (ram, 0x7ce848, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ce850 | 59 |
| expr_119 | ExprNode | (unique, 0x100002a5, 8) (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7ce854 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ce858 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 2), (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x7ce858 | 62 |
| expr_125 | ExprNode | None (ram, 0x7ce814, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ce858 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ce858 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x10000281, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ce85c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x7e, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x7ce860 | 66 |
| expr_133 | ExprNode | None (ram, 0x7ce814, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ce86c | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000124, 1), (unique, 0x10000125, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x7ce86c | 68 |
| expr_137 | ExprNode | None (ram, 0x7cec5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ce86c | 69 |
| expr_139 | ExprNode | (unique, 0x10000124, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ce86c | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ce878 | 71 |
| expr_143 | ExprNode | (ram, 0xdcc5e8, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ce87c | 72 |
| expr_145 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | — | — |
| stmt_146 | StmtNode | call | 0x7ce880 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ce880 | 74 |
| expr_149 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x129, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ce880 | 75 |
| expr_151 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x129, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ce880 | 76 |
| expr_153 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x129, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ce880 | 77 |
| expr_155 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x129, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ce880 | 78 |
| expr_157 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x129, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ce880 | 79 |
| expr_159 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x129, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ce880 | 80 |
| expr_161 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x129, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ce884 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ce888 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x7ce888 | 83 |
| expr_167 | ExprNode | None (ram, 0x7ce8c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ce88c | 84 |
| expr_169 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ce890 | 85 |
| expr_171 | ExprNode | (unique, 0x59b00, 4) (unique, 0x56300, 4), (const, 0xffff0000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ce89c | 86 |
| expr_173 | ExprNode | (unique, 0x3600, 1) (unique, 0x59b00, 4), (const, 0xfffffe71, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7ce89c | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ce89c | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (const, 0xfffffe70, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ce89c | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x59b00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ce8a4 | 90 |
| expr_181 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000005d, 4), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ce8a4 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (unique, 0x79a00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ce8a4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ce8a8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ce8ac | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ce8b0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7ce8b8 | 96 |
| expr_193 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_194 | StmtNode | assignment | 0x7ce8b8 | 97 |
| expr_195 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x159, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ce8b8 | 98 |
| expr_197 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x159, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ce8b8 | 99 |
| expr_199 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x159, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ce8b8 | 100 |
| expr_201 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x159, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ce8b8 | 101 |
| expr_203 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x159, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ce8b8 | 102 |
| expr_205 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x159, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ce8b8 | 103 |
| expr_207 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x159, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ce8bc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x7ce8c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x7ce8c8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ce8c4 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ce8c8 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ce8c8 | 108 |
| expr_217 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ce8c8 | 109 |
| expr_219 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ce8c8 | 110 |
| expr_221 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ce8c8 | 111 |
| expr_223 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ce8c8 | 112 |
| expr_225 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ce8c8 | 113 |
| expr_227 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ce8c8 | 114 |
| expr_229 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ce8e4 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (ram, 0xafca3c, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ce8ec | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ce8f8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xafb0bc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ce8f8 | 118 |
| expr_237 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000014e, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x7ce8fc | 119 |
| expr_239 | ExprNode | (unique, 0x1000013d, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ce900 | 120 |
| expr_241 | ExprNode | (unique, 0x1000014b, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ce904 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ce908 | 122 |
| expr_245 | ExprNode | (register, 0x5120, 4) (ram, 0xdcc32c, 4), (const, 0x41a00000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ce90c | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ce928 | 124 |
| expr_249 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0xafb0bc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ce928 | 125 |
| expr_251 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000166, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x7ce928 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000236, 8), (const, 0x22, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ce92c | 127 |
| expr_255 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xafb0bc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ce92c | 128 |
| expr_257 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000156, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x7ce92c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000246, 8), (const, 0x1c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ce930 | 130 |
| expr_261 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0xafb0bc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ce930 | 131 |
| expr_263 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000176, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x7ce930 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000256, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7ce938 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ce938 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7ce93c | 135 |
| expr_271 | ExprNode | None (ram, 0x7ceba8, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ce940 | 136 |
| expr_273 | ExprNode | (unique, 0x1000013c, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x7ce944 | 137 |
| expr_275 | ExprNode | None (ram, 0x7ceba8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ce950 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ce958 | 139 |
| expr_279 | ExprNode | (unique, 0x10000113, 1) (unique, 0x1000013a, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ce95c | 140 |
| expr_281 | ExprNode | (unique, 0x10000114, 1) (unique, 0x10000113, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x7ce960 | 141 |
| expr_283 | ExprNode | None (ram, 0x7cec34, 1), (unique, 0x10000114, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ce964 | 142 |
| expr_285 | ExprNode | (unique, 0x22400, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ce968 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x7ce968 | 144 |
| expr_289 | ExprNode | None (ram, 0x7ce9d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | load | 0x7ce970 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7ce974 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ce978 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x22400, 2), (const, 0x3f, 2) | — | — |
| stmt_296 | StmtNode | load | 0x7ce97c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ce97c | 149 |
| expr_299 | ExprNode | (unique, 0x10000285, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7ce980 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x7ce984 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ce984 | 152 |
| expr_305 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100002ad, 2), (unique, 0x100002af, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ce984 | 153 |
| expr_307 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ce984 | 154 |
| expr_309 | ExprNode | (unique, 0x100002ad, 2) (unique, 0x3b200, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ce984 | 155 |
| expr_311 | ExprNode | (unique, 0x100002af, 2) (unique, 0x22400, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ce988 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7ce98c | 157 |
| expr_315 | ExprNode | None (ram, 0x7cea10, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ce990 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7ce994 | 159 |
| expr_319 | ExprNode | None (ram, 0x7cea28, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ce998 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ce9a0 | 161 |
| expr_323 | ExprNode | (register, 0x4070, 4) (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ce9a4 | 162 |
| expr_325 | ExprNode | (register, 0x4078, 2) (const, 0x3e, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ce9a8 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ce9a8 | 164 |
| expr_329 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ce9a8 | 165 |
| expr_331 | ExprNode | (register, 0x4078, 2) (register, 0x4078, 2), (register, 0x4078, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ce9b0 | 166 |
| expr_333 | ExprNode | (unique, 0x2800, 1) (unique, 0x3b200, 2), (const, 0x3e, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x7ce9b0 | 167 |
| expr_335 | ExprNode | None (ram, 0x7cea40, 1), (unique, 0x2800, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ce9b4 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x6, 2) | — | — |
| stmt_338 | StmtNode | branch | 0x7ce9b8 | 169 |
| expr_339 | ExprNode | None (ram, 0x7ceab4, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ce9bc | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x1f, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x7ce9c0 | 171 |
| expr_343 | ExprNode | None (ram, 0x7ceacc, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ce9c4 | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 2) (const, 0x5b, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x7ce9c8 | 173 |
| expr_347 | ExprNode | None (ram, 0x7ceb6c, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ce9c8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002b1, 2) (unique, 0x22f00, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ce9cc | 175 |
| expr_351 | ExprNode | (unique, 0x1000013b, 1) (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x7ce9d0 | 176 |
| expr_353 | ExprNode | None (ram, 0x7ceba8, 1) | — | — |
| stmt_354 | StmtNode | call | 0x7ce9e8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (ram, 0x7cc080, 8), (unique, 0x22400, 2), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ce9e8 | 178 |
| expr_357 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x463, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ce9e8 | 179 |
| expr_359 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x463, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ce9e8 | 180 |
| expr_361 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x463, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ce9e8 | 181 |
| expr_363 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (const, 0x463, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ce9e8 | 182 |
| expr_365 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x463, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ce9e8 | 183 |
| expr_367 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x463, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ce9e8 | 184 |
| expr_369 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x463, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x7cea0c | 185 |
| expr_371 | ExprNode | None (ram, 0x7ceb9c, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7cea14 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x1a, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x7cea18 | 187 |
| expr_375 | ExprNode | None (ram, 0x7cea58, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7cea1c | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 2) (const, 0x9a, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7cea20 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x7cea24 | 190 |
| expr_381 | ExprNode | None (ram, 0x7ceb6c, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7cea24 | 191 |
| expr_383 | ExprNode | (unique, 0x100002c1, 2) (unique, 0x22f00, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x7cea2c | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x91, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cea30 | 193 |
| expr_387 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7cea30 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x7cea34 | 195 |
| expr_391 | ExprNode | None (ram, 0x7cea70, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7cea38 | 196 |
| expr_393 | ExprNode | (register, 0x4068, 2) (const, 0x40, 2) | — | — |
| stmt_394 | StmtNode | branch | 0x7cea3c | 197 |
| expr_395 | ExprNode | None (ram, 0x7ceb6c, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7cea3c | 198 |
| expr_397 | ExprNode | (unique, 0x100002bf, 2) (register, 0x4068, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cea40 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x3e, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x7cea44 | 200 |
| expr_401 | ExprNode | None (ram, 0x7ceac4, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7cea44 | 201 |
| expr_403 | ExprNode | (unique, 0x100002cd, 2) (register, 0x4078, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cea48 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x8f, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x7cea4c | 203 |
| expr_407 | ExprNode | None (ram, 0x7ceacc, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ce79c | (register, 0x108, 1) = int_equal((ram, 0xdcc358, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xdcc358, 1), (const, 0x2, 1) | inferred |
| 1 | 0x7ce7a0 | if ((register, 0x108, 1)) goto (ram, 0x7ce87c, 1) |  | (ram, 0x7ce87c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7ce7d0 | if ((unique, 0x10000130, 1)) goto (ram, 0x7ce87c, 1) |  | (ram, 0x7ce87c, 1), (unique, 0x10000130, 1) | inferred |
| 3 | 0x7ce7d0 | (unique, 0x1000012a, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x1000012a, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7ce7d0 | (unique, 0x1000012d, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x1000012d, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7ce7d0 | (unique, 0x1000012e, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x1000012e, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7ce7d0 | (unique, 0x10000130, 1) = bool_or((unique, 0x10000131, 1), (unique, 0x1000012a, 1)) | (unique, 0x10000130, 1) | (unique, 0x10000131, 1), (unique, 0x1000012a, 1) | inferred |
| 7 | 0x7ce7d0 | (unique, 0x10000131, 1) = bool_or((unique, 0x1000012d, 1), (unique, 0x1000012e, 1)) | (unique, 0x10000131, 1) | (unique, 0x1000012d, 1), (unique, 0x1000012e, 1) | inferred |
| 8 | 0x7ce7d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7ce7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce868, 1) |  | (ram, 0x7ce868, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7ce7e8 | (ram, 0xdcc5e8, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc5e8, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x7ce7ec | (register, 0x4000, 8) = (ram, 0x7cec80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7cec80, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7ce7ec | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x68, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x68, 4) | inferred |
| 13 | 0x7ce7ec | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x68, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x68, 4) | inferred |
| 14 | 0x7ce7ec | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x68, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x68, 4) | inferred |
| 15 | 0x7ce7ec | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x68, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x68, 4) | inferred |
| 16 | 0x7ce7ec | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x68, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x68, 4) | inferred |
| 17 | 0x7ce7ec | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x68, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x68, 4) | inferred |
| 18 | 0x7ce7ec | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x68, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x68, 4) | inferred |
| 19 | 0x7ce7f4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7ce7fc | branch((ram, 0x7ce814, 1)) |  | (ram, 0x7ce814, 1) | inferred |
| 21 | 0x7ce800 | (register, 0x4000, 2) = (register, 0x4040, 2) - (const, 0x20, 2) | (register, 0x4000, 2) | (register, 0x4040, 2), (const, 0x20, 2) | exact |
| 22 | 0x7ce808 | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((register, 0x4000, 2), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1) | inferred |
| 23 | 0x7ce808 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xa5, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xa5, 4) | inferred |
| 24 | 0x7ce808 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0xa5, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0xa5, 4) | inferred |
| 25 | 0x7ce808 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0xa5, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0xa5, 4) | inferred |
| 26 | 0x7ce808 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0xa5, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0xa5, 4) | inferred |
| 27 | 0x7ce808 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0xa5, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0xa5, 4) | inferred |
| 28 | 0x7ce808 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0xa5, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0xa5, 4) | inferred |
| 29 | 0x7ce808 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0xa5, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0xa5, 4) | inferred |
| 30 | 0x7ce80c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x7ce810 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7ce814 | (register, 0x105, 1) = int_less((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x7ce814 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 34 | 0x7ce814 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 35 | 0x7ce814 | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0... | inferred |
| 36 | 0x7ce814 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0... | inferred |
| 37 | 0x7ce814 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0... | inferred |
| 38 | 0x7ce814 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0... | inferred |
| 39 | 0x7ce814 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0... | inferred |
| 40 | 0x7ce814 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0... | inferred |
| 41 | 0x7ce814 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0... | inferred |
| 42 | 0x7ce818 | if ((register, 0x105, 1)) goto (ram, 0x7ce82c, 1) |  | (ram, 0x7ce82c, 1), (register, 0x105, 1) | inferred |
| 43 | 0x7ce81c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 44 | 0x7ce830 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 45 | 0x7ce830 | if ((unique, 0x31500, 1)) goto (ram, 0x7cec34, 1) |  | (ram, 0x7cec34, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x7ce834 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 47 | 0x7ce838 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 48 | 0x7ce838 | if ((unique, 0x31500, 1)) goto (ram, 0x7cec34, 1) |  | (ram, 0x7cec34, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7ce83c | (unique, 0x10000283, 1) = int_equal((unique, 0x10000281, 2), (const, 0x7e, 2)) | (unique, 0x10000283, 1) | (unique, 0x10000281, 2), (const, 0x7e, 2) | inferred |
| 50 | 0x7ce840 | if ((unique, 0x10000283, 1)) goto (ram, 0x7ce858, 1) |  | (ram, 0x7ce858, 1), (unique, 0x10000283, 1) | inferred |
| 51 | 0x7ce840 | (unique, 0x10000281, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000281, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 52 | 0x7ce844 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 53 | 0x7ce844 | (unique, 0x1000029d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000029d, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x7ce848 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 55 | 0x7ce848 | (register, 0x40a0, 8) = phi((unique, 0x1000029d, 8), (unique, 0x100002a5, 8)) | (register, 0x40a0, 8) | (unique, 0x1000029d, 8), (unique, 0x100002a5, 8) | inferred |
| 56 | 0x7ce848 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 57 | 0x7ce84c | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0x7e, 2) | inferred |
| 58 | 0x7ce850 | if ((register, 0x108, 1)) goto (ram, 0x7ce848, 1) |  | (ram, 0x7ce848, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7ce850 | (unique, 0x100002a5, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002a5, 8) | (register, 0x40a0, 8) | inferred |
| 60 | 0x7ce854 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 61 | 0x7ce858 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4040, 2), (const, 0x0, 2) | inferred |
| 62 | 0x7ce858 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce814, 1) |  | (ram, 0x7ce814, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x7ce858 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 64 | 0x7ce858 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x10000281, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x10000281, 2) | inferred |
| 65 | 0x7ce85c | (register, 0x108, 1) = int_notequal((register, 0x4040, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x7e, 2) | inferred |
| 66 | 0x7ce860 | if ((register, 0x108, 1)) goto (ram, 0x7ce814, 1) |  | (ram, 0x7ce814, 1), (register, 0x108, 1) | inferred |
| 67 | 0x7ce86c | (unique, 0x31500, 1) = bool_and((unique, 0x10000124, 1), (unique, 0x10000125, 1)) | (unique, 0x31500, 1) | (unique, 0x10000124, 1), (unique, 0x10000125, 1) | inferred |
| 68 | 0x7ce86c | if ((unique, 0x31500, 1)) goto (ram, 0x7cec5c, 1) |  | (ram, 0x7cec5c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x7ce86c | (unique, 0x10000124, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x10000124, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 70 | 0x7ce86c | (unique, 0x10000125, 1) = int_equal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x10000125, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 71 | 0x7ce878 | (ram, 0xdcc5e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc5e8, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x7ce87c | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 73 | 0x7ce880 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x7ce880 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x129, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x129, 4) | inferred |
| 75 | 0x7ce880 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x129, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x129, 4) | inferred |
| 76 | 0x7ce880 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x129, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x129, 4) | inferred |
| 77 | 0x7ce880 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x129, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x129, 4) | inferred |
| 78 | 0x7ce880 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x129, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x129, 4) | inferred |
| 79 | 0x7ce880 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x129, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x129, 4) | inferred |
| 80 | 0x7ce880 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x129, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x129, 4) | inferred |
| 81 | 0x7ce884 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 82 | 0x7ce888 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 83 | 0x7ce888 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce8c4, 1) |  | (ram, 0x7ce8c4, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x7ce88c | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 85 | 0x7ce890 | (unique, 0x59b00, 4) = int_or((unique, 0x56300, 4), (const, 0xffff0000, 4)) | (unique, 0x59b00, 4) | (unique, 0x56300, 4), (const, 0xffff0000, 4) | inferred |
| 86 | 0x7ce89c | (unique, 0x3600, 1) = int_less((unique, 0x59b00, 4), (const, 0xfffffe71, 4)) | (unique, 0x3600, 1) | (unique, 0x59b00, 4), (const, 0xfffffe71, 4) | inferred |
| 87 | 0x7ce89c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 88 | 0x7ce89c | (unique, 0x3b200, 4) = copy((const, 0xfffffe70, 4)) | (unique, 0x3b200, 4) | (const, 0xfffffe70, 4) | inferred |
| 89 | 0x7ce89c | (unique, 0x3b200, 4) = phi((unique, 0x59b00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x59b00, 4), (unique, 0x3b200, 4) | inferred |
| 90 | 0x7ce8a4 | (unique, 0x79a00, 4) = (unique, 0x1000005d, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x1000005d, 4), (const, 0x2, 4) | exact |
| 91 | 0x7ce8a4 | (register, 0x40b0, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b0, 8) | (unique, 0x79a00, 4) | inferred |
| 92 | 0x7ce8a4 | (unique, 0x1000005d, 4) = int_2comp((unique, 0x3b200, 4)) | (unique, 0x1000005d, 4) | (unique, 0x3b200, 4) | inferred |
| 93 | 0x7ce8a8 | (register, 0x4040, 8) = int_mult((register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 94 | 0x7ce8ac | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 95 | 0x7ce8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | inferred |
| 96 | 0x7ce8b8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 97 | 0x7ce8b8 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x159, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x159, 4) | inferred |
| 98 | 0x7ce8b8 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x159, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x159, 4) | inferred |
| 99 | 0x7ce8b8 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x159, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x159, 4) | inferred |
| 100 | 0x7ce8b8 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x159, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x159, 4) | inferred |
| 101 | 0x7ce8b8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x159, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x159, 4) | inferred |
| 102 | 0x7ce8b8 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x159, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x159, 4) | inferred |
| 103 | 0x7ce8b8 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x159, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x159, 4) | inferred |
| 104 | 0x7ce8bc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 105 | 0x7ce8c0 | branch((ram, 0x7ce8c8, 1)) |  | (ram, 0x7ce8c8, 1) | inferred |
| 106 | 0x7ce8c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x7ce8c8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 108 | 0x7ce8c8 | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | inferred |
| 109 | 0x7ce8c8 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 110 | 0x7ce8c8 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 111 | 0x7ce8c8 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 112 | 0x7ce8c8 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 113 | 0x7ce8c8 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 114 | 0x7ce8c8 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 115 | 0x7ce8e4 | (register, 0x4050, 8) = int_zext((ram, 0xafca3c, 2)) | (register, 0x4050, 8) | (ram, 0xafca3c, 2) | inferred |
| 116 | 0x7ce8ec | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 117 | 0x7ce8f8 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xafb0bc, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xafb0bc, 8) | inferred |
| 118 | 0x7ce8f8 | (register, 0x40b8, 8) = ptradd((unique, 0x1000014e, 8), (register, 0x4050, 8), (const, 0x44, 8)) | (register, 0x40b8, 8) | (unique, 0x1000014e, 8), (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 119 | 0x7ce8fc | (unique, 0x1000013d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000013d, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x7ce900 | (unique, 0x1000014b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000014b, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x7ce904 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc70, 8) | inferred |
| 122 | 0x7ce908 | (register, 0x5120, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x41a00000, 4)) | (register, 0x5120, 4) | (ram, 0xdcc32c, 4), (const, 0x41a00000, 4) | inferred |
| 123 | 0x7ce90c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x7ce928 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xafb0bc, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xafb0bc, 8) | inferred |
| 125 | 0x7ce928 | (unique, 0x10000236, 8) = ptradd((unique, 0x10000166, 8), (register, 0x4050, 8), (const, 0x44, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000166, 8), (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 126 | 0x7ce928 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x22, 8)) | (unique, 0x23700, 8) | (unique, 0x10000236, 8), (const, 0x22, 8) | inferred |
| 127 | 0x7ce92c | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xafb0bc, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xafb0bc, 8) | inferred |
| 128 | 0x7ce92c | (unique, 0x10000246, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4050, 8), (const, 0x44, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000156, 8), (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 129 | 0x7ce92c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000246, 8), (const, 0x1c, 8) | inferred |
| 130 | 0x7ce930 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xafb0bc, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xafb0bc, 8) | inferred |
| 131 | 0x7ce930 | (unique, 0x10000256, 8) = ptradd((unique, 0x10000176, 8), (register, 0x4050, 8), (const, 0x44, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000176, 8), (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 132 | 0x7ce930 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000256, 8), (const, 0x28, 8) | inferred |
| 133 | 0x7ce938 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 134 | 0x7ce938 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 135 | 0x7ce93c | branch((ram, 0x7ceba8, 1)) |  | (ram, 0x7ceba8, 1) | inferred |
| 136 | 0x7ce940 | (unique, 0x1000013c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000013c, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x7ce944 | branch((ram, 0x7ceba8, 1)) |  | (ram, 0x7ceba8, 1) | inferred |
| 138 | 0x7ce950 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x20, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 139 | 0x7ce958 | (unique, 0x10000113, 1) = bool_and((unique, 0x1000013a, 1), (register, 0x108, 1)) | (unique, 0x10000113, 1) | (unique, 0x1000013a, 1), (register, 0x108, 1) | inferred |
| 140 | 0x7ce95c | (unique, 0x10000114, 1) = bool_and((unique, 0x10000113, 1), (register, 0x108, 1)) | (unique, 0x10000114, 1) | (unique, 0x10000113, 1), (register, 0x108, 1) | inferred |
| 141 | 0x7ce960 | if ((unique, 0x10000114, 1)) goto (ram, 0x7cec34, 1) |  | (ram, 0x7cec34, 1), (unique, 0x10000114, 1) | inferred |
| 142 | 0x7ce964 | (unique, 0x22400, 2) = (unique, 0x4a500, 2) - (const, 0x20, 2) | (unique, 0x22400, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | exact |
| 143 | 0x7ce968 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 144 | 0x7ce968 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce9d4, 1) |  | (ram, 0x7ce9d4, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x7ce970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 146 | 0x7ce974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 147 | 0x7ce978 | (register, 0x108, 1) = int_notequal((unique, 0x22400, 2), (const, 0x3f, 2)) | (register, 0x108, 1) | (unique, 0x22400, 2), (const, 0x3f, 2) | inferred |
| 148 | 0x7ce97c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 149 | 0x7ce97c | (unique, 0x10000285, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7ce980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 151 | 0x7ce984 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x7ce984 | (unique, 0x3b200, 2) = phi((unique, 0x100002ad, 2), (unique, 0x100002af, 2)) | (unique, 0x3b200, 2) | (unique, 0x100002ad, 2), (unique, 0x100002af, 2) | inferred |
| 153 | 0x7ce984 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 154 | 0x7ce984 | (unique, 0x100002ad, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002ad, 2) | (unique, 0x3b200, 2) | inferred |
| 155 | 0x7ce984 | (unique, 0x100002af, 2) = copy((unique, 0x22400, 2)) | (unique, 0x100002af, 2) | (unique, 0x22400, 2) | inferred |
| 156 | 0x7ce988 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 157 | 0x7ce98c | if ((register, 0x108, 1)) goto (ram, 0x7cea10, 1) |  | (ram, 0x7cea10, 1), (register, 0x108, 1) | inferred |
| 158 | 0x7ce990 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 159 | 0x7ce994 | if ((register, 0x108, 1)) goto (ram, 0x7cea28, 1) |  | (ram, 0x7cea28, 1), (register, 0x108, 1) | inferred |
| 160 | 0x7ce998 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x7ce9a0 | (register, 0x4070, 4) = copy((const, 0x2, 4)) | (register, 0x4070, 4) | (const, 0x2, 4) | inferred |
| 162 | 0x7ce9a4 | (register, 0x4078, 2) = copy((const, 0x3e, 2)) | (register, 0x4078, 2) | (const, 0x3e, 2) | inferred |
| 163 | 0x7ce9a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 164 | 0x7ce9a8 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 165 | 0x7ce9a8 | (register, 0x4078, 2) = phi((register, 0x4078, 2), (register, 0x4078, 2)) | (register, 0x4078, 2) | (register, 0x4078, 2), (register, 0x4078, 2) | inferred |
| 166 | 0x7ce9b0 | (unique, 0x2800, 1) = int_less((unique, 0x3b200, 2), (const, 0x3e, 2)) | (unique, 0x2800, 1) | (unique, 0x3b200, 2), (const, 0x3e, 2) | inferred |
| 167 | 0x7ce9b0 | if ((unique, 0x2800, 1)) goto (ram, 0x7cea40, 1) |  | (ram, 0x7cea40, 1), (unique, 0x2800, 1) | inferred |
| 168 | 0x7ce9b4 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x6, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x6, 2) | inferred |
| 169 | 0x7ce9b8 | if ((register, 0x108, 1)) goto (ram, 0x7ceab4, 1) |  | (ram, 0x7ceab4, 1), (register, 0x108, 1) | inferred |
| 170 | 0x7ce9bc | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x1f, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x1f, 2) | inferred |
| 171 | 0x7ce9c0 | if ((register, 0x108, 1)) goto (ram, 0x7ceacc, 1) |  | (ram, 0x7ceacc, 1), (register, 0x108, 1) | inferred |
| 172 | 0x7ce9c4 | (unique, 0x22f00, 2) = copy((const, 0x5b, 2)) | (unique, 0x22f00, 2) | (const, 0x5b, 2) | inferred |
| 173 | 0x7ce9c8 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 174 | 0x7ce9c8 | (unique, 0x100002b1, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002b1, 2) | (unique, 0x22f00, 2) | inferred |
| 175 | 0x7ce9cc | (unique, 0x1000013b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000013b, 1) | (const, 0x1, 1) | inferred |
| 176 | 0x7ce9d0 | branch((ram, 0x7ceba8, 1)) |  | (ram, 0x7ceba8, 1) | inferred |
| 177 | 0x7ce9e8 | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((unique, 0x22400, 2), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (unique, 0x22400, 2), (const, 0x0, 1) | inferred |
| 178 | 0x7ce9e8 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x463, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x463, 4) | inferred |
| 179 | 0x7ce9e8 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x463, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x463, 4) | inferred |
| 180 | 0x7ce9e8 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x463, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x463, 4) | inferred |
| 181 | 0x7ce9e8 | (ram, 0xdcc5e8, 1) = indirect((ram, 0xdcc5e8, 1), (const, 0x463, 4)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (const, 0x463, 4) | inferred |
| 182 | 0x7ce9e8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x463, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x463, 4) | inferred |
| 183 | 0x7ce9e8 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x463, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x463, 4) | inferred |
| 184 | 0x7ce9e8 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x463, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x463, 4) | inferred |
| 185 | 0x7cea0c | branch((ram, 0x7ceb9c, 1)) |  | (ram, 0x7ceb9c, 1) | inferred |
| 186 | 0x7cea14 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x1a, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x1a, 2) | inferred |
| 187 | 0x7cea18 | if ((register, 0x108, 1)) goto (ram, 0x7cea58, 1) |  | (ram, 0x7cea58, 1), (register, 0x108, 1) | inferred |
| 188 | 0x7cea1c | (unique, 0x22f00, 2) = copy((const, 0x9a, 2)) | (unique, 0x22f00, 2) | (const, 0x9a, 2) | inferred |
| 189 | 0x7cea20 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 190 | 0x7cea24 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 191 | 0x7cea24 | (unique, 0x100002c1, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002c1, 2) | (unique, 0x22f00, 2) | inferred |
| 192 | 0x7cea2c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x91, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x91, 2) | inferred |
| 193 | 0x7cea30 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 194 | 0x7cea30 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 195 | 0x7cea34 | if ((register, 0x108, 1)) goto (ram, 0x7cea70, 1) |  | (ram, 0x7cea70, 1), (register, 0x108, 1) | inferred |
| 196 | 0x7cea38 | (register, 0x4068, 2) = copy((const, 0x40, 2)) | (register, 0x4068, 2) | (const, 0x40, 2) | inferred |
| 197 | 0x7cea3c | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 198 | 0x7cea3c | (unique, 0x100002bf, 2) = copy((register, 0x4068, 2)) | (unique, 0x100002bf, 2) | (register, 0x4068, 2) | inferred |
| 199 | 0x7cea40 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 2), (const, 0x3e, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x3e, 2) | inferred |
| 200 | 0x7cea44 | if ((register, 0x108, 1)) goto (ram, 0x7ceac4, 1) |  | (ram, 0x7ceac4, 1), (register, 0x108, 1) | inferred |
| 201 | 0x7cea44 | (unique, 0x100002cd, 2) = copy((register, 0x4078, 2)) | (unique, 0x100002cd, 2) | (register, 0x4078, 2) | inferred |
| 202 | 0x7cea48 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 2), (const, 0x8f, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x8f, 2) | inferred |
| 203 | 0x7cea4c | if ((register, 0x108, 1)) goto (ram, 0x7ceacc, 1) |  | (ram, 0x7ceacc, 1), (register, 0x108, 1) | inferred |
| 204 | 0x7cea50 | (register, 0x4068, 2) = copy((const, 0xcd, 2)) | (register, 0x4068, 2) | (const, 0xcd, 2) | inferred |
| 205 | 0x7cea54 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 206 | 0x7cea54 | (unique, 0x100002bd, 2) = copy((register, 0x4068, 2)) | (unique, 0x100002bd, 2) | (register, 0x4068, 2) | inferred |
| 207 | 0x7cea58 | (unique, 0x24300, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x3b200, 2), (const, 0xfffe, 2) | inferred |
| 208 | 0x7cea5c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x8, 2) | inferred |
| 209 | 0x7cea60 | if ((register, 0x108, 1)) goto (ram, 0x7cea7c, 1) |  | (ram, 0x7cea7c, 1), (register, 0x108, 1) | inferred |
| 210 | 0x7cea64 | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x56, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x56, 2) | exact |
| 211 | 0x7cea68 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 212 | 0x7cea6c | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 213 | 0x7cea6c | (unique, 0x100002c3, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002c3, 2) | (unique, 0x22f00, 2) | inferred |
| 214 | 0x7cea74 | (unique, 0x3600, 1) = int_less((unique, 0x3b200, 2), (const, 0x9c, 2)) | (unique, 0x3600, 1) | (unique, 0x3b200, 2), (const, 0x9c, 2) | inferred |
| 215 | 0x7cea74 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 216 | 0x7cea74 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 217 | 0x7cea74 | (unique, 0x100002d7, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002d7, 2) | (unique, 0x3b200, 2) | inferred |
| 218 | 0x7cea74 | (unique, 0x100002d9, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002d9, 2) | (unique, 0x3b200, 2) | inferred |
| 219 | 0x7cea84 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 220 | 0x7cea88 | (register, 0x4070, 4) = copy((const, 0x1, 4)) | (register, 0x4070, 4) | (const, 0x1, 4) | inferred |
| 221 | 0x7cea90 | (register, 0x4078, 2) = copy((const, 0x20, 2)) | (register, 0x4078, 2) | (const, 0x20, 2) | inferred |
| 222 | 0x7ceaa0 | (register, 0x4068, 2) = copy((const, 0xce, 2)) | (register, 0x4068, 2) | (const, 0xce, 2) | inferred |
| 223 | 0x7ceaa4 | goto *((unique, 0x3b200, 2)) |  | (unique, 0x3b200, 2) | inferred |
| 224 | 0x7ceaa4 | (unique, 0x100002c5, 2) = copy((register, 0x4068, 2)) | (unique, 0x100002c5, 2) | (register, 0x4068, 2) | inferred |
| 225 | 0x7ceaa8 | (register, 0x4068, 2) = copy((const, 0xd0, 2)) | (register, 0x4068, 2) | (const, 0xd0, 2) | inferred |
| 226 | 0x7ceaac | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 227 | 0x7ceab0 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 228 | 0x7ceab0 | (unique, 0x100002cb, 2) = copy((register, 0x4068, 2)) | (unique, 0x100002cb, 2) | (register, 0x4068, 2) | inferred |
| 229 | 0x7ceab4 | (unique, 0x22f00, 2) = copy((const, 0xa, 2)) | (unique, 0x22f00, 2) | (const, 0xa, 2) | inferred |
| 230 | 0x7ceab8 | (register, 0x108, 1) = int_notequal((register, 0x4070, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x2, 4) | inferred |
| 231 | 0x7ceabc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x7ceabc | (unique, 0x100002cf, 2) = copy((register, 0x4018, 2)) | (unique, 0x100002cf, 2) | (register, 0x4018, 2) | inferred |
| 233 | 0x7ceabc | (unique, 0x100002d1, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002d1, 2) | (unique, 0x22f00, 2) | inferred |
| 234 | 0x7ceacc | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x10, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x10, 2) | exact |
| 235 | 0x7cead8 | (unique, 0x1d00, 1) = int_less((unique, 0x100002e5, 2), (const, 0xa, 2)) | (unique, 0x1d00, 1) | (unique, 0x100002e5, 2), (const, 0xa, 2) | inferred |
| 236 | 0x7cead8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ceae4, 1) |  | (ram, 0x7ceae4, 1), (unique, 0x1d00, 1) | inferred |
| 237 | 0x7cead8 | (unique, 0x100002e5, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100002e5, 2) | (unique, 0x78c00, 2) | inferred |
| 238 | 0x7ceadc | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x80, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x80, 2) | exact |
| 239 | 0x7ceae0 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 240 | 0x7ceae0 | (unique, 0x100002b3, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002b3, 2) | (unique, 0x22f00, 2) | inferred |
| 241 | 0x7ceae4 | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x21, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x21, 2) | exact |
| 242 | 0x7ceaf0 | (unique, 0x1d00, 1) = int_less((unique, 0x100002e7, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x100002e7, 2), (const, 0x1a, 2) | inferred |
| 243 | 0x7ceaf0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ceafc, 1) |  | (ram, 0x7ceafc, 1), (unique, 0x1d00, 1) | inferred |
| 244 | 0x7ceaf0 | (unique, 0x100002e7, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100002e7, 2) | (unique, 0x78c00, 2) | inferred |
| 245 | 0x7ceaf4 | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x7a, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x7a, 2) | exact |
| 246 | 0x7ceaf8 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 247 | 0x7ceaf8 | (unique, 0x100002b5, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002b5, 2) | (unique, 0x22f00, 2) | inferred |
| 248 | 0x7ceafc | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x41, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x41, 2) | exact |
| 249 | 0x7ceb08 | (unique, 0x1d00, 1) = int_less((unique, 0x100002e9, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x100002e9, 2), (const, 0x1a, 2) | inferred |
| 250 | 0x7ceb08 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ceb2c, 1) |  | (ram, 0x7ceb2c, 1), (unique, 0x1d00, 1) | inferred |
| 251 | 0x7ceb08 | (unique, 0x100002e9, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100002e9, 2) | (unique, 0x78c00, 2) | inferred |
| 252 | 0x7ceb0c | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x5a, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x5a, 2) | exact |
| 253 | 0x7ceb10 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 254 | 0x7ceb10 | (unique, 0x100002b7, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002b7, 2) | (unique, 0x22f00, 2) | inferred |
| 255 | 0x7ceb14 | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x59, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x59, 2) | exact |
| 256 | 0x7ceb18 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 257 | 0x7ceb1c | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 258 | 0x7ceb1c | (unique, 0x100002c9, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002c9, 2) | (unique, 0x22f00, 2) | inferred |
| 259 | 0x7ceb20 | (register, 0x4068, 2) = copy((const, 0xcf, 2)) | (register, 0x4068, 2) | (const, 0xcf, 2) | inferred |
| 260 | 0x7ceb24 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 261 | 0x7ceb28 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 262 | 0x7ceb28 | (unique, 0x100002c7, 2) = copy((register, 0x4068, 2)) | (unique, 0x100002c7, 2) | (register, 0x4068, 2) | inferred |
| 263 | 0x7ceb2c | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x60, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x60, 2) | exact |
| 264 | 0x7ceb38 | (unique, 0x1d00, 1) = int_less((unique, 0x100002eb, 2), (const, 0x17, 2)) | (unique, 0x1d00, 1) | (unique, 0x100002eb, 2), (const, 0x17, 2) | inferred |
| 265 | 0x7ceb38 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ceb44, 1) |  | (ram, 0x7ceb44, 1), (unique, 0x1d00, 1) | inferred |
| 266 | 0x7ceb38 | (unique, 0x100002eb, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100002eb, 2) | (unique, 0x78c00, 2) | inferred |
| 267 | 0x7ceb3c | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x55, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x55, 2) | exact |
| 268 | 0x7ceb40 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 269 | 0x7ceb40 | (unique, 0x100002b9, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002b9, 2) | (unique, 0x22f00, 2) | inferred |
| 270 | 0x7ceb44 | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x77, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x77, 2) | exact |
| 271 | 0x7ceb50 | (unique, 0x1d00, 1) = int_less((unique, 0x100002ed, 2), (const, 0x16, 2)) | (unique, 0x1d00, 1) | (unique, 0x100002ed, 2), (const, 0x16, 2) | inferred |
| 272 | 0x7ceb50 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ceb5c, 1) |  | (ram, 0x7ceb5c, 1), (unique, 0x1d00, 1) | inferred |
| 273 | 0x7ceb50 | (unique, 0x100002ed, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100002ed, 2) | (unique, 0x78c00, 2) | inferred |
| 274 | 0x7ceb54 | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x3e, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x3e, 2) | exact |
| 275 | 0x7ceb58 | branch((ram, 0x7ceb6c, 1)) |  | (ram, 0x7ceb6c, 1) | inferred |
| 276 | 0x7ceb58 | (unique, 0x100002bb, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002bb, 2) | (unique, 0x22f00, 2) | inferred |
| 277 | 0x7ceb5c | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x8d, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x8d, 2) | exact |
| 278 | 0x7ceb64 | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x100002ef, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x100002ef, 2) | inferred |
| 279 | 0x7ceb64 | (unique, 0x100002ef, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100002ef, 2) | (unique, 0x78c00, 2) | inferred |
| 280 | 0x7ceb68 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 281 | 0x7ceb68 | (unique, 0x100002d3, 2) = copy((register, 0x40c0, 2)) | (unique, 0x100002d3, 2) | (register, 0x40c0, 2) | inferred |
| 282 | 0x7ceb68 | (unique, 0x100002d5, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002d5, 2) | (unique, 0x3b200, 2) | inferred |
| 283 | 0x7ceb6c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 284 | 0x7ceb6c | (register, 0x4068, 2) = phi((unique, 0x100002b1, 2), (unique, 0x100002b3, 2), (unique, 0x100002b5, 2), (unique, 0x100002b7, 2), (unique, 0x100002b9, 2), (unique, 0x100002bb, 2), (unique, 0x100002bd, 2), (unique, 0x100002bf, 2), (unique, 0x100002c1, 2), (unique, 0x100002c3, 2), (unique, 0x100002c5, 2), (unique, 0x100002c7, 2), (unique, 0x100002c9, 2), (unique, 0x100002cb, 2), (unique, 0x100002cd, 2), (unique, 0x100002cf, 2), (unique, 0x100002d1, 2), (unique, 0x100002d3, 2), (unique, 0x100002d5, 2), (unique, 0x100002d7, 2), (unique, 0x100002d9, 2)) | (register, 0x4068, 2) | (unique, 0x100002b1, 2), (unique, 0x100002b3, 2), (unique, 0x100002... | inferred |
| 285 | 0x7ceb6c | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 286 | 0x7ceb70 | (register, 0x4058, 8) = int_zext((register, 0x4068, 2)) | (register, 0x4058, 8) | (register, 0x4068, 2) | inferred |
| 287 | 0x7ceb74 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 288 | 0x7ceb78 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 289 | 0x7ceb78 | (unique, 0x10000266, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x4050, 8), (const, 0xd2, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000018e, 8), (register, 0x4050, 8), (const, 0xd2, 8) | inferred |
| 290 | 0x7ceb78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000266, 8), (const, 0xd1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000266, 8), (const, 0xd1, 8) | inferred |
| 291 | 0x7ceb7c | (unique, 0x100001fe, 8) = ptradd((unique, 0x10000186, 8), (register, 0x4050, 8), (const, 0xd2, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000186, 8), (register, 0x4050, 8), (const, 0xd2, 8) | inferred |
| 292 | 0x7ceb7c | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7ceb7c | (unique, 0x24100, 8) = ptradd((unique, 0x10000206, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000206, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 294 | 0x7ceb80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 295 | 0x7ceb80 | (unique, 0x3b500, 8) = phi((unique, 0x1000028d, 8), (unique, 0x10000295, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028d, 8), (unique, 0x10000295, 8) | inferred |
| 296 | 0x7ceb80 | (unique, 0x1000028d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028d, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x7ceb80 | (unique, 0x10000295, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000295, 8) | (unique, 0x24100, 8) | inferred |
| 298 | 0x7ceb84 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 299 | 0x7ceb84 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 300 | 0x7ceb88 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 301 | 0x7ceb8c | (register, 0x5040, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5040, 4) | (unique, 0x7c200, 4) | inferred |
| 302 | 0x7ceb90 | (unique, 0x100002f1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100002f1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x7ceb90 | (register, 0x5020, 4) = cast((unique, 0x100002f1, 4)) | (register, 0x5020, 4) | (unique, 0x100002f1, 4) | inferred |
| 304 | 0x7ceb94 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x7ceb98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x7ceb9c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x7ceb9c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 308 | 0x7ceb9c | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | inferred |
| 309 | 0x7ceb9c | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 310 | 0x7ceb9c | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 311 | 0x7ceb9c | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 312 | 0x7ceb9c | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 313 | 0x7ceb9c | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 314 | 0x7ceb9c | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 315 | 0x7ceba0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 316 | 0x7ceba4 | (unique, 0x1000014a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000014a, 1) | (const, 0x1, 1) | inferred |
| 317 | 0x7ceba8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 318 | 0x7ceba8 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 319 | 0x7ceba8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 320 | 0x7ceba8 | (unique, 0x1000013a, 1) = phi((unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (unique, 0x1000013b, 1), (unique, 0x1000013a, 1)) | (unique, 0x1000013a, 1) | (unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (unique, 0x100001... | inferred |
| 321 | 0x7ceba8 | (unique, 0x10000149, 1) = phi((unique, 0x1000014b, 1), (unique, 0x10000148, 1), (unique, 0x10000146, 1), (unique, 0x1000014a, 1)) | (unique, 0x10000149, 1) | (unique, 0x1000014b, 1), (unique, 0x10000148, 1), (unique, 0x100001... | inferred |
| 322 | 0x7ceba8 | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0... | inferred |
| 323 | 0x7ceba8 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0... | inferred |
| 324 | 0x7ceba8 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0xdcc358, 1), (ram, 0... | inferred |
| 325 | 0x7ceba8 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (ram, 0... | inferred |
| 326 | 0x7ceba8 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0... | inferred |
| 327 | 0x7ceba8 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0... | inferred |
| 328 | 0x7ceba8 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0... | inferred |
| 329 | 0x7ceba8 | (register, 0x4018, 2) = copy((const, 0xce, 2)) | (register, 0x4018, 2) | (const, 0xce, 2) | inferred |
| 330 | 0x7ceba8 | (register, 0x40c0, 2) = copy((const, 0xcc, 2)) | (register, 0x40c0, 2) | (const, 0xcc, 2) | inferred |
| 331 | 0x7cebac | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 332 | 0x7cebac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x7cebac | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 334 | 0x7cebac | (unique, 0x10000145, 1) = phi((unique, 0x10000149, 1), (unique, 0x10000148, 1)) | (unique, 0x10000145, 1) | (unique, 0x10000149, 1), (unique, 0x10000148, 1) | inferred |
| 335 | 0x7cebac | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 336 | 0x7cebb8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x20, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 337 | 0x7cebc0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 338 | 0x7cebc0 | if ((unique, 0x31500, 1)) goto (ram, 0x7cec34, 1) |  | (ram, 0x7cec34, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x7cebc8 | if ((unique, 0x10000119, 1)) goto (ram, 0x7cec34, 1) |  | (ram, 0x7cec34, 1), (unique, 0x10000119, 1) | inferred |
| 340 | 0x7cebc8 | (unique, 0x10000119, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000119, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 341 | 0x7cebd0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 342 | 0x7cebd4 | if ((register, 0x108, 1)) goto (ram, 0x7ce948, 1) |  | (ram, 0x7ce948, 1), (register, 0x108, 1) | inferred |
| 343 | 0x7cebdc | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 344 | 0x7cebdc | if ((unique, 0x31300, 1)) goto (ram, 0x7cebec, 1) |  | (ram, 0x7cebec, 1), (unique, 0x31300, 1) | inferred |
| 345 | 0x7cebe8 | (unique, 0x31300, 1) = bool_or((unique, 0x10000145, 1), (unique, 0x1000013a, 1)) | (unique, 0x31300, 1) | (unique, 0x10000145, 1), (unique, 0x1000013a, 1) | inferred |
| 346 | 0x7cebe8 | if ((unique, 0x31300, 1)) goto (ram, 0x7cec34, 1) |  | (ram, 0x7cec34, 1), (unique, 0x31300, 1) | inferred |
| 347 | 0x7cebec | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 348 | 0x7cebec | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 349 | 0x7cebf0 | (register, 0x108, 1) = int_equal((unique, 0x4a700, 2), (const, 0x6d, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0x6d, 2) | inferred |
| 350 | 0x7cebf4 | if ((register, 0x108, 1)) goto (ram, 0x7cec08, 1) |  | (ram, 0x7cec08, 1), (register, 0x108, 1) | inferred |
| 351 | 0x7cebf8 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 352 | 0x7cebfc | (unique, 0x10000147, 1) = copy((const, 0x1, 1)) | (unique, 0x10000147, 1) | (const, 0x1, 1) | inferred |
| 353 | 0x7cec00 | branch((ram, 0x7cec08, 1)) |  | (ram, 0x7cec08, 1) | inferred |
| 354 | 0x7cec04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 355 | 0x7cec08 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x7cec08 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 357 | 0x7cec08 | (unique, 0x10000146, 1) = phi((unique, 0x10000145, 1), (unique, 0x10000147, 1), (unique, 0x10000146, 1)) | (unique, 0x10000146, 1) | (unique, 0x10000145, 1), (unique, 0x10000147, 1), (unique, 0x100001... | inferred |
| 358 | 0x7cec08 | (register, 0x4048, 2) = phi((unique, 0x4a700, 2), (unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4a700, 2), (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 359 | 0x7cec0c | (register, 0x108, 1) = int_notequal((register, 0x4048, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (register, 0x4048, 2), (const, 0x7e, 2) | inferred |
| 360 | 0x7cec10 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 361 | 0x7cec14 | if ((register, 0x108, 1)) goto (ram, 0x7cec04, 1) |  | (ram, 0x7cec04, 1), (register, 0x108, 1) | inferred |
| 362 | 0x7cec1c | if ((unique, 0x10000146, 1)) goto (ram, 0x7ce9cc, 1) |  | (ram, 0x7ce9cc, 1), (unique, 0x10000146, 1) | inferred |
| 363 | 0x7cec20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 364 | 0x7cec24 | (unique, 0x10000148, 1) = copy((const, 0x0, 1)) | (unique, 0x10000148, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x7cec28 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 366 | 0x7cec2c | if ((register, 0x108, 1)) goto (ram, 0x7cebac, 1) |  | (ram, 0x7cebac, 1), (register, 0x108, 1) | inferred |
| 367 | 0x7cec58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 368 | 0x7cec58 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 369 | 0x7cec58 | (ram, 0xafca3c, 2) = copy((ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2) | inferred |
| 370 | 0x7cec58 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 371 | 0x7cec58 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 372 | 0x7cec58 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 373 | 0x7cec58 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 374 | 0x7cec58 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 375 | 0x7cec58 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 376 | 0x7cec58 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 377 | 0x7cec58 | (ram, 0xafca3c, 2) = copy((ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2) | inferred |
| 378 | 0x7cec58 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 379 | 0x7cec58 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 380 | 0x7cec58 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 381 | 0x7cec58 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 382 | 0x7cec58 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 383 | 0x7cec58 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 384 | 0x7cec58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 385 | 0x7cec58 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 386 | 0x7cec58 | (ram, 0xafca3c, 2) = copy((ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2) | inferred |
| 387 | 0x7cec58 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 388 | 0x7cec58 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 389 | 0x7cec58 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 390 | 0x7cec58 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 391 | 0x7cec58 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 392 | 0x7cec58 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 393 | 0x7cec58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 394 | 0x7cec58 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 395 | 0x7cec58 | (ram, 0xafca3c, 2) = copy((ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2) | inferred |
| 396 | 0x7cec58 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 397 | 0x7cec58 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 398 | 0x7cec58 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 399 | 0x7cec58 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 400 | 0x7cec58 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 401 | 0x7cec58 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 402 | 0x7cec58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 403 | 0x7cec58 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 404 | 0x7cec58 | (ram, 0xafca3c, 2) = copy((ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2) | inferred |
| 405 | 0x7cec58 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 406 | 0x7cec58 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 407 | 0x7cec58 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 408 | 0x7cec58 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 409 | 0x7cec58 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 410 | 0x7cec58 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 411 | 0x7cec58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 412 | 0x7cec5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 413 | 0x7cec60 | (unique, 0x10000278, 1) = int_notequal((unique, 0x10000276, 2), (const, 0x0, 2)) | (unique, 0x10000278, 1) | (unique, 0x10000276, 2), (const, 0x0, 2) | inferred |
| 414 | 0x7cec60 | if ((unique, 0x10000278, 1)) goto (ram, 0x7ce870, 1) |  | (ram, 0x7ce870, 1), (unique, 0x10000278, 1) | inferred |
| 415 | 0x7cec60 | (unique, 0x10000276, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x10000276, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 416 | 0x7cec60 | (unique, 0x10000279, 8) = phi((unique, 0x100002db, 8), (register, 0x4040, 8)) | (unique, 0x10000279, 8) | (unique, 0x100002db, 8), (register, 0x4040, 8) | inferred |
| 417 | 0x7cec60 | (unique, 0x100002db, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8) | inferred |
| 418 | 0x7cec64 | (register, 0x4040, 8) = ptradd((unique, 0x10000279, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000279, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 419 | 0x7cec70 | (unique, 0x1d00, 1) = int_less((const, 0x7f, 2), (unique, 0x10000276, 2)) | (unique, 0x1d00, 1) | (const, 0x7f, 2), (unique, 0x10000276, 2) | inferred |
| 420 | 0x7cec70 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ce7d8, 1) |  | (ram, 0x7ce7d8, 1), (unique, 0x1d00, 1) | inferred |
| 421 | 0x7cec74 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -920 | local_398 | undefined8 | local | 0 | 0 | 0 |
| -912 | local_390 | undefined2 | local | 0 | 0 | 0 |
| -910 | local_38e | undefined2 | local | 0 | 0 | 0 |
| -904 | local_388 | undefined2 | local | 0 | 0 | 0 |
| -902 | local_386 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce760\n0x7ce7a0"]
    BB1["Block 1\n0x7ce7a4\n0x7ce7d0"]
    BB2["Block 2\n0x7ce7d4\n0x7ce7d4"]
    BB3["Block 3\n0x7ce868\n0x7ce86c"]
    BB4["Block 4\n0x7cec5c\n0x7cec60"]
    BB5["Block 5\n0x7cec60\n0x7cec60"]
    BB6["Block 6\n0x7cec68\n0x7cec70"]
    BB7["Block 7\n0x7ce7d8\n0x7ce7fc"]
    BB8["Block 8\n0x7ce814\n0x7ce818"]
    BB9["Block 9\n0x7ce82c\n0x7ce830"]
    BB10["Block 10\n0x7ce834\n0x7ce838"]
    BB11["Block 11\n0x7cec34\n0x7cec58"]
    BB12["Block 12\n0x7ce81c\n0x7ce824"]
    BB13["Block 13\n0x7ce840\n0x7ce840"]
    BB14["Block 14\n0x7ce844\n0x7ce844"]
    BB15["Block 15\n0x7ce848\n0x7ce850"]
    BB16["Block 16\n0x7ce854\n0x7ce854"]
    BB17["Block 17\n0x7ce858\n0x7ce858"]
    BB18["Block 18\n0x7ce85c\n0x7ce860"]
    BB19["Block 19\n0x7ce800\n0x7ce864"]
    BB20["Block 20\n0x7cec74\n0x7cec78"]
    BB21["Block 21\n0x7ce870\n0x7ce878"]
    BB22["Block 22\n0x7ce87c\n0x7ce888"]
    BB23["Block 23\n0x7ce8c4\n0x7ce8c4"]
    BB24["Block 24\n0x7ce88c\n0x7ce89c"]
    BB25["Block 25\n0x7ce89c\n0x7ce89c"]
    BB26["Block 26\n0x7ce89c\n0x7ce8c0"]
    BB27["Block 27\n0x7ce8c8\n0x7ce93c"]
    BB28["Block 28\n0x7ceba8\n0x7ceba8"]
    BB29["Block 29\n0x7cebac\n0x7cebc0"]
    BB30["Block 30\n0x7cec34\n0x7cec58"]
    BB31["Block 31\n0x7cebc4\n0x7cebc8"]
    BB32["Block 32\n0x7cec34\n0x7cec58"]
    BB33["Block 33\n0x7cebcc\n0x7cebd4"]
    BB34["Block 34\n0x7ce948\n0x7ce960"]
    BB35["Block 35\n0x7cec34\n0x7cec58"]
    BB36["Block 36\n0x7ce964\n0x7ce968"]
    BB37["Block 37\n0x7ce9d4\n0x7cea0c"]
    BB38["Block 38\n0x7ce96c\n0x7ce984"]
    BB39["Block 39\n0x7ce984\n0x7ce984"]
    BB40["Block 40\n0x7ce984\n0x7ce98c"]
    BB41["Block 41\n0x7cea10\n0x7cea18"]
    BB42["Block 42\n0x7cea58\n0x7cea60"]
    BB43["Block 43\n0x7cea7c\n0x7ceaa4"]
    BB44["Block 44\n0x7ceb20\n0x7ceb28"]
    BB45["Block 45\n0x7ceb14\n0x7ceb1c"]
    BB46["Block 46\n0x7ceaa8\n0x7ceab0"]
    BB47["Block 47\n0x7cea64\n0x7cea6c"]
    BB48["Block 48\n0x7cea1c\n0x7cea24"]
    BB49["Block 49\n0x7ce990\n0x7ce994"]
    BB50["Block 50\n0x7ce998\n0x7ce9a4"]
    BB51["Block 51\n0x7ce9a8\n0x7ce9b0"]
    BB52["Block 52\n0x7cea40\n0x7cea44"]
    BB53["Block 53\n0x7cea48\n0x7cea4c"]
    BB54["Block 54\n0x7cea50\n0x7cea54"]
    BB55["Block 55\n0x7ce9b4\n0x7ce9b8"]
    BB56["Block 56\n0x7ceab4\n0x7ceabc"]
    BB57["Block 57\n0x7ceabc\n0x7ceabc"]
    BB58["Block 58\n0x7ce9bc\n0x7ce9c0"]
    BB59["Block 59\n0x7ceacc\n0x7cead8"]
    BB60["Block 60\n0x7ceae4\n0x7ceaf0"]
    BB61["Block 61\n0x7ceafc\n0x7ceb08"]
    BB62["Block 62\n0x7ceb2c\n0x7ceb38"]
    BB63["Block 63\n0x7ceb44\n0x7ceb50"]
    BB64["Block 64\n0x7ceb5c\n0x7ceb68"]
    BB65["Block 65\n0x7ceb68\n0x7ceb68"]
    BB66["Block 66\n0x7ceb54\n0x7ceb58"]
    BB67["Block 67\n0x7ceb3c\n0x7ceb40"]
    BB68["Block 68\n0x7ceb0c\n0x7ceb10"]
    BB69["Block 69\n0x7ceaf4\n0x7ceaf8"]
    BB70["Block 70\n0x7ceadc\n0x7ceae0"]
    BB71["Block 71\n0x7ce9c4\n0x7ce9c8"]
    BB72["Block 72\n0x7cea28\n0x7cea34"]
    BB73["Block 73\n0x7cea70\n0x7cea74"]
    BB74["Block 74\n0x7cea74\n0x7cea74"]
    BB75["Block 75\n0x7cea38\n0x7cea3c"]
    BB76["Block 76\n0x7ceb6c\n0x7ceb80"]
    BB77["Block 77\n0x7ceb80\n0x7ceb80"]
    BB78["Block 78\n0x7ceb80\n0x7ceb98"]
    BB79["Block 79\n0x7ceb9c\n0x7ceba4"]
    BB80["Block 80\n0x7cebd8\n0x7cebdc"]
    BB81["Block 81\n0x7cebe0\n0x7cebe8"]
    BB82["Block 82\n0x7cec34\n0x7cec58"]
    BB83["Block 83\n0x7cebec\n0x7cebf4"]
    BB84["Block 84\n0x7cebf8\n0x7cec00"]
    BB85["Block 85\n0x7cec08\n0x7cec14"]
    BB86["Block 86\n0x7cec04\n0x7cec04"]
    BB87["Block 87\n0x7cec18\n0x7cec1c"]
    BB88["Block 88\n0x7ce9cc\n0x7ce9d0"]
    BB89["Block 89\n0x7cec20\n0x7cec2c"]
    BB90["Block 90\n0x7ce940\n0x7cec30"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB82
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB82
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB8
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB8
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB8
    BB20 -->|"fallthrough"| BB5
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB82
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB82
    BB33 -->|"branch false"| BB80
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB82
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB79
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"switch case"| BB46
    BB43 -->|"switch case"| BB51
    BB43 -->|"switch case"| BB45
    BB43 -->|"switch case"| BB76
    BB43 -->|"switch case"| BB44
    BB44 -->|"fallthrough"| BB76
    BB45 -->|"fallthrough"| BB76
    BB46 -->|"fallthrough"| BB76
    BB47 -->|"fallthrough"| BB76
    BB48 -->|"fallthrough"| BB76
    BB49 -->|"branch false"| BB72
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB76
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB59
    BB54 -->|"fallthrough"| BB76
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB76
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB76
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB71
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB70
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB69
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB68
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB67
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB66
    BB64 -->|"branch false"| BB76
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB76
    BB66 -->|"fallthrough"| BB76
    BB67 -->|"fallthrough"| BB76
    BB68 -->|"fallthrough"| BB76
    BB69 -->|"fallthrough"| BB76
    BB70 -->|"fallthrough"| BB76
    BB71 -->|"fallthrough"| BB76
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB28
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB85
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB28
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB29
    BB90 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ce760 | 0x7ce7a0 | 0 | 2 |
| 1 | 0x7ce7a4 | 0x7ce7d0 | 1 | 2 |
| 2 | 0x7ce7d4 | 0x7ce7d4 | 1 | 2 |
| 3 | 0x7ce868 | 0x7ce86c | 1 | 2 |
| 4 | 0x7cec5c | 0x7cec60 | 1 | 1 |
| 5 | 0x7cec60 | 0x7cec60 | 2 | 2 |
| 6 | 0x7cec68 | 0x7cec70 | 1 | 2 |
| 7 | 0x7ce7d8 | 0x7ce7fc | 2 | 1 |
| 8 | 0x7ce814 | 0x7ce818 | 4 | 2 |
| 9 | 0x7ce82c | 0x7ce830 | 1 | 2 |
| 10 | 0x7ce834 | 0x7ce838 | 1 | 2 |
| 11 | 0x7cec34 | 0x7cec58 | 2 | 0 |
| 12 | 0x7ce81c | 0x7ce824 | 1 | 1 |
| 13 | 0x7ce840 | 0x7ce840 | 2 | 2 |
| 14 | 0x7ce844 | 0x7ce844 | 1 | 1 |
| 15 | 0x7ce848 | 0x7ce850 | 2 | 2 |
| 16 | 0x7ce854 | 0x7ce854 | 1 | 1 |
| 17 | 0x7ce858 | 0x7ce858 | 2 | 2 |
| 18 | 0x7ce85c | 0x7ce860 | 1 | 2 |
| 19 | 0x7ce800 | 0x7ce864 | 1 | 1 |
| 20 | 0x7cec74 | 0x7cec78 | 1 | 1 |
| 21 | 0x7ce870 | 0x7ce878 | 2 | 1 |
| 22 | 0x7ce87c | 0x7ce888 | 3 | 2 |
| 23 | 0x7ce8c4 | 0x7ce8c4 | 1 | 1 |
| 24 | 0x7ce88c | 0x7ce89c | 1 | 2 |
| 25 | 0x7ce89c | 0x7ce89c | 1 | 1 |
| 26 | 0x7ce89c | 0x7ce8c0 | 2 | 1 |
| 27 | 0x7ce8c8 | 0x7ce93c | 2 | 1 |
| 28 | 0x7ceba8 | 0x7ceba8 | 4 | 1 |
| 29 | 0x7cebac | 0x7cebc0 | 2 | 2 |
| 30 | 0x7cec34 | 0x7cec58 | 1 | 0 |
| 31 | 0x7cebc4 | 0x7cebc8 | 1 | 2 |
| 32 | 0x7cec34 | 0x7cec58 | 1 | 0 |
| 33 | 0x7cebcc | 0x7cebd4 | 1 | 2 |
| 34 | 0x7ce948 | 0x7ce960 | 1 | 2 |
| 35 | 0x7cec34 | 0x7cec58 | 1 | 0 |
| 36 | 0x7ce964 | 0x7ce968 | 1 | 2 |
| 37 | 0x7ce9d4 | 0x7cea0c | 1 | 1 |
| 38 | 0x7ce96c | 0x7ce984 | 1 | 2 |
| 39 | 0x7ce984 | 0x7ce984 | 1 | 1 |
| 40 | 0x7ce984 | 0x7ce98c | 2 | 2 |
| 41 | 0x7cea10 | 0x7cea18 | 1 | 2 |
| 42 | 0x7cea58 | 0x7cea60 | 1 | 2 |
| 43 | 0x7cea7c | 0x7ceaa4 | 1 | 5 |
| 44 | 0x7ceb20 | 0x7ceb28 | 1 | 1 |
| 45 | 0x7ceb14 | 0x7ceb1c | 1 | 1 |
| 46 | 0x7ceaa8 | 0x7ceab0 | 1 | 1 |
| 47 | 0x7cea64 | 0x7cea6c | 1 | 1 |
| 48 | 0x7cea1c | 0x7cea24 | 1 | 1 |
| 49 | 0x7ce990 | 0x7ce994 | 1 | 2 |
| 50 | 0x7ce998 | 0x7ce9a4 | 1 | 1 |
| 51 | 0x7ce9a8 | 0x7ce9b0 | 2 | 2 |
| 52 | 0x7cea40 | 0x7cea44 | 1 | 2 |
| 53 | 0x7cea48 | 0x7cea4c | 1 | 2 |
| 54 | 0x7cea50 | 0x7cea54 | 1 | 1 |
| 55 | 0x7ce9b4 | 0x7ce9b8 | 1 | 2 |
| 56 | 0x7ceab4 | 0x7ceabc | 1 | 2 |
| 57 | 0x7ceabc | 0x7ceabc | 1 | 1 |
| 58 | 0x7ce9bc | 0x7ce9c0 | 1 | 2 |
| 59 | 0x7ceacc | 0x7cead8 | 2 | 2 |
| 60 | 0x7ceae4 | 0x7ceaf0 | 1 | 2 |
| 61 | 0x7ceafc | 0x7ceb08 | 1 | 2 |
| 62 | 0x7ceb2c | 0x7ceb38 | 1 | 2 |
| 63 | 0x7ceb44 | 0x7ceb50 | 1 | 2 |
| 64 | 0x7ceb5c | 0x7ceb68 | 1 | 2 |
| 65 | 0x7ceb68 | 0x7ceb68 | 1 | 1 |
| 66 | 0x7ceb54 | 0x7ceb58 | 1 | 1 |
| 67 | 0x7ceb3c | 0x7ceb40 | 1 | 1 |
| 68 | 0x7ceb0c | 0x7ceb10 | 1 | 1 |
| 69 | 0x7ceaf4 | 0x7ceaf8 | 1 | 1 |
| 70 | 0x7ceadc | 0x7ceae0 | 1 | 1 |
| 71 | 0x7ce9c4 | 0x7ce9c8 | 1 | 1 |
| 72 | 0x7cea28 | 0x7cea34 | 1 | 2 |
| 73 | 0x7cea70 | 0x7cea74 | 1 | 2 |
| 74 | 0x7cea74 | 0x7cea74 | 1 | 1 |
| 75 | 0x7cea38 | 0x7cea3c | 1 | 1 |
| 76 | 0x7ceb6c | 0x7ceb80 | 21 | 2 |
| 77 | 0x7ceb80 | 0x7ceb80 | 1 | 1 |
| 78 | 0x7ceb80 | 0x7ceb98 | 2 | 1 |
| 79 | 0x7ceb9c | 0x7ceba4 | 2 | 1 |
| 80 | 0x7cebd8 | 0x7cebdc | 1 | 2 |
| 81 | 0x7cebe0 | 0x7cebe8 | 1 | 2 |
| 82 | 0x7cec34 | 0x7cec58 | 1 | 0 |
| 83 | 0x7cebec | 0x7cebf4 | 2 | 2 |
| 84 | 0x7cebf8 | 0x7cec00 | 1 | 1 |
| 85 | 0x7cec08 | 0x7cec14 | 3 | 2 |
| 86 | 0x7cec04 | 0x7cec04 | 1 | 1 |
| 87 | 0x7cec18 | 0x7cec1c | 1 | 2 |
| 88 | 0x7ce9cc | 0x7ce9d0 | 1 | 1 |
| 89 | 0x7cec20 | 0x7cec2c | 1 | 2 |
| 90 | 0x7ce940 | 0x7cec30 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce760\n0x7ce7a3"]
    BB1["Block 1\n0x7ce7a4\n0x7ce7d3"]
    BB2["Block 2\n0x7ce7d4\n0x7ce7d7"]
    BB3["Block 3\n0x7ce7d8\n0x7ce7ff"]
    BB4["Block 4\n0x7ce800\n0x7ce813"]
    BB5["Block 5\n0x7ce814\n0x7ce81b"]
    BB6["Block 6\n0x7ce81c\n0x7ce827"]
    BB7["Block 7\n0x7ce828\n0x7ce82b"]
    BB8["Block 8\n0x7ce82c\n0x7ce833"]
    BB9["Block 9\n0x7ce834\n0x7ce83b"]
    BB10["Block 10\n0x7ce83c\n0x7ce843"]
    BB11["Block 11\n0x7ce844\n0x7ce847"]
    BB12["Block 12\n0x7ce848\n0x7ce853"]
    BB13["Block 13\n0x7ce854\n0x7ce857"]
    BB14["Block 14\n0x7ce858\n0x7ce85b"]
    BB15["Block 15\n0x7ce85c\n0x7ce863"]
    BB16["Block 16\n0x7ce864\n0x7ce867"]
    BB17["Block 17\n0x7ce868\n0x7ce86f"]
    BB18["Block 18\n0x7ce870\n0x7ce87b"]
    BB19["Block 19\n0x7ce87c\n0x7ce88b"]
    BB20["Block 20\n0x7ce88c\n0x7ce8c3"]
    BB21["Block 21\n0x7ce8c4\n0x7ce8c7"]
    BB22["Block 22\n0x7ce8c8\n0x7ce93f"]
    BB23["Block 23\n0x7ce940\n0x7ce947"]
    BB24["Block 24\n0x7ce948\n0x7ce963"]
    BB25["Block 25\n0x7ce964\n0x7ce96b"]
    BB26["Block 26\n0x7ce96c\n0x7ce98f"]
    BB27["Block 27\n0x7ce990\n0x7ce997"]
    BB28["Block 28\n0x7ce998\n0x7ce9a7"]
    BB29["Block 29\n0x7ce9a8\n0x7ce9b3"]
    BB30["Block 30\n0x7ce9b4\n0x7ce9bb"]
    BB31["Block 31\n0x7ce9bc\n0x7ce9c3"]
    BB32["Block 32\n0x7ce9c4\n0x7ce9cb"]
    BB33["Block 33\n0x7ce9cc\n0x7ce9d3"]
    BB34["Block 34\n0x7ce9d4\n0x7cea0f"]
    BB35["Block 35\n0x7cea10\n0x7cea1b"]
    BB36["Block 36\n0x7cea1c\n0x7cea27"]
    BB37["Block 37\n0x7cea28\n0x7cea37"]
    BB38["Block 38\n0x7cea38\n0x7cea3f"]
    BB39["Block 39\n0x7cea40\n0x7cea47"]
    BB40["Block 40\n0x7cea48\n0x7cea4f"]
    BB41["Block 41\n0x7cea50\n0x7cea57"]
    BB42["Block 42\n0x7cea58\n0x7cea63"]
    BB43["Block 43\n0x7cea64\n0x7cea6f"]
    BB44["Block 44\n0x7cea70\n0x7cea7b"]
    BB45["Block 45\n0x7cea7c\n0x7cea97"]
    BB46["Block 46\n0x7cea98\n0x7ceaa3"]
    BB47["Block 47\n0x7ceaa4\n0x7ceaa7"]
    BB48["Block 48\n0x7ceaa8\n0x7ceab3"]
    BB49["Block 49\n0x7ceab4\n0x7ceac3"]
    BB50["Block 50\n0x7ceac4\n0x7ceacb"]
    BB51["Block 51\n0x7ceacc\n0x7ceadb"]
    BB52["Block 52\n0x7ceadc\n0x7ceae3"]
    BB53["Block 53\n0x7ceae4\n0x7ceaf3"]
    BB54["Block 54\n0x7ceaf4\n0x7ceafb"]
    BB55["Block 55\n0x7ceafc\n0x7ceb0b"]
    BB56["Block 56\n0x7ceb0c\n0x7ceb13"]
    BB57["Block 57\n0x7ceb14\n0x7ceb1f"]
    BB58["Block 58\n0x7ceb20\n0x7ceb2b"]
    BB59["Block 59\n0x7ceb2c\n0x7ceb3b"]
    BB60["Block 60\n0x7ceb3c\n0x7ceb43"]
    BB61["Block 61\n0x7ceb44\n0x7ceb53"]
    BB62["Block 62\n0x7ceb54\n0x7ceb5b"]
    BB63["Block 63\n0x7ceb5c\n0x7ceb6b"]
    BB64["Block 64\n0x7ceb6c\n0x7ceb9b"]
    BB65["Block 65\n0x7ceb9c\n0x7ceba7"]
    BB66["Block 66\n0x7ceba8\n0x7cebab"]
    BB67["Block 67\n0x7cebac\n0x7cebc3"]
    BB68["Block 68\n0x7cebc4\n0x7cebcb"]
    BB69["Block 69\n0x7cebcc\n0x7cebd7"]
    BB70["Block 70\n0x7cebd8\n0x7cebdf"]
    BB71["Block 71\n0x7cebe0\n0x7cebeb"]
    BB72["Block 72\n0x7cebec\n0x7cebf7"]
    BB73["Block 73\n0x7cebf8\n0x7cec03"]
    BB74["Block 74\n0x7cec04\n0x7cec07"]
    BB75["Block 75\n0x7cec08\n0x7cec17"]
    BB76["Block 76\n0x7cec18\n0x7cec1f"]
    BB77["Block 77\n0x7cec20\n0x7cec2f"]
    BB78["Block 78\n0x7cec30\n0x7cec33"]
    BB79["Block 79\n0x7cec34\n0x7cec5b"]
    BB80["Block 80\n0x7cec5c\n0x7cec63"]
    BB81["Block 81\n0x7cec64\n0x7cec67"]
    BB82["Block 82\n0x7cec68\n0x7cec73"]
    BB83["Block 83\n0x7cec74\n0x7cec7b"]
    BB84["Block 84\n0x7cec7c\n0x7cec7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB79
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB79
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
    BB17 -->|"CONDITIONAL JUMP"| BB80
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB66
    BB23 -->|"UNCONDITIONAL JUMP"| BB66
    BB24 -->|"CONDITIONAL JUMP"| BB79
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB49
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB51
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB64
    BB33 -->|"UNCONDITIONAL JUMP"| BB66
    BB34 -->|"UNCONDITIONAL JUMP"| BB65
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB64
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB64
    BB39 -->|"CONDITIONAL JUMP"| BB50
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB64
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB64
    BB44 -->|"UNCONDITIONAL JUMP"| BB64
    BB45 -->|"CONDITIONAL JUMP"| BB29
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"COMPUTED JUMP"| BB48
    BB47 -->|"COMPUTED JUMP"| BB29
    BB47 -->|"COMPUTED JUMP"| BB57
    BB47 -->|"COMPUTED JUMP"| BB64
    BB47 -->|"COMPUTED JUMP"| BB58
    BB48 -->|"UNCONDITIONAL JUMP"| BB64
    BB49 -->|"UNCONDITIONAL JUMP"| BB64
    BB50 -->|"UNCONDITIONAL JUMP"| BB64
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB64
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB64
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB64
    BB57 -->|"UNCONDITIONAL JUMP"| BB64
    BB58 -->|"UNCONDITIONAL JUMP"| BB64
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB64
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB79
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB79
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB24
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB33
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB67
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB23
    BB80 -->|"CONDITIONAL JUMP"| BB18
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB3
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB82
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ce760 | 0x7ce7a3 | 17 |
| 1 | 0x7ce7a4 | 0x7ce7d3 | 12 |
| 2 | 0x7ce7d4 | 0x7ce7d7 | 1 |
| 3 | 0x7ce7d8 | 0x7ce7ff | 10 |
| 4 | 0x7ce800 | 0x7ce813 | 5 |
| 5 | 0x7ce814 | 0x7ce81b | 2 |
| 6 | 0x7ce81c | 0x7ce827 | 3 |
| 7 | 0x7ce828 | 0x7ce82b | 1 |
| 8 | 0x7ce82c | 0x7ce833 | 2 |
| 9 | 0x7ce834 | 0x7ce83b | 2 |
| 10 | 0x7ce83c | 0x7ce843 | 2 |
| 11 | 0x7ce844 | 0x7ce847 | 1 |
| 12 | 0x7ce848 | 0x7ce853 | 3 |
| 13 | 0x7ce854 | 0x7ce857 | 1 |
| 14 | 0x7ce858 | 0x7ce85b | 1 |
| 15 | 0x7ce85c | 0x7ce863 | 2 |
| 16 | 0x7ce864 | 0x7ce867 | 1 |
| 17 | 0x7ce868 | 0x7ce86f | 2 |
| 18 | 0x7ce870 | 0x7ce87b | 3 |
| 19 | 0x7ce87c | 0x7ce88b | 4 |
| 20 | 0x7ce88c | 0x7ce8c3 | 14 |
| 21 | 0x7ce8c4 | 0x7ce8c7 | 1 |
| 22 | 0x7ce8c8 | 0x7ce93f | 30 |
| 23 | 0x7ce940 | 0x7ce947 | 2 |
| 24 | 0x7ce948 | 0x7ce963 | 7 |
| 25 | 0x7ce964 | 0x7ce96b | 2 |
| 26 | 0x7ce96c | 0x7ce98f | 9 |
| 27 | 0x7ce990 | 0x7ce997 | 2 |
| 28 | 0x7ce998 | 0x7ce9a7 | 4 |
| 29 | 0x7ce9a8 | 0x7ce9b3 | 3 |
| 30 | 0x7ce9b4 | 0x7ce9bb | 2 |
| 31 | 0x7ce9bc | 0x7ce9c3 | 2 |
| 32 | 0x7ce9c4 | 0x7ce9cb | 2 |
| 33 | 0x7ce9cc | 0x7ce9d3 | 2 |
| 34 | 0x7ce9d4 | 0x7cea0f | 15 |
| 35 | 0x7cea10 | 0x7cea1b | 3 |
| 36 | 0x7cea1c | 0x7cea27 | 3 |
| 37 | 0x7cea28 | 0x7cea37 | 4 |
| 38 | 0x7cea38 | 0x7cea3f | 2 |
| 39 | 0x7cea40 | 0x7cea47 | 2 |
| 40 | 0x7cea48 | 0x7cea4f | 2 |
| 41 | 0x7cea50 | 0x7cea57 | 2 |
| 42 | 0x7cea58 | 0x7cea63 | 3 |
| 43 | 0x7cea64 | 0x7cea6f | 3 |
| 44 | 0x7cea70 | 0x7cea7b | 3 |
| 45 | 0x7cea7c | 0x7cea97 | 7 |
| 46 | 0x7cea98 | 0x7ceaa3 | 3 |
| 47 | 0x7ceaa4 | 0x7ceaa7 | 1 |
| 48 | 0x7ceaa8 | 0x7ceab3 | 3 |
| 49 | 0x7ceab4 | 0x7ceac3 | 4 |
| 50 | 0x7ceac4 | 0x7ceacb | 2 |
| 51 | 0x7ceacc | 0x7ceadb | 4 |
| 52 | 0x7ceadc | 0x7ceae3 | 2 |
| 53 | 0x7ceae4 | 0x7ceaf3 | 4 |
| 54 | 0x7ceaf4 | 0x7ceafb | 2 |
| 55 | 0x7ceafc | 0x7ceb0b | 4 |
| 56 | 0x7ceb0c | 0x7ceb13 | 2 |
| 57 | 0x7ceb14 | 0x7ceb1f | 3 |
| 58 | 0x7ceb20 | 0x7ceb2b | 3 |
| 59 | 0x7ceb2c | 0x7ceb3b | 4 |
| 60 | 0x7ceb3c | 0x7ceb43 | 2 |
| 61 | 0x7ceb44 | 0x7ceb53 | 4 |
| 62 | 0x7ceb54 | 0x7ceb5b | 2 |
| 63 | 0x7ceb5c | 0x7ceb6b | 4 |
| 64 | 0x7ceb6c | 0x7ceb9b | 12 |
| 65 | 0x7ceb9c | 0x7ceba7 | 3 |
| 66 | 0x7ceba8 | 0x7cebab | 1 |
| 67 | 0x7cebac | 0x7cebc3 | 6 |
| 68 | 0x7cebc4 | 0x7cebcb | 2 |
| 69 | 0x7cebcc | 0x7cebd7 | 3 |
| 70 | 0x7cebd8 | 0x7cebdf | 2 |
| 71 | 0x7cebe0 | 0x7cebeb | 3 |
| 72 | 0x7cebec | 0x7cebf7 | 3 |
| 73 | 0x7cebf8 | 0x7cec03 | 3 |
| 74 | 0x7cec04 | 0x7cec07 | 1 |
| 75 | 0x7cec08 | 0x7cec17 | 4 |
| 76 | 0x7cec18 | 0x7cec1f | 2 |
| 77 | 0x7cec20 | 0x7cec2f | 4 |
| 78 | 0x7cec30 | 0x7cec33 | 1 |
| 79 | 0x7cec34 | 0x7cec5b | 10 |
| 80 | 0x7cec5c | 0x7cec63 | 2 |
| 81 | 0x7cec64 | 0x7cec67 | 1 |
| 82 | 0x7cec68 | 0x7cec73 | 3 |
| 83 | 0x7cec74 | 0x7cec7b | 2 |
| 84 | 0x7cec7c | 0x7cec7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 6 | 20 |
| 3 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 28 | 29 |
| 29 | 31 |
| 31 | 33 |
| 33 | 34 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 42 | 47 |
| 41 | 48 |
| 40 | 49 |
| 49 | 50 |
| 40 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 51 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 51 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 62 | 67 |
| 61 | 68 |
| 60 | 69 |
| 59 | 70 |
| 58 | 71 |
| 49 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 40 | 76 |
| 33 | 80 |
| 80 | 81 |
| 80 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 43 | — | 5 | 0..4 | 46, 51, 45, 76, 44 | out_edges=5 |
| indirect_branch | 43 | 0x7ceaa4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIncludeSpaces | typedef bool8 uchar |
| parameter | pInCharacters | GxtChar * |
| parameter | bUsingWithScriptValues | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cec80, 8) |
| call_arg | callee: (ram, 0x7cc080, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x7cc080, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStringWidth["GetStringWidth"]
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetStringWidth
    ProcessCurrentString_caller["ProcessCurrentString"]
    ProcessCurrentString_caller --> GetStringWidth
    GetNextSpace_callee["GetNextSpace"]
    GetStringWidth -->|"call"| GetNextSpace_callee
    GetCharacterSize_callee["GetCharacterSize"]
    GetStringWidth -->|"call"| GetCharacterSize_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetStringWidth -->|"call"| GetGxtStringLength_callee
    memcpy_callee["memcpy"]
    GetStringWidth -->|"call"| memcpy_callee
    GetCharacterSize_callee["GetCharacterSize"]
    GetStringWidth -->|"call"| GetCharacterSize_callee
    None_callee[""]
    GetStringWidth -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStringWidth` | `CFont` | `0x318f10` |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNextSpace` | `CFont` | `0x7cec80` | `0x7ce7ec` | No | No |  |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7ce808` | No | No |  |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x7ce880` | No | Yes | GetGxtStringLength |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7ce8b8` | No | Yes | memcpy |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7ce9e8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7ceb90` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d838` | — | — | DATA | No | Yes |
| `0x318f1c` | CFont::GetStringWidth | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886480` | — | — | INDIRECTION | No | Yes |
| `0x90a138` | — | — | DATA | No | Yes |
| `0x7ce350` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CFont::GetStringWidth | CFont | WRITE | Yes | Yes |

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

