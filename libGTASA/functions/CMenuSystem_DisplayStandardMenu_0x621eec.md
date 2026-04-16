# Function: `DisplayStandardMenu`

> **Qualified Name:** `CMenuSystem::DisplayStandardMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621eec` |
| **Signature** | `void DisplayStandardMenu(uint8 id, bool8 selected)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 497 |
| **Body Range** | `0x621eec` .. `0x6226af` |

## Function Metadata

**Comment:**

MenuSystem.cpp:484
DWARF DIE: b1cd38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x621eec
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void DisplayStandardMenu(uint8 id, bool8 selected)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawWindow @ 0x324180 | CMenuManager
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: byte | byte
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char[10] * | char[10
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CRect[50] | CRect[50
 */

/* MenuSystem.cpp:484
   DWARF DIE: b1cd38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::DisplayStandardMenu(uint8 id,bool8 selected)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  GxtChar *pGVar4;
  UInt8 red;
  char (*Ident) [10];
  CSelectableMenu *pCVar5;
  uint8 *puVar6;
  uint uVar7;
  float *pfVar8;
  uint8 FadedAmount;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint8 orientation;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_414;
  CRect local_410 [50];
  CRGBA aCStack_f0 [2];
  CRGBA aCStack_e8 [2];
  CRGBA aCStack_e0 [2];
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CRGBA aCStack_b0 [2];
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: uint8 colour_fade@[???]
                       Unresolved local var: uint16 y@[???] */
  pCVar5 = MenuNumber[id];
  fVar15 = (float)RsGlobal.screenHeight / 448.0;
  FadedAmount = 'x';
  uVar14 = (uint)(fVar15 * 20.0);
  if (selected != '\0') {
    FadedAmount = '\0';
  }
  iVar3 = (int)&stack0xfffffffffffffff0;
  if (pCVar5->border != false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 total_col_size@[???]
                       Unresolved local var: uint8 adjust_value@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: uint8 Column@[???] */
    bVar1 = pCVar5->TotalColumnsInThisMenu;
    uVar7 = 0x32;
    if ((ulong)bVar1 == 0) {
      uVar10 = 0;
    }
    else {
      uVar7 = 0x32;
      if (pCVar5->ColumnHeader[0][0] != '\0') {
        uVar14 = (int)(fVar15 * 40.0);
        uVar7 = 0x46;
      }
      uVar10 = (uint)(pCVar5->ColumnSize[0] + 0.0);
      if (bVar1 != 1) {
        lVar12 = 0x100;
        lVar11 = 0x3ae;
        do {
          lVar2 = lVar12 * 4;
          uVar13 = lVar12 - 0xfe;
          lVar12 = lVar12 + 1;
          uVar10 = (uint)(*(float *)(pCVar5->CarColsNum + lVar2) + (float)(uVar10 & 0xffff));
          if (pCVar5->CarColsNum[lVar11] != '\0') {
            uVar7 = 0x46;
            uVar14 = (int)(fVar15 * 40.0);
          }
          lVar11 = lVar11 + 10;
        } while (uVar13 < bVar1);
      }
    }
    local_410[0].bottom = pCVar5->y_pos;
    fVar18 = (float)NEON_ucvtf((uint)pCVar5->TotalItemsInThisMenu);
    local_410[0].left = pCVar5->x_pos;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_410[0].top = local_410[0].bottom + fVar18 * fVar15 * 16.0 + (float)uVar7 * fVar15;
    local_410[0].right =
         local_410[0].left + ((float)RsGlobal.screenWidth / 640.0) * 20.0 + (float)uVar10;
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',0xbe);
    CMenuManager::DrawWindow
              (&FrontEndMenuManager,local_410,pCVar5->MainHeader,FadedAmount,(CRGBA)(iVar3 + -0x98),
               '\0','\x01');
  }
  CFont::SetFontStyle('\x01');
  CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight / 448.0)));
  CFont::SetDropShadowPosition('\x02');
  CRGBA::CRGBA(aCStack_b0,'\0','\0','\0',0xff);
  CFont::SetDropColor((CRGBA)(iVar3 + -0xa0));
  CFont::SetOrientation('\0');
                    /* Begin: lexical_block_1
                       Unresolved local var: uint8 Column@[???] */
  pCVar5 = MenuNumber[id];
  if (pCVar5->TotalColumnsInThisMenu != '\0') {
    uVar7 = 0;
    red = 0xe1 - FadedAmount;
    do {
      uVar7 = uVar7 & 0xff;
      uVar13 = (ulong)uVar7;
      if (pCVar5->ColumnHeader[uVar13][0] != '\0') {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint16 total_column_width@[???]
                       Unresolved local var: uint8 CurrentOrientation@[???] */
        orientation = pCVar5->HeaderOrientation[uVar13];
        if ((char)orientation < '\0') {
          orientation = pCVar5->ItemOrientation[uVar13];
        }
        CFont::SetOrientation(orientation);
        CRGBA::CRGBA(aCStack_b8,red,red,red,0xff);
        CFont::SetColor((CRGBA)(iVar3 + -0xa8));
        uVar10 = 0;
        if (uVar7 != 0) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: uint8 c@[???] */
          pfVar8 = MenuNumber[id]->ColumnSize;
          uVar9 = uVar13;
          do {
            uVar9 = uVar9 - 1;
            uVar10 = (uint)(*pfVar8 + (float)(uVar10 & 0xffff));
            pfVar8 = pfVar8 + 1;
          } while (uVar9 != 0);
        }
        if (orientation == '\0') {
          pCVar5 = MenuNumber[id];
          fVar15 = pCVar5->y_pos + ((float)RsGlobal.screenHeight / 448.0) * 20.0;
          puVar6 = pCVar5->CarColsNum + uVar13 * 10;
          fVar18 = pCVar5->x_pos + ((float)RsGlobal.screenWidth / 640.0) * 10.0 + (float)uVar10 +
                   pCVar5->ColumnSize[uVar13] * 0.5;
        }
        else if (orientation == '\x02') {
          pCVar5 = MenuNumber[id];
          fVar15 = pCVar5->y_pos + ((float)RsGlobal.screenHeight / 448.0) * 20.0;
          puVar6 = pCVar5->CarColsNum + uVar13 * 10;
          fVar18 = pCVar5->ColumnSize[uVar13] +
                   pCVar5->x_pos + ((float)RsGlobal.screenWidth / 640.0) * 10.0 + (float)uVar10;
        }
        else {
          pCVar5 = MenuNumber[id];
          puVar6 = pCVar5->CarColsNum + uVar13 * 10;
          fVar15 = pCVar5->y_pos + ((float)RsGlobal.screenHeight / 448.0) * 20.0;
          fVar18 = pCVar5->x_pos + ((float)RsGlobal.screenWidth / 640.0) * 10.0 + (float)uVar10;
        }
        pGVar4 = CText::Get(&TheText,(char *)(puVar6 + 0x3a4));
        CFont::PrintString(fVar18,fVar15,pGVar4);
      }
      pCVar5 = MenuNumber[id];
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xff) < (uint)pCVar5->TotalColumnsInThisMenu);
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: uint8 count@[???] */
  if (pCVar5->TotalItemsInThisMenu != '\0') {
    local_414 = 0;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: uint8 Column@[???] */
      if (pCVar5->TotalColumnsInThisMenu == '\0') {
        fVar15 = (float)(uVar14 & 0xffff);
      }
      else {
        uVar7 = 0;
        uVar13 = (ulong)local_414;
        fVar15 = (float)(uVar14 & 0xffff);
        do {
          uVar7 = uVar7 & 0xff;
          uVar9 = (ulong)uVar7;
          if (pCVar5->Item[uVar9][uVar13][0] != '\0') {
            if (pCVar5->InputEnabled == '\0') {
              if (pCVar5->ItemHighlight[uVar13] == '\0') {
                if (pCVar5->ItemActive[uVar13] == '\0') {
                  CRGBA::CRGBA(aCStack_f0,
                               HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                               red - FadedAmount,
                               HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                               green - FadedAmount,
                               HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                               blue - FadedAmount,0xff);
                  Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -0xe0);
                }
                else {
                  CRGBA::CRGBA(aCStack_e8,
                               HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red
                               - FadedAmount,
                               HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                               green - FadedAmount,
                               HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                               blue - FadedAmount,0xff);
                  Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -0xd8);
                }
              }
              else {
                CRGBA::CRGBA(aCStack_e0,
                             HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red -
                             FadedAmount,
                             HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green
                             - FadedAmount,
                             HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue
                             - FadedAmount,0xff);
                Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -0xd0);
              }
            }
            else if ((local_414 == (int)pCVar5->CurrentSelectedItem) &&
                    (pCVar5->ItemActive[uVar13] != '\0')) {
              CRGBA::CRGBA(aCStack_c0,
                           HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red -
                           FadedAmount,
                           HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green -
                           FadedAmount,
                           HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue -
                           FadedAmount,0xff);
              Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -0xb0);
            }
            else if (pCVar5->ItemHighlight[uVar13] == '\0') {
              if (pCVar5->ItemActive[uVar13] == '\0') {
                CRGBA::CRGBA(aCStack_d8,
                             HudColour.value[9].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red -
                             FadedAmount,
                             HudColour.value[9].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green
                             - FadedAmount,
                             HudColour.value[9].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue
                             - FadedAmount,0xff);
                Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -200);
              }
              else {
                CRGBA::CRGBA(aCStack_d0,
                             HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red
                             - FadedAmount,
                             HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                             green - FadedAmount,
                             HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                             blue - FadedAmount,0xff);
                Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -0xc0);
              }
            }
            else {
              CRGBA::CRGBA(aCStack_c8,
                           HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red -
                           FadedAmount,
                           HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green -
                           FadedAmount,
                           HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue -
                           FadedAmount,0xff);
              Color = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(iVar3 + -0xb8);
            }
            CFont::SetColor((CRGBA)Color);
            pCVar5 = MenuNumber[id];
            Ident = pCVar5->Item[uVar9] + uVar13;
            if ((*Ident)[0] != '\0') {
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: GxtChar[400] TempString@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float adptsize@[???]
                       Unresolved local var: float width@[???]
                       Unresolved local var: uint16 total_column_width@[???] */
              pGVar4 = CText::Get(&TheText,*Ident);
              CMessages::InsertNumberInString
                        (pGVar4,MenuNumber[id]->FirstNumberToInsert[uVar9][uVar13],
                         MenuNumber[id]->SecondNumberToInsert[uVar9][uVar13],-1,-1,-1,-1,
                         (GxtChar *)local_410);
              CFont::SetOrientation(MenuNumber[id]->ItemOrientation[uVar9]);
              CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight / 448.0)))
              ;
              fVar16 = CFont::GetStringWidth((GxtChar *)local_410,'\x01','\0');
              pCVar5 = MenuNumber[id];
              fVar17 = pCVar5->ColumnSize[uVar9];
              fVar18 = 1.0;
              if (fVar17 < fVar16) {
                do {
                  CFont::SetScale((float)(float16)ZEXT416((uint)((fVar18 + -0.01) *
                                                                ((float)RsGlobal.screenHeight /
                                                                448.0))));
                  fVar16 = CFont::GetStringWidth((GxtChar *)local_410,'\x01','\0');
                  pCVar5 = MenuNumber[id];
                  fVar17 = pCVar5->ColumnSize[uVar9];
                  fVar18 = fVar18 + -0.01;
                } while (fVar17 < fVar16);
              }
                    /* Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: uint8 c@[???] */
              if (uVar7 == 0) {
                uVar14 = 0;
              }
              else {
                uVar14 = (uint)(pCVar5->ColumnSize[0] + 0.0);
                if (uVar7 != 1) {
                  lVar12 = uVar9 - 1;
                  pfVar8 = pCVar5->ColumnSize;
                  do {
                    pfVar8 = pfVar8 + 1;
                    lVar12 = lVar12 + -1;
                    uVar14 = (uint)(*pfVar8 + (float)(uVar14 & 0xffff));
                  } while (lVar12 != 0);
                }
              }
              if (pCVar5->ItemOrientation[uVar9] == '\0') {
                fVar17 = pCVar5->x_pos + ((float)RsGlobal.screenWidth / 640.0) * 10.0 +
                         (float)uVar14 + fVar17 * 0.5;
                fVar18 = pCVar5->y_pos + fVar15;
              }
              else if (pCVar5->ItemOrientation[uVar9] == '\x02') {
                fVar17 = fVar17 + pCVar5->x_pos + ((float)RsGlobal.screenWidth / 640.0) * 10.0 +
                                  (float)uVar14;
                fVar18 = pCVar5->y_pos + fVar15;
              }
              else {
                fVar17 = pCVar5->x_pos + ((float)RsGlobal.screenWidth / 640.0) * 10.0 +
                         (float)uVar14;
                fVar18 = pCVar5->y_pos + fVar15;
              }
              CFont::PrintString(fVar17,fVar18,(GxtChar *)local_410);
              pCVar5 = MenuNumber[id];
            }
          }
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xff) < (uint)pCVar5->TotalColumnsInThisMenu);
      }
      local_414 = local_414 + 1 & 0xff;
      uVar14 = (uint)(fVar15 + ((float)RsGlobal.screenHeight / 448.0) * 16.0);
    } while (local_414 < pCVar5->TotalItemsInThisMenu);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x621eec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x621f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x621f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x621f38` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x621f38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000422, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x621f44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 18 | `0x621f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x621f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x621f4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 21 | `0x621f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x621f54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 23 | `0x621f58` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x78, 1)` | Direct copy/assignment of a value |
| 24 | `0x621f5c` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 25 | `0x621f60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x621f60` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x621f60` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4050, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x621f64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x621f64` | **CBRANCH** | `` | `(ram, 0x62208c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x621f64` | **SUBPIECE** | `(unique, 0x1000015c, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x621f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x621f68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x621f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x621f6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 35 | `0x621f70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x621f70` | **CBRANCH** | `` | `(ram, 0x621ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x621f78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x621f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x621f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 40 | `0x621f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3a4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x621f80` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x621f88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 43 | `0x621f8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 44 | `0x621f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x621f98` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 46 | `0x621f9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x621f9c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 48 | `0x621f9c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 49 | `0x621f9c` | **COPY** | `(unique, 0x10000a1a, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 50 | `0x621f9c` | **COPY** | `(unique, 0x10000a42, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 51 | `0x621fa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x621fa0` | **MULTIEQUAL** | `(unique, 0x100003fe, 4)` | `(unique, 0x10000a42, 4), (unique, 0x10000a46, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x621fa0` | **COPY** | `(unique, 0x10000a1e, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 54 | `0x621fa0` | **COPY** | `(unique, 0x10000a46, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 55 | `0x621fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 56 | `0x621fa8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 57 | `0x621fac` | **CBRANCH** | `` | `(ram, 0x621ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x621fb0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x100, 8)` | Direct copy/assignment of a value |
| 59 | `0x621fb4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x3ae, 8)` | Direct copy/assignment of a value |
| 60 | `0x621fb8` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 61 | `0x621fb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a56, 8)` | Load value from memory address |
| 62 | `0x621fb8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x621fb8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x621fb8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x3b200, 4), (unique, 0x10000402, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x621fb8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100003fe, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x621fb8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x621fb8` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x621fb8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100005ba, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x621fb8` | **CAST** | `(unique, 0x10000a56, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 70 | `0x621fbc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x621fbc` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x621fbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x621fc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 74 | `0x621fc4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x621fc4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 76 | `0x621fc8` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4078, 8), (const, 0xfe, 8)` | Integer subtraction |
| 77 | `0x621fcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 78 | `0x621fd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x621fd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x621fd8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 81 | `0x621fdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x621fdc` | **COPY** | `(unique, 0x10000a4a, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 83 | `0x621fe0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 84 | `0x621fe0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x621fe0` | **MULTIEQUAL** | `(unique, 0x10000402, 4)` | `(unique, 0x10000a4a, 4), (unique, 0x10000a4e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x621fe0` | **COPY** | `(unique, 0x10000a4e, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 87 | `0x621fe4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4088, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 88 | `0x621fe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0xa, 8)` | Integer addition |
| 89 | `0x621fec` | **CBRANCH** | `` | `(ram, 0x621fb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x621ff4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x621ff8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x621ff8` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x621ff8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x3b200, 4), (register, 0x40e0, 4), (unique, 0x10000402, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x621ff8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100003fe, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x621ff8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x621ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x621ffc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x621ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x62200c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 100 | `0x622010` | **CALLOTHER** | `(unique, 0x10000a5e, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x622010` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000a5e, 4)` | Type cast without changing bit representation |
| 102 | `0x622014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 103 | `0x622014` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x62201c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x62201c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x622020` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 107 | `0x622024` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x622028` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point division |
| 109 | `0x622034` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x622034` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 111 | `0x622038` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 112 | `0x62203c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 113 | `0x62203c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x622040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 115 | `0x622040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x622044` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 117 | `0x622048` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x622060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3cc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x622064` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 120 | `0x622064` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(register, 0x5020, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x622064` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(register, 0x5000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x622064` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(register, 0x5020, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x622064` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(register, 0x5040, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x622064` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x622064` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x622064` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x622064` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x622064` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x622064` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x622064` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x622064` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x622064` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x622064` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x622064` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x622064` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x622064` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x622064` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x622070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x622074` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff68, 4)` | Integer addition |
| 140 | `0x622088` | **CALL** | `` | `(ram, 0x324180, 8), (unique, 0x1000041a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 141 | `0x622088` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x622088` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x622088` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x622088` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x622088` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x622088` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x622088` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x622088` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x622088` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x622088` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x622088` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x622088` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x622088` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x622088` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x622088` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x622088` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x622088` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x622088` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x622088` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x622088` | **CAST** | `(unique, 0x10000a62, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 161 | `0x62208c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x62208c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x62208c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x62208c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x62208c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x62208c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x622090` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 181 | `0x622090` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x622090` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x622090` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x622090` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x622090` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x622090` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x622090` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x622090` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x622090` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x622090` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x622090` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x622090` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x622090` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x622090` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x622090` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x622090` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x622090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x622090` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x622098` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 200 | `0x62209c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 201 | `0x62209c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a66, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x62209c` | **CAST** | `(unique, 0x10000a66, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 203 | `0x6220a0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 204 | `0x6220a0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000a6a, 16)` | P-code operation |
| 205 | `0x6220a0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6220a0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6220a0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6220a0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6220a0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6220a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6220a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6220a0` | **CAST** | `(unique, 0x10000a6a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 224 | `0x6220a8` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x2, 1)` | Direct function call |
| 225 | `0x6220a8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6220a8` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6220a8` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6220a8` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6220a8` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6220a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6220a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6220ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6220c0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 245 | `0x6220c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6220c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6220c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6220c0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6220c0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6220c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6220c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6220c4` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff60, 4)` | Integer addition |
| 264 | `0x6220c8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10000a7a, 4)` | Direct function call |
| 265 | `0x6220c8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6220c8` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6220c8` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6220c8` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6220c8` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6220c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6220c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6220c8` | **CAST** | `(unique, 0x10000a7a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 284 | `0x6220d0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 285 | `0x6220d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6220d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6220d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6220d0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6220d0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6220d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6220d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6220d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x6220d4` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6220d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6220d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x6220d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6220dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 309 | `0x6220dc` | **CBRANCH** | `` | `(ram, 0x62227c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6220f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x6220fc` | **INT_SUB** | `(register, 0x4008, 1)` | `(const, 0xe1, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 312 | `0x622108` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 313 | `0x622108` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x622108` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x622108` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x622108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x622108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x622108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x622108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x622108` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x622110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009da, 8)` | Load value from memory address |
| 335 | `0x622110` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4040, 8), (const, 0x3a4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x622110` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000612, 8), (register, 0x40d8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x622110` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x622114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 339 | `0x622114` | **CBRANCH** | `` | `(ram, 0x622264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 340 | `0x62211c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x62211c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4040, 8), (const, 0x3f2, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x62211c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063a, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x622120` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a7e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 344 | `0x622120` | **CBRANCH** | `` | `(ram, 0x622128, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x622120` | **CAST** | `(unique, 0x10000a7e, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 346 | `0x622124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 347 | `0x622124` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4040, 8), (const, 0x3ee, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x622124` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000652, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x622128` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x62212c` | **CALL** | `` | `(ram, 0x32f160, 8), (register, 0x40b0, 1)` | Direct function call |
| 351 | `0x62212c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x62212c` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x62212c` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x62212c` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x62212c` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x62212c` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x62212c` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x62212c` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x62212c` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x62212c` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x62212c` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x62212c` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x62212c` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x62212c` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x62212c` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x62212c` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x62212c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x62212c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x622130` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x622144` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 371 | `0x622144` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x622144` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x622144` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x622144` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x622144` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x622144` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x622144` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x622144` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x622144` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x622144` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x622144` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x622144` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x622144` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x622144` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x622144` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x622144` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x622144` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x622144` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x622148` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff58, 4)` | Integer addition |
| 390 | `0x62214c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000a7f, 4)` | Direct function call |
| 391 | `0x62214c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x62214c` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x62214c` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x62214c` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x62214c` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x62214c` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x62214c` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x62214c` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x62214c` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x62214c` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x62214c` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x62214c` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x62214c` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x62214c` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x62214c` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x62214c` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x62214c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x62214c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x62214c` | **CAST** | `(unique, 0x10000a7f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 410 | `0x622150` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x622154` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 412 | `0x622154` | **CBRANCH** | `` | `(ram, 0x622180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 413 | `0x622158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 414 | `0x622158` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x622158` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000432, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x622160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x622160` | **COPY** | `(unique, 0x10000a22, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 418 | `0x622160` | **COPY** | `(unique, 0x10000a32, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 419 | `0x622164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 420 | `0x622164` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a22, 8), (unique, 0x10000a2a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x622164` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000a32, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x622164` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x622164` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x622168` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 425 | `0x62216c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 426 | `0x62216c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 427 | `0x622170` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 428 | `0x622174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 429 | `0x622178` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 430 | `0x62217c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 431 | `0x62217c` | **CBRANCH** | `` | `(ram, 0x622164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 432 | `0x62217c` | **COPY** | `(unique, 0x10000a2a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 433 | `0x622180` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x622184` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 435 | `0x622184` | **CBRANCH** | `` | `(ram, 0x6221d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x622188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 437 | `0x62218c` | **CBRANCH** | `` | `(ram, 0x622218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x622190` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 439 | `0x622190` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x622190` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000043a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x622198` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x622198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x62219c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 444 | `0x6221a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x6221a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6221a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 447 | `0x6221ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 448 | `0x6221ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x6221b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x6221b0` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4048, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6221b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x6221b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 453 | `0x6221b8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 454 | `0x6221bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 455 | `0x6221bc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x6221c0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 457 | `0x6221c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 458 | `0x6221c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 459 | `0x6221c8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40d8, 8), (const, 0xa, 8)` | Integer multiplication |
| 460 | `0x6221c8` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6221c8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000069a, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x6221cc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 463 | `0x6221d0` | **BRANCH** | `` | `(ram, 0x62224c, 1)` | Unconditional jump to target address |
| 464 | `0x6221d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 465 | `0x6221d4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6221d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000442, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x6221dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x6221dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6221e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 470 | `0x6221e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x6221e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6221ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 473 | `0x6221f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 474 | `0x6221f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x6221f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x6221f4` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4048, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6221f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ca, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x6221f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 479 | `0x6221fc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 480 | `0x622200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 481 | `0x622200` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 482 | `0x622204` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x622204` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 484 | `0x622208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 485 | `0x62220c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40d8, 8), (const, 0xa, 8)` | Integer multiplication |
| 486 | `0x62220c` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x62220c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100006da, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x622210` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 489 | `0x622210` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 490 | `0x622214` | **BRANCH** | `` | `(ram, 0x62224c, 1)` | Unconditional jump to target address |
| 491 | `0x622218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 492 | `0x622218` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x622218` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000044a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x622220` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 495 | `0x622220` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 496 | `0x622224` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 497 | `0x622224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x622228` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x622228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x62222c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 501 | `0x622230` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 502 | `0x622234` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 503 | `0x622238` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 504 | `0x62223c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 505 | `0x62223c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 506 | `0x622240` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40d8, 8), (const, 0xa, 8)` | Integer multiplication |
| 507 | `0x622240` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x622240` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100006fa, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x622244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 510 | `0x622244` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 511 | `0x622248` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 512 | `0x62224c` | **PTRADD** | `(unique, 0x10000a83, 8)` | `(register, 0x4040, 8), (const, 0x3a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x62224c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x62224c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x62224c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x62224c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a83, 8)` | Type cast without changing bit representation |
| 517 | `0x622254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000048a, 8), (unique, 0x23700, 8)` | Direct function call |
| 518 | `0x622254` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x622254` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x622254` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x622254` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x622254` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x622254` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x622254` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x622254` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x622254` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x622254` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x622254` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x622254` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x622254` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x622254` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x622254` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x622254` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x622254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x622254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x622254` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x622260` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 538 | `0x622260` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x622260` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x622260` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x622260` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x622260` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x622260` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x622260` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x622260` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x622260` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x622260` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x622260` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x622260` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x622260` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x622260` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x622260` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x622260` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x622260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x622260` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x622264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 557 | `0x622264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x622264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x622264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x622264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x622264` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x622264` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x622264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000452, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x622268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 578 | `0x62226c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 579 | `0x622270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 580 | `0x622270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x622274` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 582 | `0x622274` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 583 | `0x622278` | **CBRANCH** | `` | `(ram, 0x622108, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 584 | `0x62227c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 585 | `0x62227c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x62227c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x62227c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x62227c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x62227c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x62227c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x62227c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x622284` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 606 | `0x622284` | **CBRANCH** | `` | `(ram, 0x622680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 607 | `0x62228c` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 608 | `0x6222b4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 609 | `0x6222c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 610 | `0x6222c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6222c0` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(register, 0x40e0, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6222c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6222c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6222c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6222c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6222c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6222c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6222c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6222c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 633 | `0x6222c4` | **CBRANCH** | `` | `(ram, 0x622644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 634 | `0x6222cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 635 | `0x6222d0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(stack, 0xfffffffffffffbec, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x6222d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000366, 4), (const, 0xffff, 4)` | Bitwise AND |
| 637 | `0x6222d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 638 | `0x6222d8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 639 | `0x6222dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 640 | `0x6222dc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 641 | `0x6222dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6222dc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x6222dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6222dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6222dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6222dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6222dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6222e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009e2, 8)` | Load value from memory address |
| 662 | `0x6222e8` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6222e8` | **PTRADD** | `(unique, 0x1000095a, 8)` | `(unique, 0x1000073a, 8), (register, 0x40a8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x6222e8` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6222e8` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x6222e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000962, 8), (register, 0x4098, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x6222ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 668 | `0x6222ec` | **CBRANCH** | `` | `(ram, 0x62262c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 669 | `0x6222f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 670 | `0x6222f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6222f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 672 | `0x6222f4` | **CBRANCH** | `` | `(ram, 0x622378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 673 | `0x6222f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 674 | `0x6222f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x622300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffbec, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 676 | `0x622300` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 677 | `0x622304` | **CBRANCH** | `` | `(ram, 0x622340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 678 | `0x62230c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 679 | `0x62230c` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x62230c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000076a, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x622310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 682 | `0x622310` | **CBRANCH** | `` | `(ram, 0x622340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 683 | `0x622320` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x622324` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20e9d, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 685 | `0x622328` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20e9e, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 686 | `0x62232c` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20e9f, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 687 | `0x622334` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 688 | `0x622334` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x622334` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x622334` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x622334` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x622334` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x622334` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x622334` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x622334` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x622334` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x622334` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x622334` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x622334` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x622334` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x622334` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x622334` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x622334` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x622334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x622334` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x622338` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff50, 4)` | Integer addition |
| 707 | `0x622338` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| 708 | `0x62233c` | **BRANCH** | `` | `(ram, 0x62246c, 1)` | Unconditional jump to target address |
| 709 | `0x622344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 710 | `0x622344` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4040, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x622344` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000792, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x622348` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 713 | `0x622348` | **CBRANCH** | `` | `(ram, 0x6223b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 714 | `0x622358` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x62235c` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20e95, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 716 | `0x622360` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20e96, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 717 | `0x622364` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20e97, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 718 | `0x62236c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 719 | `0x62236c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x62236c` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x62236c` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x62236c` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x62236c` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x62236c` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x62236c` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x62236c` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x62236c` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x62236c` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x62236c` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x62236c` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x62236c` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x62236c` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x62236c` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x62236c` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x62236c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x62236c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x622370` | **INT_ADD** | `(unique, 0x10000a9f, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff48, 4)` | Integer addition |
| 738 | `0x622370` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| 739 | `0x622374` | **BRANCH** | `` | `(ram, 0x62246c, 1)` | Unconditional jump to target address |
| 740 | `0x62237c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 741 | `0x62237c` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4040, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x62237c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ba, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x622380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 744 | `0x622380` | **CBRANCH** | `` | `(ram, 0x6223e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 745 | `0x622390` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x622394` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20e95, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 747 | `0x622398` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20e96, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 748 | `0x62239c` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20e97, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 749 | `0x6223a4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 750 | `0x6223a4` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6223a4` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6223a4` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6223a4` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6223a4` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6223a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6223a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6223a8` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff30, 4)` | Integer addition |
| 769 | `0x6223a8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| 770 | `0x6223ac` | **BRANCH** | `` | `(ram, 0x62246c, 1)` | Unconditional jump to target address |
| 771 | `0x6223b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 772 | `0x6223b0` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6223b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d2, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x6223b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 775 | `0x6223b4` | **CBRANCH** | `` | `(ram, 0x622418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 776 | `0x6223c4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6223c8` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20ec5, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 778 | `0x6223cc` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20ec6, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 779 | `0x6223d0` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20ec7, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 780 | `0x6223d8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 781 | `0x6223d8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6223d8` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6223d8` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6223d8` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6223d8` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6223d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6223d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6223dc` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff40, 4)` | Integer addition |
| 800 | `0x6223dc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| 801 | `0x6223e0` | **BRANCH** | `` | `(ram, 0x62246c, 1)` | Unconditional jump to target address |
| 802 | `0x6223e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 803 | `0x6223e4` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x6223e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ea, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x6223e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 806 | `0x6223e8` | **CBRANCH** | `` | `(ram, 0x622444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 807 | `0x6223f8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6223fc` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20e9d, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 809 | `0x622400` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20e9e, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 810 | `0x622404` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20e9f, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 811 | `0x62240c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 812 | `0x62240c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x62240c` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x62240c` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x62240c` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x62240c` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x62240c` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x62240c` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x62240c` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x62240c` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x62240c` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x62240c` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x62240c` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x62240c` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x62240c` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x62240c` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x62240c` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x62240c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x62240c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x622410` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff28, 4)` | Integer addition |
| 831 | `0x622410` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| 832 | `0x622414` | **BRANCH** | `` | `(ram, 0x62246c, 1)` | Unconditional jump to target address |
| 833 | `0x622424` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x622428` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20eb5, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 835 | `0x62242c` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20eb6, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 836 | `0x622430` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20eb7, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 837 | `0x622438` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 838 | `0x622438` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x622438` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x622438` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x622438` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x622438` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x622438` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x622438` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x622438` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x622438` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x622438` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x622438` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x622438` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x622438` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x622438` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x622438` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x622438` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x622438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x622438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x62243c` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff38, 4)` | Integer addition |
| 857 | `0x62243c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| 858 | `0x622440` | **BRANCH** | `` | `(ram, 0x62246c, 1)` | Unconditional jump to target address |
| 859 | `0x622450` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x622454` | **INT_SUB** | `(register, 0x4008, 1)` | `(ram, 0xd20ec5, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 861 | `0x622458` | **INT_SUB** | `(register, 0x4010, 1)` | `(ram, 0xd20ec6, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 862 | `0x62245c` | **INT_SUB** | `(register, 0x4018, 1)` | `(ram, 0xd20ec7, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 863 | `0x622464` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 864 | `0x622464` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x622464` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x622464` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x622464` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x622464` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x622464` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x622464` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x622464` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x622464` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x622464` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x622464` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x622464` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x622464` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x622464` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x622464` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x622464` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x622464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x622464` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x622468` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(unique, 0x1000015c, 4), (const, 0xffffff20, 4)` | Integer addition |
| 883 | `0x622468` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| 884 | `0x62246c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000aa7, 4)` | Direct function call |
| 885 | `0x62246c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x62246c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x62246c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x62246c` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x62246c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x62246c` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x62246c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x62246c` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x62246c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x62246c` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1), (ram, 0xd20e95, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x62246c` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1), (ram, 0xd20e96, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x62246c` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1), (ram, 0xd20e97, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x62246c` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x62246c` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x62246c` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x62246c` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x62246c` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x62246c` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x62246c` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x62246c` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x62246c` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x62246c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x62246c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x62246c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x62246c` | **CAST** | `(unique, 0x10000aa7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 923 | `0x622470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 924 | `0x622470` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x622470` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x622480` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 927 | `0x622480` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x622480` | **PTRADD** | `(unique, 0x10000972, 8)` | `(unique, 0x10000812, 8), (register, 0x40a8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x622480` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x622480` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x622480` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000097a, 8), (register, 0x4098, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x622484` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 933 | `0x622484` | **CBRANCH** | `` | `(ram, 0x62262c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 934 | `0x622490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000492, 8), (unique, 0x10000aab, 8)` | Direct function call |
| 935 | `0x622490` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x622490` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x622490` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x622490` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x622490` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x622490` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x622490` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x622490` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x622490` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x622490` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x622490` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x622490` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x622490` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x622490` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x622490` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x622490` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x622490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x622490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x622490` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x622490` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x622494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 956 | `0x622494` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x622494` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000462, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x6224ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 959 | `0x6224ac` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4040, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x6224ac` | **PTRADD** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000842, 8), (register, 0x40a8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 961 | `0x6224ac` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x6224ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000992, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x6224b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 964 | `0x6224b0` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4040, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x6224b0` | **PTRADD** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000085a, 8), (register, 0x40a8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x6224b0` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6224b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009aa, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x6224bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x6224c0` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 970 | `0x6224c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6224c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6224c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6224c0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6224c0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6224c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6224c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6224c0` | **CAST** | `(unique, 0x10000ab3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 989 | `0x6224c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 990 | `0x6224c4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x6224c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x6224cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 993 | `0x6224cc` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(register, 0x4040, 8), (const, 0x3ee, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x6224cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087a, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x6224d0` | **CALL** | `` | `(ram, 0x32f160, 8), (unique, 0x4a100, 1)` | Direct function call |
| 996 | `0x6224d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6224d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6224d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6224d0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6224d0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6224d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6224d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6224d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1015 | `0x6224dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1016 | `0x6224dc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000abb, 4)` | Zero-extend integer to a larger bit-width |
| 1017 | `0x6224dc` | **CAST** | `(unique, 0x10000abb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1018 | `0x6224e0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1019 | `0x6224e0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000abf, 16)` | P-code operation |
| 1020 | `0x6224e0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x6224e0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x6224e0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x6224e0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6224e0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6224e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6224e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6224e0` | **CAST** | `(unique, 0x10000abf, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1039 | `0x6224e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x6224f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (unique, 0x10000acf, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 1041 | `0x6224f0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6224f0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6224f0` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6224f0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6224f0` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6224f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6224f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6224f0` | **CAST** | `(unique, 0x10000acf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1060 | `0x6224f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1061 | `0x6224f4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x6224f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000472, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x6224fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1064 | `0x6224fc` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x6224fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000089a, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x622504` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1067 | `0x622504` | **CBRANCH** | `` | `(ram, 0x622548, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x622504` | **COPY** | `(unique, 0x10000a3e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1069 | `0x62250c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000a3a, 4), (unique, 0x10000a3e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x62250c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x62250c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x62250c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x62250c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x62250c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x622510` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 1089 | `0x622514` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1090 | `0x622518` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1091 | `0x62251c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1092 | `0x62251c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000ad7, 4)` | Zero-extend integer to a larger bit-width |
| 1093 | `0x62251c` | **CAST** | `(unique, 0x10000ad7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1094 | `0x622520` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1095 | `0x622520` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000adb, 16)` | P-code operation |
| 1096 | `0x622520` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x622520` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x622520` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x622520` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x622520` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x622520` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x622520` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x622520` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x622520` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x622520` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x622520` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x622520` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x622520` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x622520` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x622520` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x622520` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x622520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x622520` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x622520` | **CAST** | `(unique, 0x10000adb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1115 | `0x622524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x622530` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (unique, 0x10000aeb, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 1117 | `0x622530` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x622530` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x622530` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x622530` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x622530` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x622530` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x622530` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x622530` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x622530` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x622530` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x622530` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x622530` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x622530` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x622530` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x622530` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x622530` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x622530` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x622530` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x622530` | **CAST** | `(unique, 0x10000aeb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1136 | `0x622534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1137 | `0x622534` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x622534` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x62253c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1140 | `0x62253c` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x62253c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008ba, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x622544` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1143 | `0x622544` | **CBRANCH** | `` | `(ram, 0x62250c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x622544` | **COPY** | `(unique, 0x10000a3a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1145 | `0x622548` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1146 | `0x622548` | **CBRANCH** | `` | `(ram, 0x622588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x622548` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x622548` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x622548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x622548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x622548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x622548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x622548` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x62254c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1168 | `0x62254c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x622550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1170 | `0x622554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1171 | `0x622558` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1172 | `0x62255c` | **CBRANCH** | `` | `(ram, 0x62258c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x622560` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1174 | `0x622564` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x622564` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x100009d2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x622568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1177 | `0x622568` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x622568` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x622568` | **MULTIEQUAL** | `(unique, 0x100009d2, 8)` | `(unique, 0x100008d2, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x62256c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1181 | `0x622570` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1182 | `0x622570` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1183 | `0x622574` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1184 | `0x622578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1185 | `0x62257c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1186 | `0x622580` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1187 | `0x622580` | **CBRANCH** | `` | `(ram, 0x622568, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x622588` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1189 | `0x62258c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x622590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1191 | `0x622590` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(register, 0x4040, 8), (const, 0x3ee, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x622590` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f2, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x622594` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1194 | `0x622594` | **CBRANCH** | `` | `(ram, 0x6225cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x622598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1196 | `0x62259c` | **CBRANCH** | `` | `(ram, 0x6225fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x6225a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1198 | `0x6225a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x6225a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1200 | `0x6225a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x6225ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 1202 | `0x6225ac` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1203 | `0x6225b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1204 | `0x6225b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1205 | `0x6225b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1206 | `0x6225b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1207 | `0x6225bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1208 | `0x6225c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1209 | `0x6225c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1210 | `0x6225c8` | **BRANCH** | `` | `(ram, 0x622620, 1)` | Unconditional jump to target address |
| 1211 | `0x6225d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1212 | `0x6225d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x6225d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1214 | `0x6225d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x6225d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 1216 | `0x6225d8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1217 | `0x6225dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1218 | `0x6225e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1219 | `0x6225e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1220 | `0x6225e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1221 | `0x6225e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1222 | `0x6225f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1223 | `0x6225f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1224 | `0x6225f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1225 | `0x6225f8` | **BRANCH** | `` | `(ram, 0x622620, 1)` | Unconditional jump to target address |
| 1226 | `0x622600` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1227 | `0x622600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x622604` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1229 | `0x622604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x622608` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 1231 | `0x622608` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1232 | `0x62260c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1233 | `0x622610` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1234 | `0x622614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1235 | `0x622614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1236 | `0x622618` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1237 | `0x62261c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1238 | `0x622620` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x622620` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x622620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x622624` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1242 | `0x622624` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x622624` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x622624` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x622624` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x622624` | **INDIRECT** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x622624` | **INDIRECT** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x622624` | **INDIRECT** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x622624` | **INDIRECT** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x622624` | **INDIRECT** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x622624` | **INDIRECT** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x622624` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x622624` | **INDIRECT** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x622624` | **INDIRECT** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x622624` | **INDIRECT** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x622624` | **INDIRECT** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x622624` | **INDIRECT** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x622624` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x622624` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x622624` | **CAST** | `(unique, 0x10000af3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1261 | `0x622628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1262 | `0x622628` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x622628` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000482, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x62262c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1265 | `0x62262c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x62262c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x62262c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x62262c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x62262c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x62262c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x62262c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x622630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 1286 | `0x622634` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1287 | `0x622638` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 1288 | `0x622638` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1289 | `0x62263c` | **CBRANCH** | `` | `(ram, 0x6222dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x622644` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000366, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1291 | `0x622648` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1292 | `0x622648` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1293 | `0x62264c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x62264c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x62264c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x62264c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x62264c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x62264c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x62264c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x622654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1314 | `0x622654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x62265c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1316 | `0x622660` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1, 4)` | Integer addition |
| 1317 | `0x622664` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1318 | `0x622668` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1319 | `0x62266c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 1320 | `0x62266c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1321 | `0x622670` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 1322 | `0x622670` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1323 | `0x622674` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1324 | `0x62267c` | **CBRANCH** | `` | `(ram, 0x6222c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1), (ram, 0xd20e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1), (ram, 0xd20e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1), (ram, 0xd20e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x622680` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x6226ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1340 | `0x6226ac` | **COPY** | `(ram, 0xd20e95, 1)` | `(ram, 0xd20e95, 1)` | Direct copy/assignment of a value |
| 1341 | `0x6226ac` | **COPY** | `(ram, 0xd20e96, 1)` | `(ram, 0xd20e96, 1)` | Direct copy/assignment of a value |
| 1342 | `0x6226ac` | **COPY** | `(ram, 0xd20e97, 1)` | `(ram, 0xd20e97, 1)` | Direct copy/assignment of a value |
| 1343 | `0x6226ac` | **COPY** | `(ram, 0xd20e9d, 1)` | `(ram, 0xd20e9d, 1)` | Direct copy/assignment of a value |
| 1344 | `0x6226ac` | **COPY** | `(ram, 0xd20e9e, 1)` | `(ram, 0xd20e9e, 1)` | Direct copy/assignment of a value |
| 1345 | `0x6226ac` | **COPY** | `(ram, 0xd20e9f, 1)` | `(ram, 0xd20e9f, 1)` | Direct copy/assignment of a value |
| 1346 | `0x6226ac` | **COPY** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1)` | Direct copy/assignment of a value |
| 1347 | `0x6226ac` | **COPY** | `(ram, 0xd20eb6, 1)` | `(ram, 0xd20eb6, 1)` | Direct copy/assignment of a value |
| 1348 | `0x6226ac` | **COPY** | `(ram, 0xd20eb7, 1)` | `(ram, 0xd20eb7, 1)` | Direct copy/assignment of a value |
| 1349 | `0x6226ac` | **COPY** | `(ram, 0xd20ec5, 1)` | `(ram, 0xd20ec5, 1)` | Direct copy/assignment of a value |
| 1350 | `0x6226ac` | **COPY** | `(ram, 0xd20ec6, 1)` | `(ram, 0xd20ec6, 1)` | Direct copy/assignment of a value |
| 1351 | `0x6226ac` | **COPY** | `(ram, 0xd20ec7, 1)` | `(ram, 0xd20ec7, 1)` | Direct copy/assignment of a value |
| 1352 | `0x6226ac` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1353 | `0x6226ac` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 2253 | 6791 | 4538 |
| uVar14 | (unique, 0x10000366, 4) | ? | — | 773 | 7129 | 6356 |
| uVar14 | (unique, 0x10000402, 4) | ? | — | 6789 | 7256 | 467 |
| uVar14 | (unique, 0x10000a1a, 4) | ? | — | 2253 | 9116 | 6863 |
| uVar14 | (unique, 0x10000a1e, 4) | ? | — | 2253 | 9117 | 6864 |
| uVar14 | (unique, 0x10000a4a, 4) | ? | — | 7256 | 9125 | 1869 |
| uVar14 | (unique, 0x10000a4e, 4) | ? | — | 7256 | 9126 | 1870 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1109 | 7075 | 5966 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1170 | 7074 | 5904 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1091 | 7075 | 5984 |
| uVar14 | (register, 0x4048, 4) | ? | — | 7074 | 7077 | 3 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1123 | 7075 | 5952 |
| uVar14 | (register, 0x4058, 4) | ? | — | 1289 | 7129 | 5840 |
| uVar14 | (register, 0x40e0, 4) | ? | — | 6791 | 9125 | 2334 |
| uVar14 | (register, 0x40e0, 4) | ? | — | 6788 | 7129 | 341 |
| uVar14 | (register, 0x40e0, 4) | ? | — | 119 | 9116 | 8997 |
| uVar14 | (register, 0x40e0, 4) | ? | — | 6788 | 6789 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 99 | 349 | 250 |
| fVar15 | (register, 0x5100, 4) | ? | — | 683 | 6894 | 6211 |
| fVar15 | (register, 0x5100, 4) | ? | — | 646 | 6894 | 6248 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1722 | 6894 | 5172 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1794 | 6894 | 5100 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1279 | 6954 | 5675 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1657 | 6954 | 5297 |
| fVar15 | (register, 0x5100, 4) | ? | — | 776 | 6954 | 6178 |
| uVar13 | (register, 0x4088, 8) | ? | — | 223 | 256 | 33 |
| uVar13 | (register, 0x4098, 8) | ? | — | 772 | 9101 | 8329 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 479 | 9120 | 8641 |
| orientation | (unique, 0x4a100, 1) | ? | — | 505 | 8300 | 7795 |
| orientation | (unique, 0x4ab00, 1) | ? | — | 497 | 9134 | 8637 |
| orientation | (register, 0x40b0, 1) | ? | — | 509 | 8300 | 7791 |
| fVar18 | (unique, 0x10000a3a, 4) | ? | — | 6939 | 9121 | 2182 |
| fVar18 | (unique, 0x10000a3e, 4) | ? | — | 6939 | 9122 | 2183 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1212 | 7100 | 5888 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1198 | 7100 | 5902 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1422 | 7100 | 5678 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1475 | 7100 | 5625 |
| fVar18 | (register, 0x5080, 4) | ? | — | 305 | 9129 | 8824 |
| fVar18 | (register, 0x5120, 4) | ? | — | 683 | 6906 | 6223 |
| fVar18 | (register, 0x5120, 4) | ? | — | 660 | 6906 | 6246 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1723 | 6906 | 5183 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1809 | 6906 | 5097 |
| fVar18 | (register, 0x5180, 4) | ? | — | 999 | 6939 | 5940 |
| fVar16 | (register, 0x5000, 4) | ? | — | 955 | 988 | 33 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1032 | 1066 | 34 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1212 | 7092 | 5880 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1193 | 7092 | 5899 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1417 | 7092 | 5675 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1474 | 7092 | 5618 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1193 | 7044 | 5851 |
| fVar17 | (register, 0x5020, 4) | ? | — | 970 | 7044 | 6074 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1047 | 7044 | 5997 |
| pfVar8 | (unique, 0x100008d2, 8) | ? | — | 9062 | 9094 | 32 |
| pfVar8 | (unique, 0x100009d2, 8) | ? | — | 9094 | 9102 | 8 |
| pfVar8 | (unique, 0x10000a22, 8) | ? | — | 3355 | 9118 | 5763 |
| pfVar8 | (unique, 0x10000a2a, 8) | ? | — | 3355 | 9119 | 5764 |
| pfVar8 | (register, 0x4048, 8) | ? | — | 541 | 8935 | 8394 |
| pfVar8 | (register, 0x4058, 8) | ? | — | 1104 | 9102 | 7998 |
| FadedAmount | (unique, 0x3b200, 1) | ? | — | 394 | 8322 | 7928 |
| FadedAmount | (unique, 0x3b200, 1) | ? | — | 8321 | 8322 | 1 |
| FadedAmount | (register, 0x4050, 1) | ? | — | 8320 | 8322 | 2 |
| puVar6 | (register, 0x4040, 8) | ? | — | 669 | 3246 | 2577 |
| puVar6 | (register, 0x4040, 8) | ? | — | 3246 | 8992 | 5746 |
| puVar6 | (register, 0x4040, 8) | ? | — | 3246 | 9004 | 5758 |
| puVar6 | (register, 0x4040, 8) | ? | — | 3246 | 9000 | 5754 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 692 | 6854 | 6162 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1224 | 6948 | 5724 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 478 | 692 | 214 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 781 | 1224 | 443 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2249 | 6803 | 4554 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 254 | 2249 | 1995 |
| uVar7 | (unique, 0x100003fe, 4) | ? | — | 6802 | 7255 | 453 |
| uVar7 | (unique, 0x10000a42, 4) | ? | — | 7255 | 9123 | 1868 |
| uVar7 | (unique, 0x10000a46, 4) | ? | — | 7255 | 9124 | 1869 |
| uVar7 | (register, 0x4048, 4) | ? | — | 325 | 6802 | 6477 |
| uVar7 | (register, 0x4048, 4) | ? | — | 6802 | 6805 | 3 |
| uVar7 | (register, 0x4048, 4) | ? | — | 2249 | 6803 | 4554 |
| uVar7 | (register, 0x4048, 4) | ? | — | 478 | 6854 | 6376 |
| uVar7 | (register, 0x4048, 4) | ? | — | 6853 | 6854 | 1 |
| uVar7 | (register, 0x4048, 4) | ? | — | 781 | 6948 | 6167 |
| uVar7 | (register, 0x4048, 4) | ? | — | 6947 | 6948 | 1 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 268 | 3633 | 3365 |
| lVar11 | (register, 0x4070, 8) | ? | — | 268 | 8966 | 8698 |
| lVar11 | (register, 0x4070, 8) | ? | — | 201 | 3633 | 3432 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 242 | 3680 | 3438 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1117 | 3420 | 2303 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1094 | 3420 | 2326 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1117 | 3420 | 2303 |
| lVar12 | (register, 0x4078, 8) | ? | — | 202 | 3680 | 3478 |
| lVar12 | (register, 0x4078, 8) | ? | — | 200 | 3680 | 3480 |
| uVar9 | (unique, 0x10000a32, 8) | ? | — | 3431 | 9120 | 5689 |
| uVar9 | (register, 0x4050, 8) | ? | — | 554 | 3431 | 2877 |
| uVar9 | (register, 0x4050, 8) | ? | — | 554 | 3431 | 2877 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 782 | 9092 | 8310 |
| uVar10 | (register, 0x4040, 4) | ? | — | 546 | 6872 | 6326 |
| uVar10 | (register, 0x4040, 4) | ? | — | 647 | 6871 | 6224 |
| uVar10 | (register, 0x4040, 4) | ? | — | 6870 | 6872 | 2 |
| uVar10 | (register, 0x4040, 4) | ? | — | 560 | 6872 | 6312 |
| uVar10 | (register, 0x4058, 4) | ? | — | 215 | 6811 | 6596 |
| uVar10 | (register, 0x4058, 4) | ? | — | 335 | 6810 | 6475 |
| uVar10 | (register, 0x4058, 4) | ? | — | 197 | 6811 | 6614 |
| uVar10 | (register, 0x4058, 4) | ? | — | 6810 | 6813 | 3 |
| uVar10 | (register, 0x4058, 4) | ? | — | 246 | 6811 | 6565 |
| iVar3 | (unique, 0x1000015c, 4) | ? | — | 387 | 8291 | 7904 |
| id | (register, 0x4000, 1) | ? | — | 9103 | 9115 | 12 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9144 | 2109 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9143 | 2108 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9142 | 2107 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9141 | 2106 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9140 | 2105 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9139 | 2104 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9138 | 2103 |
| Color | (register, 0x4000, 4) | ? | — | 7035 | 9137 | 2102 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 129 | 192 | 63 |
| lVar2 | (unique, 0x1a5900, 8) | ? | — | 202 | 8964 | 8762 |
| selected | (register, 0x4008, 1) | ? | — | 106 | 106 | 0 |
| Ident | (register, 0x4008, 8) | ? | — | 9098 | 9145 | 47 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 79 | 8970 | 8891 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3255 | 8982 | 5727 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3248 | 9075 | 5827 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3242 | 9074 | 5832 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3242 | 9033 | 5791 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 857 | 9038 | 8181 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1217 | 3242 | 2025 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3247 | 9007 | 5760 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3253 | 9006 | 5753 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 442 | 8971 | 8529 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 688 | 9005 | 8317 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 3243 | 9073 | 5830 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 960 | 9055 | 8095 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1037 | 9059 | 8022 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1732 | 8999 | 7267 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1666 | 9003 | 7337 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 584 | 8991 | 8407 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 675 | 683 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 871 | 908 | 37 |
| red | (register, 0x4008, 1) | ? | — | 466 | 518 | 52 |
| local_414 | (unique, 0x24300, 4) | ? | — | 1276 | 7294 | 6018 |
| local_414 | (stack, 0xfffffffffffffbec, 4) | ? | — | 721 | 7294 | 6573 |
| local_414 | (stack, 0xfffffffffffffbec, 4) | ? | — | 772 | 7294 | 6522 |
| local_410 | (register, 0x5000, 4) | ? | — | 350 | 7339 | 6989 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7379 | 7379 | 0 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7339 | 7340 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7340 | 7379 | 39 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7341 | 7379 | 38 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7341 | 7342 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7342 | 7343 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7343 | 7344 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7344 | 7345 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7345 | 7346 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7346 | 7378 | 32 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7347 | 7378 | 31 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7347 | 7348 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7348 | 7349 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7349 | 7350 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7350 | 7351 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7351 | 7374 | 23 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7374 | 7378 | 4 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7376 | 7377 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7372 | 7376 | 4 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7352 | 7372 | 20 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7358 | 7371 | 13 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7357 | 7371 | 14 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7354 | 7371 | 17 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7356 | 7371 | 15 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7353 | 7371 | 18 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7355 | 7371 | 16 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7352 | 7371 | 19 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7359 | 7368 | 9 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7359 | 7371 | 12 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7360 | 7361 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7361 | 7362 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7362 | 7363 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7363 | 7364 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7364 | 7370 | 6 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7365 | 7370 | 5 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7365 | 7366 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7366 | 7370 | 4 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7367 | 7369 | 2 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7367 | 7368 | 1 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7368 | 7373 | 5 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | ? | — | 7373 | 7376 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| selected | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (unique, 0x3b200, 4) | 0x621fa0 | MULTIEQUAL@0x621fb8, MULTIEQUAL@0x621ff8 |
| uVar14 | (unique, 0x10000366, 4) | 0x6222c0 | INT_AND@0x622644, INT_AND@0x6222d4 |
| uVar14 | (unique, 0x10000402, 4) | 0x621fe0 | MULTIEQUAL@0x621fb8, MULTIEQUAL@0x621ff8 |
| uVar14 | (register, 0x4048, 4) | 0x622568 | INT_AND@0x62256c |
| uVar14 | (register, 0x4048, 4) | 0x62258c | INT_ZEXT@0x6225d8, INT_ZEXT@0x622608, INT_ZEXT@0x6225ac |
| uVar14 | (register, 0x40e0, 4) | 0x621fb8 | COPY@0x621fdc |
| uVar14 | (register, 0x40e0, 4) | 0x62208c | MULTIEQUAL@0x6222c0 |
| uVar14 | (register, 0x40e0, 4) | 0x621ff8 | MULTIEQUAL@0x62208c |
| fVar15 | (register, 0x5100, 4) | 0x62224c | CALL@0x622260 |
| fVar15 | (register, 0x5100, 4) | 0x62264c | FLOAT_ADD@0x62266c |
| orientation | (register, 0x40b0, 1) | 0x622128 | CALL@0x62212c, INT_EQUAL@0x622184, INT_EQUAL@0x622188 |
| fVar18 | (register, 0x5020, 4) | 0x622620 | CALL@0x622624 |
| fVar18 | (register, 0x5120, 4) | 0x62224c | CALL@0x622260 |
| fVar18 | (register, 0x5180, 4) | 0x62250c | FLOAT_ADD@0x622510 |
| fVar17 | (register, 0x5000, 4) | 0x622620 | CALL@0x622624 |
| fVar17 | (register, 0x5020, 4) | 0x622548 | FLOAT_MULT@0x6225f0, FLOAT_ADD@0x6225c0 |
| pfVar8 | (unique, 0x100009d2, 8) | 0x622568 | PTRADD@0x622564 |
| pfVar8 | (register, 0x4048, 8) | 0x622164 | PTRADD@0x622164, LOAD@0x622164 |
| FadedAmount | (unique, 0x3b200, 1) | 0x621f60 | CALL@0x622088, INT_SUB@0x6220fc, INT_SUB@0x622454, INT_SUB@0x622458, INT_SUB@0x62245c, ... |
| puVar6 | (register, 0x4040, 8) | 0x62224c | PTRADD@0x62224c |
| uVar7 | (unique, 0x3b200, 4) | 0x621fe0 | MULTIEQUAL@0x621fb8, MULTIEQUAL@0x621ff8 |
| uVar7 | (unique, 0x100003fe, 4) | 0x621fa0 | MULTIEQUAL@0x621fb8, MULTIEQUAL@0x621ff8 |
| uVar7 | (register, 0x4048, 4) | 0x621ff8 | INT_ZEXT@0x622024 |
| uVar7 | (register, 0x4048, 4) | 0x621fb8 | MULTIEQUAL@0x621fe0 |
| uVar7 | (register, 0x4048, 4) | 0x622108 | INT_AND@0x622108 |
| uVar7 | (register, 0x4048, 4) | 0x6222dc | INT_AND@0x6222dc |
| lVar11 | (register, 0x4070, 8) | 0x621fb8 | PTRADD@0x621fbc, INT_ADD@0x621fe8 |
| lVar12 | (register, 0x4050, 8) | 0x622568 | INT_ADD@0x622574 |
| lVar12 | (register, 0x4078, 8) | 0x621fb8 | INT_MULT@0x621fb8, INT_SUB@0x621fc8, INT_ADD@0x621fd4 |
| uVar9 | (register, 0x4050, 8) | 0x622164 | INT_SUB@0x622170 |
| uVar10 | (register, 0x4040, 4) | 0x622164 | INT_AND@0x622168 |
| uVar10 | (register, 0x4040, 4) | 0x622180 | INT_ZEXT@0x622204, INT_ZEXT@0x622220, INT_ZEXT@0x6221c0 |
| uVar10 | (register, 0x4058, 4) | 0x621fb8 | INT_AND@0x621fc0 |
| uVar10 | (register, 0x4058, 4) | 0x621ff8 | INT_ZEXT@0x622034 |
| Color | (register, 0x4000, 4) | 0x62246c | CAST@0x62246c |
| pCVar5 | (register, 0x4040, 8) | 0x622108 | PTRSUB@0x622110, PTRSUB@0x62211c, PTRSUB@0x622124 |
| pCVar5 | (register, 0x4040, 8) | 0x62264c | MULTIEQUAL@0x6222c0, PTRSUB@0x622654 |
| pCVar5 | (register, 0x4040, 8) | 0x62262c | MULTIEQUAL@0x6222dc, PTRSUB@0x62262c, MULTIEQUAL@0x62264c |
| pCVar5 | (register, 0x4040, 8) | 0x6222dc | PTRSUB@0x6222e8, PTRSUB@0x6222f0, PTRSUB@0x62237c, PTRSUB@0x6223e4, PTRSUB@0x6222f8, PT... |
| pCVar5 | (register, 0x4040, 8) | 0x6222c0 | PTRSUB@0x6222c0, MULTIEQUAL@0x6222dc, MULTIEQUAL@0x62264c |
| pCVar5 | (register, 0x4040, 8) | 0x62227c | PTRSUB@0x62227c, MULTIEQUAL@0x6222c0 |
| pCVar5 | (register, 0x4040, 8) | 0x622548 | PTRSUB@0x62254c, PTRSUB@0x622564, PTRSUB@0x622590, PTRSUB@0x6225d0, PTRSUB@0x6225d4, PT... |
| local_414 | (stack, 0xfffffffffffffbec, 4) | 0x6222c0 | INT_ZEXT@0x6222d0, INT_EQUAL@0x622300, INT_ADD@0x622660 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x62208c | INDIRECT@0x622090 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x622108 | INDIRECT@0x62212c, MULTIEQUAL@0x622264 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x622264 | MULTIEQUAL@0x622108, MULTIEQUAL@0x62227c |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x62227c | MULTIEQUAL@0x6222c0 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x6222c0 | MULTIEQUAL@0x6222dc, MULTIEQUAL@0x62264c |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x6222dc | INDIRECT@0x622464, INDIRECT@0x62240c, INDIRECT@0x6223a4, INDIRECT@0x622438, INDIRECT@0x... |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x62246c | INDIRECT@0x62246c |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x62250c | INDIRECT@0x622520 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x622548 | INDIRECT@0x622624 |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x62262c | MULTIEQUAL@0x6222dc, MULTIEQUAL@0x62264c |
| local_410 | (stack, 0xfffffffffffffbf4, 4) | 0x62264c | MULTIEQUAL@0x6222c0 |

### SSA Def-Use Graph

Nodes: 182 | Edges: 541

## Decompiler AST

Nodes: 2774 | Edges: 2773

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x621eec | — |
| block_1 | BlockNode | B1 | 0x621f60 | — |
| block_2 | BlockNode | B2 | 0x621f60 | — |
| block_3 | BlockNode | B3 | 0x621f68 | — |
| block_4 | BlockNode | B4 | 0x621ff4 | — |
| block_5 | BlockNode | B5 | 0x621f74 | — |
| block_6 | BlockNode | B6 | 0x621f9c | — |
| block_7 | BlockNode | B7 | 0x621fa0 | — |
| block_8 | BlockNode | B8 | 0x621fb0 | — |
| block_9 | BlockNode | B9 | 0x621fb8 | — |
| block_10 | BlockNode | B10 | 0x621fdc | — |
| block_11 | BlockNode | B11 | 0x621fe0 | — |
| block_12 | BlockNode | B12 | 0x621ff8 | — |
| block_13 | BlockNode | B13 | 0x62208c | — |
| block_14 | BlockNode | B14 | 0x6220e0 | — |
| block_15 | BlockNode | B15 | 0x622108 | — |
| block_16 | BlockNode | B16 | 0x622118 | — |
| block_17 | BlockNode | B17 | 0x622124 | — |
| block_18 | BlockNode | B18 | 0x622128 | — |
| block_19 | BlockNode | B19 | 0x622158 | — |
| block_20 | BlockNode | B20 | 0x622164 | — |
| block_21 | BlockNode | B21 | 0x622180 | — |
| block_22 | BlockNode | B22 | 0x6221d4 | — |
| block_23 | BlockNode | B23 | 0x622188 | — |
| block_24 | BlockNode | B24 | 0x622218 | — |
| block_25 | BlockNode | B25 | 0x622190 | — |
| block_26 | BlockNode | B26 | 0x62224c | — |
| block_27 | BlockNode | B27 | 0x622264 | — |
| block_28 | BlockNode | B28 | 0x62227c | — |
| block_29 | BlockNode | B29 | 0x622288 | — |
| block_30 | BlockNode | B30 | 0x6222c0 | — |
| block_31 | BlockNode | B31 | 0x622644 | — |
| block_32 | BlockNode | B32 | 0x6222c8 | — |
| block_33 | BlockNode | B33 | 0x6222dc | — |
| block_34 | BlockNode | B34 | 0x6222f0 | — |
| block_35 | BlockNode | B35 | 0x622378 | — |
| block_36 | BlockNode | B36 | 0x6223e4 | — |
| block_37 | BlockNode | B37 | 0x622444 | — |
| block_38 | BlockNode | B38 | 0x6223ec | — |
| block_39 | BlockNode | B39 | 0x622384 | — |
| block_40 | BlockNode | B40 | 0x6222f8 | — |
| block_41 | BlockNode | B41 | 0x622308 | — |
| block_42 | BlockNode | B42 | 0x622340 | — |
| block_43 | BlockNode | B43 | 0x6223b0 | — |
| block_44 | BlockNode | B44 | 0x622418 | — |
| block_45 | BlockNode | B45 | 0x6223b8 | — |
| block_46 | BlockNode | B46 | 0x62234c | — |
| block_47 | BlockNode | B47 | 0x622314 | — |
| block_48 | BlockNode | B48 | 0x62246c | — |
| block_49 | BlockNode | B49 | 0x622488 | — |
| block_50 | BlockNode | B50 | 0x62250c | — |
| block_51 | BlockNode | B51 | 0x622548 | — |
| block_52 | BlockNode | B52 | 0x622588 | — |
| block_53 | BlockNode | B53 | 0x62254c | — |
| block_54 | BlockNode | B54 | 0x622560 | — |
| block_55 | BlockNode | B55 | 0x622568 | — |
| block_56 | BlockNode | B56 | 0x62258c | — |
| block_57 | BlockNode | B57 | 0x6225cc | — |
| block_58 | BlockNode | B58 | 0x622598 | — |
| block_59 | BlockNode | B59 | 0x6225fc | — |
| block_60 | BlockNode | B60 | 0x6225a0 | — |
| block_61 | BlockNode | B61 | 0x622620 | — |
| block_62 | BlockNode | B62 | 0x62262c | — |
| block_63 | BlockNode | B63 | 0x62264c | — |
| block_64 | BlockNode | B64 | 0x622680 | — |
| stmt_0 | StmtNode | assignment | 0x621eec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x621eec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x621eec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x621eec | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x621eec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x621eec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x621eec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x621eec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x621eec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x621eec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x621eec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x621eec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x621eec | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x621f14 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x621f38 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x621f38 | 15 |
| expr_31 | ExprNode | (unique, 0x10000422, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x621f38 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000422, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x621f44 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_36 | StmtNode | load | 0x621f48 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x621f48 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x621f4c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x621f50 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x621f54 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x621f58 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 1) (const, 0x78, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x621f5c | 24 |
| expr_49 | ExprNode | (register, 0x40e0, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x621f60 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x621f60 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x621f60 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 1) (register, 0x4050, 1), (unique, 0x3b200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x621f64 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x621f64 | 29 |
| expr_59 | ExprNode | None (ram, 0x62208c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x621f64 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x621f68 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x621f68 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x621f68 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x621f6c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x621f70 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x621f70 | 36 |
| expr_73 | ExprNode | None (ram, 0x621ff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x621f78 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x621f78 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3fc, 8) | — | — |
| stmt_78 | StmtNode | load | 0x621f80 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005b2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x621f80 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3a4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x621f80 | 41 |
| expr_83 | ExprNode | (unique, 0x100005b2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x621f88 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x621f8c | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x621f94 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x621f98 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 4) (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x621f9c | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x621f9c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (const, 0x32, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x621f9c | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (const, 0x46, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x621f9c | 49 |
| expr_99 | ExprNode | (unique, 0x10000a1a, 4) (register, 0x40e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x621f9c | 50 |
| expr_101 | ExprNode | (unique, 0x10000a42, 4) (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x621fa0 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x621fa0 | 52 |
| expr_105 | ExprNode | (unique, 0x100003fe, 4) (unique, 0x10000a42, 4), (unique, 0x10000a46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x621fa0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000a1e, 4) (register, 0x4068, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x621fa0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000a46, 4) (register, 0x4060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x621fa4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x621fa8 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x621fac | 57 |
| expr_115 | ExprNode | None (ram, 0x621ff8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x621fb0 | 58 |
| expr_117 | ExprNode | (register, 0x4078, 8) (const, 0x100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x621fb4 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 8) (const, 0x3ae, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x621fb8 | 60 |
| expr_121 | ExprNode | (unique, 0x1a5900, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x621fb8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000a56, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x621fb8 | 62 |
| expr_125 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x621fb8 | 63 |
| expr_127 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x621fb8 | 64 |
| expr_129 | ExprNode | (register, 0x40e0, 4) (unique, 0x3b200, 4), (unique, 0x10000402, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x621fb8 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (unique, 0x100003fe, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x621fb8 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x621fb8 | 67 |
| expr_135 | ExprNode | (unique, 0x100005ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x621fb8 | 68 |
| expr_137 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100005ba, 8), (unique, 0x1a5900, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x621fb8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000a56, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x621fbc | 70 |
| expr_141 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x621fbc | 71 |
| expr_143 | ExprNode | (unique, 0x100005ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x621fbc | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x621fc0 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x621fc4 | 74 |
| expr_149 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x621fc4 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x621fc8 | 76 |
| expr_153 | ExprNode | (register, 0x4088, 8) (register, 0x4078, 8), (const, 0xfe, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x621fcc | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x621fd0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x621fd4 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x621fd8 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x621fdc | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x621fdc | 82 |
| expr_165 | ExprNode | (unique, 0x10000a4a, 4) (register, 0x40e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x621fe0 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (const, 0x46, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x621fe0 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x621fe0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000402, 4) (unique, 0x10000a4a, 4), (unique, 0x10000a4e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x621fe0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000a4e, 4) (register, 0x4068, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x621fe4 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (register, 0x4088, 8), (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x621fe8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0xa, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x621fec | 89 |
| expr_179 | ExprNode | None (ram, 0x621fb8, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x621ff4 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | load | 0x621ff8 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x621ff8 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x621ff8 | 93 |
| expr_187 | ExprNode | (register, 0x40e0, 4) (unique, 0x3b200, 4), (register, 0x40e0, 4), (unique, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x621ff8 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (unique, 0x100003fe, 4), (register, 0x4048, 4), (unique... | — | — |
| stmt_190 | StmtNode | assignment | 0x621ff8 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x621ff8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_194 | StmtNode | load | 0x621ffc | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x621ffc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x62200c | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x41800000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x622010 | 100 |
| expr_201 | ExprNode | (unique, 0x10000a5e, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x622010 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (unique, 0x10000a5e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x622014 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x622014 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | load | 0x62201c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x62201c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x622020 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x622024 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x622028 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x622034 | 109 |
| expr_219 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4058, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x622034 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x622038 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62203c | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x41a00000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62203c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x622040 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x622040 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x622044 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x622048 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x622060 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3cc, 8) | — | — |
| stmt_238 | StmtNode | call | 0x622064 | 119 |
| expr_239 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_240 | StmtNode | assignment | 0x622064 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (register, 0x5020, 4), (const, 0x178, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x622064 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffbf4, 4) (register, 0x5000, 4), (const, 0x178, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x622064 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (register, 0x5020, 4), (const, 0x178, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x622064 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (register, 0x5040, 4), (const, 0x178, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x622064 | 124 |
| expr_249 | ExprNode | (ram, 0xd20e95, 1) (ram, 0xd20e95, 1), (const, 0x178, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x622064 | 125 |
| expr_251 | ExprNode | (ram, 0xd20e96, 1) (ram, 0xd20e96, 1), (const, 0x178, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x622064 | 126 |
| expr_253 | ExprNode | (ram, 0xd20e97, 1) (ram, 0xd20e97, 1), (const, 0x178, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x622064 | 127 |
| expr_255 | ExprNode | (ram, 0xd20e9d, 1) (ram, 0xd20e9d, 1), (const, 0x178, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x622064 | 128 |
| expr_257 | ExprNode | (ram, 0xd20e9e, 1) (ram, 0xd20e9e, 1), (const, 0x178, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x622064 | 129 |
| expr_259 | ExprNode | (ram, 0xd20e9f, 1) (ram, 0xd20e9f, 1), (const, 0x178, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x622064 | 130 |
| expr_261 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1), (const, 0x178, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x622064 | 131 |
| expr_263 | ExprNode | (ram, 0xd20eb6, 1) (ram, 0xd20eb6, 1), (const, 0x178, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x622064 | 132 |
| expr_265 | ExprNode | (ram, 0xd20eb7, 1) (ram, 0xd20eb7, 1), (const, 0x178, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x622064 | 133 |
| expr_267 | ExprNode | (ram, 0xd20ec5, 1) (ram, 0xd20ec5, 1), (const, 0x178, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x622064 | 134 |
| expr_269 | ExprNode | (ram, 0xd20ec6, 1) (ram, 0xd20ec6, 1), (const, 0x178, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x622064 | 135 |
| expr_271 | ExprNode | (ram, 0xd20ec7, 1) (ram, 0xd20ec7, 1), (const, 0x178, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x622064 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x178, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x622064 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x178, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x622070 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbf0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x622074 | 139 |
| expr_279 | ExprNode | (register, 0x4020, 4) (unique, 0x1000015c, 4), (const, 0xffffff68, 4) | — | — |
| stmt_280 | StmtNode | call | 0x622088 | 140 |
| expr_281 | ExprNode | None (ram, 0x324180, 8), (unique, 0x1000041a, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_282 | StmtNode | assignment | 0x622088 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0x18a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x622088 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffbf4, 4) (stack, 0xfffffffffffffbf4, 4), (const, 0x18a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x622088 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0x18a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x622088 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0x18a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x622088 | 145 |
| expr_291 | ExprNode | (ram, 0xd20e95, 1) (ram, 0xd20e95, 1), (const, 0x18a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x622088 | 146 |
| expr_293 | ExprNode | (ram, 0xd20e96, 1) (ram, 0xd20e96, 1), (const, 0x18a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x622088 | 147 |
| expr_295 | ExprNode | (ram, 0xd20e97, 1) (ram, 0xd20e97, 1), (const, 0x18a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x622088 | 148 |
| expr_297 | ExprNode | (ram, 0xd20e9d, 1) (ram, 0xd20e9d, 1), (const, 0x18a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x622088 | 149 |
| expr_299 | ExprNode | (ram, 0xd20e9e, 1) (ram, 0xd20e9e, 1), (const, 0x18a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x622088 | 150 |
| expr_301 | ExprNode | (ram, 0xd20e9f, 1) (ram, 0xd20e9f, 1), (const, 0x18a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x622088 | 151 |
| expr_303 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1), (const, 0x18a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x622088 | 152 |
| expr_305 | ExprNode | (ram, 0xd20eb6, 1) (ram, 0xd20eb6, 1), (const, 0x18a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x622088 | 153 |
| expr_307 | ExprNode | (ram, 0xd20eb7, 1) (ram, 0xd20eb7, 1), (const, 0x18a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x622088 | 154 |
| expr_309 | ExprNode | (ram, 0xd20ec5, 1) (ram, 0xd20ec5, 1), (const, 0x18a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x622088 | 155 |
| expr_311 | ExprNode | (ram, 0xd20ec6, 1) (ram, 0xd20ec6, 1), (const, 0x18a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x622088 | 156 |
| expr_313 | ExprNode | (ram, 0xd20ec7, 1) (ram, 0xd20ec7, 1), (const, 0x18a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x622088 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x622088 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x18a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x622088 | 159 |
| expr_319 | ExprNode | (unique, 0x1000041a, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x622088 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a62, 4) (register, 0x4020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62208c | 161 |
| expr_323 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x62208c | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x62208c | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffbf4, 4) (stack, 0xfffffffffffffbf4, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x62208c | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x62208c | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x62208c | 166 |
| expr_333 | ExprNode | (ram, 0xd20e95, 1) (ram, 0xd20e95, 1), (ram, 0xd20e95, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x62208c | 167 |
| expr_335 | ExprNode | (ram, 0xd20e96, 1) (ram, 0xd20e96, 1), (ram, 0xd20e96, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x62208c | 168 |
| expr_337 | ExprNode | (ram, 0xd20e97, 1) (ram, 0xd20e97, 1), (ram, 0xd20e97, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x62208c | 169 |
| expr_339 | ExprNode | (ram, 0xd20e9d, 1) (ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x62208c | 170 |
| expr_341 | ExprNode | (ram, 0xd20e9e, 1) (ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x62208c | 171 |
| expr_343 | ExprNode | (ram, 0xd20e9f, 1) (ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x62208c | 172 |
| expr_345 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x62208c | 173 |
| expr_347 | ExprNode | (ram, 0xd20eb6, 1) (ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x62208c | 174 |
| expr_349 | ExprNode | (ram, 0xd20eb7, 1) (ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x62208c | 175 |
| expr_351 | ExprNode | (ram, 0xd20ec5, 1) (ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x62208c | 176 |
| expr_353 | ExprNode | (ram, 0xd20ec6, 1) (ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x62208c | 177 |
| expr_355 | ExprNode | (ram, 0xd20ec7, 1) (ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x62208c | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x62208c | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_360 | StmtNode | call | 0x622090 | 180 |
| expr_361 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x622090 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0x18d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x622090 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffbf4, 4) (stack, 0xfffffffffffffbf4, 4), (const, 0x18d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x622090 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0x18d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x622090 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0x18d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x622090 | 185 |
| expr_371 | ExprNode | (ram, 0xd20e95, 1) (ram, 0xd20e95, 1), (const, 0x18d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x622090 | 186 |
| expr_373 | ExprNode | (ram, 0xd20e96, 1) (ram, 0xd20e96, 1), (const, 0x18d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x622090 | 187 |
| expr_375 | ExprNode | (ram, 0xd20e97, 1) (ram, 0xd20e97, 1), (const, 0x18d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x622090 | 188 |
| expr_377 | ExprNode | (ram, 0xd20e9d, 1) (ram, 0xd20e9d, 1), (const, 0x18d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x622090 | 189 |
| expr_379 | ExprNode | (ram, 0xd20e9e, 1) (ram, 0xd20e9e, 1), (const, 0x18d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x622090 | 190 |
| expr_381 | ExprNode | (ram, 0xd20e9f, 1) (ram, 0xd20e9f, 1), (const, 0x18d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x622090 | 191 |
| expr_383 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1), (const, 0x18d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x622090 | 192 |
| expr_385 | ExprNode | (ram, 0xd20eb6, 1) (ram, 0xd20eb6, 1), (const, 0x18d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x622090 | 193 |
| expr_387 | ExprNode | (ram, 0xd20eb7, 1) (ram, 0xd20eb7, 1), (const, 0x18d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x622090 | 194 |
| expr_389 | ExprNode | (ram, 0xd20ec5, 1) (ram, 0xd20ec5, 1), (const, 0x18d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x622090 | 195 |
| expr_391 | ExprNode | (ram, 0xd20ec6, 1) (ram, 0xd20ec6, 1), (const, 0x18d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x622090 | 196 |
| expr_393 | ExprNode | (ram, 0xd20ec7, 1) (ram, 0xd20ec7, 1), (const, 0x18d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x622090 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x622090 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x18d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x622098 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x62209c | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x62209c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 16) (unique, 0x10000a66, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x62209c | 202 |
| expr_405 | ExprNode | (unique, 0x10000a66, 4) (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | call | 0x6220a0 | 203 |
| expr_407 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6220a0 | 204 |
| expr_409 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000a6a, 16) | — | — |
| stmt_410 | StmtNode | assignment | 0x6220a0 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffbf0, 4) (stack, 0xfffffffffffffbf0, 4), (const, 0x19f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6220a0 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffbf4, 4) (stack, 0xfffffffffffffbf4, 4), (const, 0x19f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6220a0 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffbf8, 4) (stack, 0xfffffffffffffbf8, 4), (const, 0x19f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6220a0 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffbfc, 4) (stack, 0xfffffffffffffbfc, 4), (const, 0x19f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6220a0 | 209 |
| expr_419 | ExprNode | (ram, 0xd20e95, 1) (ram, 0xd20e95, 1), (const, 0x19f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6220a0 | 210 |
| expr_421 | ExprNode | (ram, 0xd20e96, 1) (ram, 0xd20e96, 1), (const, 0x19f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6220a0 | 211 |
| expr_423 | ExprNode | (ram, 0xd20e97, 1) (ram, 0xd20e97, 1), (const, 0x19f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6220a0 | 212 |
| expr_425 | ExprNode | (ram, 0xd20e9d, 1) (ram, 0xd20e9d, 1), (const, 0x19f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6220a0 | 213 |
| expr_427 | ExprNode | (ram, 0xd20e9e, 1) (ram, 0xd20e9e, 1), (const, 0x19f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6220a0 | 214 |
| expr_429 | ExprNode | (ram, 0xd20e9f, 1) (ram, 0xd20e9f, 1), (const, 0x19f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6220a0 | 215 |
| expr_431 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1), (const, 0x19f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6220a0 | 216 |
| expr_433 | ExprNode | (ram, 0xd20eb6, 1) (ram, 0xd20eb6, 1), (const, 0x19f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 5 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 6 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 7 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 8 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 9 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 10 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 11 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 12 | 0x621eec | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 13 | 0x621f14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 14 | 0x621f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x621f38 | (unique, 0x10000422, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000422, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 16 | 0x621f38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000422, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000422, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x621f44 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 18 | 0x621f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x621f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 20 | 0x621f4c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 21 | 0x621f50 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 22 | 0x621f54 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 23 | 0x621f58 | (register, 0x4050, 1) = copy((const, 0x78, 1)) | (register, 0x4050, 1) | (const, 0x78, 1) | inferred |
| 24 | 0x621f5c | (register, 0x40e0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40e0, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x621f60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x621f60 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x621f60 | (unique, 0x3b200, 1) = phi((register, 0x4050, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4050, 1), (unique, 0x3b200, 1) | inferred |
| 28 | 0x621f64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x621f64 | if ((unique, 0x31500, 1)) goto (ram, 0x62208c, 1) |  | (ram, 0x62208c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x621f64 | (unique, 0x1000015c, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000015c, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 31 | 0x621f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x621f68 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x621f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 34 | 0x621f6c | (register, 0x4048, 4) = copy((const, 0x32, 4)) | (register, 0x4048, 4) | (const, 0x32, 4) | inferred |
| 35 | 0x621f70 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x621f70 | if ((unique, 0x31600, 1)) goto (ram, 0x621ff4, 1) |  | (ram, 0x621ff4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x621f78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x621f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3fc, 8) | inferred |
| 39 | 0x621f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 40 | 0x621f80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3a4, 8) | inferred |
| 41 | 0x621f80 | (unique, 0x100005b2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x621f88 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 43 | 0x621f8c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x42200000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 44 | 0x621f94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x621f98 | (register, 0x4068, 4) = trunc((register, 0x5040, 4)) | (register, 0x4068, 4) | (register, 0x5040, 4) | inferred |
| 46 | 0x621f9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x621f9c | (register, 0x4048, 4) = copy((const, 0x32, 4)) | (register, 0x4048, 4) | (const, 0x32, 4) | inferred |
| 48 | 0x621f9c | (register, 0x4060, 4) = copy((const, 0x46, 4)) | (register, 0x4060, 4) | (const, 0x46, 4) | inferred |
| 49 | 0x621f9c | (unique, 0x10000a1a, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000a1a, 4) | (register, 0x40e0, 4) | inferred |
| 50 | 0x621f9c | (unique, 0x10000a42, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000a42, 4) | (register, 0x4048, 4) | inferred |
| 51 | 0x621fa0 | (unique, 0x3b200, 4) = phi((unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4) | inferred |
| 52 | 0x621fa0 | (unique, 0x100003fe, 4) = phi((unique, 0x10000a42, 4), (unique, 0x10000a46, 4)) | (unique, 0x100003fe, 4) | (unique, 0x10000a42, 4), (unique, 0x10000a46, 4) | inferred |
| 53 | 0x621fa0 | (unique, 0x10000a1e, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000a1e, 4) | (register, 0x4068, 4) | inferred |
| 54 | 0x621fa0 | (unique, 0x10000a46, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000a46, 4) | (register, 0x4060, 4) | inferred |
| 55 | 0x621fa4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x621fa8 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x621fac | if ((register, 0x108, 1)) goto (ram, 0x621ff8, 1) |  | (ram, 0x621ff8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x621fb0 | (register, 0x4078, 8) = copy((const, 0x100, 8)) | (register, 0x4078, 8) | (const, 0x100, 8) | inferred |
| 59 | 0x621fb4 | (register, 0x4070, 8) = copy((const, 0x3ae, 8)) | (register, 0x4070, 8) | (const, 0x3ae, 8) | inferred |
| 60 | 0x621fb8 | (unique, 0x1a5900, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 61 | 0x621fb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a56, 8) | exact |
| 62 | 0x621fb8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x621fb8 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x621fb8 | (register, 0x40e0, 4) = phi((unique, 0x3b200, 4), (unique, 0x10000402, 4)) | (register, 0x40e0, 4) | (unique, 0x3b200, 4), (unique, 0x10000402, 4) | inferred |
| 65 | 0x621fb8 | (register, 0x4048, 4) = phi((unique, 0x100003fe, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (unique, 0x100003fe, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x621fb8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 67 | 0x621fb8 | (unique, 0x100005ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x621fb8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100005ba, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100005ba, 8), (unique, 0x1a5900, 8), (const, 0x1, 8) | inferred |
| 69 | 0x621fb8 | (unique, 0x10000a56, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000a56, 8) | (unique, 0x1a5b00, 8) | inferred |
| 70 | 0x621fbc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x621fbc | (unique, 0x100005ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x621fbc | (unique, 0xe300, 8) = ptradd((unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 73 | 0x621fc0 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 74 | 0x621fc4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 75 | 0x621fc4 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 76 | 0x621fc8 | (register, 0x4088, 8) = (register, 0x4078, 8) - (const, 0xfe, 8) | (register, 0x4088, 8) | (register, 0x4078, 8), (const, 0xfe, 8) | exact |
| 77 | 0x621fcc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x621fd0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 79 | 0x621fd4 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 80 | 0x621fd8 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 81 | 0x621fdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x621fdc | (unique, 0x10000a4a, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000a4a, 4) | (register, 0x40e0, 4) | inferred |
| 83 | 0x621fe0 | (unique, 0x3b200, 4) = copy((const, 0x46, 4)) | (unique, 0x3b200, 4) | (const, 0x46, 4) | inferred |
| 84 | 0x621fe0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 85 | 0x621fe0 | (unique, 0x10000402, 4) = phi((unique, 0x10000a4a, 4), (unique, 0x10000a4e, 4)) | (unique, 0x10000402, 4) | (unique, 0x10000a4a, 4), (unique, 0x10000a4e, 4) | inferred |
| 86 | 0x621fe0 | (unique, 0x10000a4e, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000a4e, 4) | (register, 0x4068, 4) | inferred |
| 87 | 0x621fe4 | (register, 0x105, 1) = int_less((register, 0x4088, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4088, 8), (register, 0x4050, 8) | inferred |
| 88 | 0x621fe8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0xa, 8) | exact |
| 89 | 0x621fec | if ((register, 0x105, 1)) goto (ram, 0x621fb8, 1) |  | (ram, 0x621fb8, 1), (register, 0x105, 1) | inferred |
| 90 | 0x621ff4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x621ff8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x621ff8 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 93 | 0x621ff8 | (register, 0x40e0, 4) = phi((unique, 0x3b200, 4), (register, 0x40e0, 4), (unique, 0x10000402, 4)) | (register, 0x40e0, 4) | (unique, 0x3b200, 4), (register, 0x40e0, 4), (unique, 0x10000402, 4) | inferred |
| 94 | 0x621ff8 | (register, 0x4048, 4) = phi((unique, 0x100003fe, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (unique, 0x100003fe, 4), (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 95 | 0x621ff8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 96 | 0x621ff8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 97 | 0x621ffc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x621ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 99 | 0x62200c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x41800000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 100 | 0x622010 | (unique, 0x10000a5e, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000a5e, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x622010 | (register, 0x5080, 4) = cast((unique, 0x10000a5e, 4)) | (register, 0x5080, 4) | (unique, 0x10000a5e, 4) | inferred |
| 102 | 0x622014 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 103 | 0x622014 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x62201c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x62201c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40c, 8) | inferred |
| 106 | 0x622020 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 107 | 0x622024 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 108 | 0x622028 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 109 | 0x622034 | (unique, 0x2b9700, 8) = int_zext((register, 0x4058, 4)) | (unique, 0x2b9700, 8) | (register, 0x4058, 4) | inferred |
| 110 | 0x622034 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 111 | 0x622038 | (register, 0x50a0, 4) = int2float((register, 0x4048, 8)) | (register, 0x50a0, 4) | (register, 0x4048, 8) | inferred |
| 112 | 0x62203c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41a00000, 4) | inferred |
| 113 | 0x62203c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x622040 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x622040 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x622044 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x622048 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 118 | 0x622060 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x3cc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3cc, 8) | inferred |
| 119 | 0x622064 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xbe, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 120 | 0x622064 | (stack, 0xfffffffffffffbf0, 4) = indirect((register, 0x5020, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffbf0, 4) | (register, 0x5020, 4), (const, 0x178, 4) | inferred |
| 121 | 0x622064 | (stack, 0xfffffffffffffbf4, 4) = indirect((register, 0x5000, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffbf4, 4) | (register, 0x5000, 4), (const, 0x178, 4) | inferred |
| 122 | 0x622064 | (stack, 0xfffffffffffffbf8, 4) = indirect((register, 0x5020, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffbf8, 4) | (register, 0x5020, 4), (const, 0x178, 4) | inferred |
| 123 | 0x622064 | (stack, 0xfffffffffffffbfc, 4) = indirect((register, 0x5040, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffbfc, 4) | (register, 0x5040, 4), (const, 0x178, 4) | inferred |
| 124 | 0x622064 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x178, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x178, 4) | inferred |
| 125 | 0x622064 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x178, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x178, 4) | inferred |
| 126 | 0x622064 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x178, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x178, 4) | inferred |
| 127 | 0x622064 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x178, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x178, 4) | inferred |
| 128 | 0x622064 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x178, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x178, 4) | inferred |
| 129 | 0x622064 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x178, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x178, 4) | inferred |
| 130 | 0x622064 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x178, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x178, 4) | inferred |
| 131 | 0x622064 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x178, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x178, 4) | inferred |
| 132 | 0x622064 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x178, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x178, 4) | inferred |
| 133 | 0x622064 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x178, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x178, 4) | inferred |
| 134 | 0x622064 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x178, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x178, 4) | inferred |
| 135 | 0x622064 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x178, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x178, 4) | inferred |
| 136 | 0x622064 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x178, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x178, 4) | inferred |
| 137 | 0x622064 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x178, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x178, 4) | inferred |
| 138 | 0x622070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbf0, 8) | inferred |
| 139 | 0x622074 | (register, 0x4020, 4) = (unique, 0x1000015c, 4) + (const, 0xffffff68, 4) | (register, 0x4020, 4) | (unique, 0x1000015c, 4), (const, 0xffffff68, 4) | exact |
| 140 | 0x622088 | (ram, 0x324180, 8)((unique, 0x1000041a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b200, 1), (unique, 0x10000a62, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x324180, 8), (unique, 0x1000041a, 8), (unique, 0x23700, 8), ... | inferred |
| 141 | 0x622088 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x18a, 4) | inferred |
| 142 | 0x622088 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x18a, 4) | inferred |
| 143 | 0x622088 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x18a, 4) | inferred |
| 144 | 0x622088 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x18a, 4) | inferred |
| 145 | 0x622088 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x18a, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x18a, 4) | inferred |
| 146 | 0x622088 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x18a, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x18a, 4) | inferred |
| 147 | 0x622088 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x18a, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x18a, 4) | inferred |
| 148 | 0x622088 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x18a, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x18a, 4) | inferred |
| 149 | 0x622088 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x18a, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x18a, 4) | inferred |
| 150 | 0x622088 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x18a, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x18a, 4) | inferred |
| 151 | 0x622088 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x18a, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x18a, 4) | inferred |
| 152 | 0x622088 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x18a, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x18a, 4) | inferred |
| 153 | 0x622088 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x18a, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x18a, 4) | inferred |
| 154 | 0x622088 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x18a, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x18a, 4) | inferred |
| 155 | 0x622088 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x18a, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x18a, 4) | inferred |
| 156 | 0x622088 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x18a, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x18a, 4) | inferred |
| 157 | 0x622088 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18a, 4) | inferred |
| 158 | 0x622088 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18a, 4) | inferred |
| 159 | 0x622088 | (unique, 0x1000041a, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x1000041a, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 160 | 0x622088 | (unique, 0x10000a62, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000a62, 4) | (register, 0x4020, 4) | inferred |
| 161 | 0x62208c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 162 | 0x62208c | (stack, 0xfffffffffffffbf0, 4) = phi((stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4) | inferred |
| 163 | 0x62208c | (stack, 0xfffffffffffffbf4, 4) = phi((stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4) | inferred |
| 164 | 0x62208c | (stack, 0xfffffffffffffbf8, 4) = phi((stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4) | inferred |
| 165 | 0x62208c | (stack, 0xfffffffffffffbfc, 4) = phi((stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4) | inferred |
| 166 | 0x62208c | (ram, 0xd20e95, 1) = phi((ram, 0xd20e95, 1), (ram, 0xd20e95, 1)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (ram, 0xd20e95, 1) | inferred |
| 167 | 0x62208c | (ram, 0xd20e96, 1) = phi((ram, 0xd20e96, 1), (ram, 0xd20e96, 1)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (ram, 0xd20e96, 1) | inferred |
| 168 | 0x62208c | (ram, 0xd20e97, 1) = phi((ram, 0xd20e97, 1), (ram, 0xd20e97, 1)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (ram, 0xd20e97, 1) | inferred |
| 169 | 0x62208c | (ram, 0xd20e9d, 1) = phi((ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1) | inferred |
| 170 | 0x62208c | (ram, 0xd20e9e, 1) = phi((ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1) | inferred |
| 171 | 0x62208c | (ram, 0xd20e9f, 1) = phi((ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1) | inferred |
| 172 | 0x62208c | (ram, 0xd20eb5, 1) = phi((ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1) | inferred |
| 173 | 0x62208c | (ram, 0xd20eb6, 1) = phi((ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1) | inferred |
| 174 | 0x62208c | (ram, 0xd20eb7, 1) = phi((ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1) | inferred |
| 175 | 0x62208c | (ram, 0xd20ec5, 1) = phi((ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1) | inferred |
| 176 | 0x62208c | (ram, 0xd20ec6, 1) = phi((ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1) | inferred |
| 177 | 0x62208c | (ram, 0xd20ec7, 1) = phi((ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1) | inferred |
| 178 | 0x62208c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 179 | 0x62208c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 180 | 0x622090 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 181 | 0x622090 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x18d, 4) | inferred |
| 182 | 0x622090 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x18d, 4) | inferred |
| 183 | 0x622090 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x18d, 4) | inferred |
| 184 | 0x622090 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x18d, 4) | inferred |
| 185 | 0x622090 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x18d, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x18d, 4) | inferred |
| 186 | 0x622090 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x18d, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x18d, 4) | inferred |
| 187 | 0x622090 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x18d, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x18d, 4) | inferred |
| 188 | 0x622090 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x18d, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x18d, 4) | inferred |
| 189 | 0x622090 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x18d, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x18d, 4) | inferred |
| 190 | 0x622090 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x18d, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x18d, 4) | inferred |
| 191 | 0x622090 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x18d, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x18d, 4) | inferred |
| 192 | 0x622090 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x18d, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x18d, 4) | inferred |
| 193 | 0x622090 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x18d, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x18d, 4) | inferred |
| 194 | 0x622090 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x18d, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x18d, 4) | inferred |
| 195 | 0x622090 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x18d, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x18d, 4) | inferred |
| 196 | 0x622090 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x18d, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x18d, 4) | inferred |
| 197 | 0x622090 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18d, 4) | inferred |
| 198 | 0x622090 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18d, 4) | inferred |
| 199 | 0x622098 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 200 | 0x62209c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 201 | 0x62209c | (register, 0x5000, 16) = int_zext((unique, 0x10000a66, 4)) | (register, 0x5000, 16) | (unique, 0x10000a66, 4) | inferred |
| 202 | 0x62209c | (unique, 0x10000a66, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a66, 4) | (register, 0x5000, 4) | inferred |
| 203 | 0x6220a0 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 204 | 0x6220a0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000a6a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000a6a, 16) | inferred |
| 205 | 0x6220a0 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x19f, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x19f, 4) | inferred |
| 206 | 0x6220a0 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x19f, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x19f, 4) | inferred |
| 207 | 0x6220a0 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x19f, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x19f, 4) | inferred |
| 208 | 0x6220a0 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x19f, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x19f, 4) | inferred |
| 209 | 0x6220a0 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x19f, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x19f, 4) | inferred |
| 210 | 0x6220a0 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x19f, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x19f, 4) | inferred |
| 211 | 0x6220a0 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x19f, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x19f, 4) | inferred |
| 212 | 0x6220a0 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x19f, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x19f, 4) | inferred |
| 213 | 0x6220a0 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x19f, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x19f, 4) | inferred |
| 214 | 0x6220a0 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x19f, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x19f, 4) | inferred |
| 215 | 0x6220a0 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x19f, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x19f, 4) | inferred |
| 216 | 0x6220a0 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x19f, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x19f, 4) | inferred |
| 217 | 0x6220a0 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x19f, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x19f, 4) | inferred |
| 218 | 0x6220a0 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x19f, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x19f, 4) | inferred |
| 219 | 0x6220a0 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x19f, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x19f, 4) | inferred |
| 220 | 0x6220a0 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x19f, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x19f, 4) | inferred |
| 221 | 0x6220a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19f, 4) | inferred |
| 222 | 0x6220a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19f, 4) | inferred |
| 223 | 0x6220a0 | (unique, 0x10000a6a, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000a6a, 16) | (register, 0x5000, 16) | inferred |
| 224 | 0x6220a8 | (ram, 0x32a750, 8)((const, 0x2, 1)) |  | (ram, 0x32a750, 8), (const, 0x2, 1) | inferred |
| 225 | 0x6220a8 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x1a2, 4) | inferred |
| 226 | 0x6220a8 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x1a2, 4) | inferred |
| 227 | 0x6220a8 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x1a2, 4) | inferred |
| 228 | 0x6220a8 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x1a2, 4) | inferred |
| 229 | 0x6220a8 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x1a2, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x1a2, 4) | inferred |
| 230 | 0x6220a8 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x1a2, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x1a2, 4) | inferred |
| 231 | 0x6220a8 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x1a2, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x1a2, 4) | inferred |
| 232 | 0x6220a8 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x1a2, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x1a2, 4) | inferred |
| 233 | 0x6220a8 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x1a2, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x1a2, 4) | inferred |
| 234 | 0x6220a8 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x1a2, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x1a2, 4) | inferred |
| 235 | 0x6220a8 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x1a2, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x1a2, 4) | inferred |
| 236 | 0x6220a8 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x1a2, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x1a2, 4) | inferred |
| 237 | 0x6220a8 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x1a2, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x1a2, 4) | inferred |
| 238 | 0x6220a8 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x1a2, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x1a2, 4) | inferred |
| 239 | 0x6220a8 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x1a2, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x1a2, 4) | inferred |
| 240 | 0x6220a8 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x1a2, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x1a2, 4) | inferred |
| 241 | 0x6220a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a2, 4) | inferred |
| 242 | 0x6220a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a2, 4) | inferred |
| 243 | 0x6220ac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 244 | 0x6220c0 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 245 | 0x6220c0 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x1ae, 4) | inferred |
| 246 | 0x6220c0 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x1ae, 4) | inferred |
| 247 | 0x6220c0 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x1ae, 4) | inferred |
| 248 | 0x6220c0 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x1ae, 4) | inferred |
| 249 | 0x6220c0 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x1ae, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x1ae, 4) | inferred |
| 250 | 0x6220c0 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x1ae, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x1ae, 4) | inferred |
| 251 | 0x6220c0 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x1ae, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x1ae, 4) | inferred |
| 252 | 0x6220c0 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x1ae, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x1ae, 4) | inferred |
| 253 | 0x6220c0 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x1ae, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x1ae, 4) | inferred |
| 254 | 0x6220c0 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x1ae, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x1ae, 4) | inferred |
| 255 | 0x6220c0 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x1ae, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x1ae, 4) | inferred |
| 256 | 0x6220c0 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x1ae, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x1ae, 4) | inferred |
| 257 | 0x6220c0 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x1ae, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x1ae, 4) | inferred |
| 258 | 0x6220c0 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x1ae, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x1ae, 4) | inferred |
| 259 | 0x6220c0 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x1ae, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x1ae, 4) | inferred |
| 260 | 0x6220c0 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x1ae, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x1ae, 4) | inferred |
| 261 | 0x6220c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ae, 4) | inferred |
| 262 | 0x6220c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ae, 4) | inferred |
| 263 | 0x6220c4 | (register, 0x4000, 4) = (unique, 0x1000015c, 4) + (const, 0xffffff60, 4) | (register, 0x4000, 4) | (unique, 0x1000015c, 4), (const, 0xffffff60, 4) | exact |
| 264 | 0x6220c8 | (ram, 0x32c8a0, 8)((unique, 0x10000a7a, 4)) |  | (ram, 0x32c8a0, 8), (unique, 0x10000a7a, 4) | inferred |
| 265 | 0x6220c8 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x1b1, 4) | inferred |
| 266 | 0x6220c8 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x1b1, 4) | inferred |
| 267 | 0x6220c8 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x1b1, 4) | inferred |
| 268 | 0x6220c8 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x1b1, 4) | inferred |
| 269 | 0x6220c8 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x1b1, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x1b1, 4) | inferred |
| 270 | 0x6220c8 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x1b1, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x1b1, 4) | inferred |
| 271 | 0x6220c8 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x1b1, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x1b1, 4) | inferred |
| 272 | 0x6220c8 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x1b1, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x1b1, 4) | inferred |
| 273 | 0x6220c8 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x1b1, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x1b1, 4) | inferred |
| 274 | 0x6220c8 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x1b1, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x1b1, 4) | inferred |
| 275 | 0x6220c8 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x1b1, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x1b1, 4) | inferred |
| 276 | 0x6220c8 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x1b1, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x1b1, 4) | inferred |
| 277 | 0x6220c8 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x1b1, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x1b1, 4) | inferred |
| 278 | 0x6220c8 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x1b1, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x1b1, 4) | inferred |
| 279 | 0x6220c8 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x1b1, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x1b1, 4) | inferred |
| 280 | 0x6220c8 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x1b1, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x1b1, 4) | inferred |
| 281 | 0x6220c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b1, 4) | inferred |
| 282 | 0x6220c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b1, 4) | inferred |
| 283 | 0x6220c8 | (unique, 0x10000a7a, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a7a, 4) | (register, 0x4000, 4) | inferred |
| 284 | 0x6220d0 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 285 | 0x6220d0 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x1b5, 4) | inferred |
| 286 | 0x6220d0 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x1b5, 4) | inferred |
| 287 | 0x6220d0 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x1b5, 4) | inferred |
| 288 | 0x6220d0 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x1b5, 4) | inferred |
| 289 | 0x6220d0 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x1b5, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x1b5, 4) | inferred |
| 290 | 0x6220d0 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x1b5, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x1b5, 4) | inferred |
| 291 | 0x6220d0 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x1b5, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x1b5, 4) | inferred |
| 292 | 0x6220d0 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x1b5, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x1b5, 4) | inferred |
| 293 | 0x6220d0 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x1b5, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x1b5, 4) | inferred |
| 294 | 0x6220d0 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x1b5, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x1b5, 4) | inferred |
| 295 | 0x6220d0 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x1b5, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x1b5, 4) | inferred |
| 296 | 0x6220d0 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x1b5, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x1b5, 4) | inferred |
| 297 | 0x6220d0 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x1b5, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x1b5, 4) | inferred |
| 298 | 0x6220d0 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x1b5, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x1b5, 4) | inferred |
| 299 | 0x6220d0 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x1b5, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x1b5, 4) | inferred |
| 300 | 0x6220d0 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x1b5, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x1b5, 4) | inferred |
| 301 | 0x6220d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b5, 4) | inferred |
| 302 | 0x6220d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b5, 4) | inferred |
| 303 | 0x6220d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x6220d4 | (unique, 0x1000042a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000042a, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 305 | 0x6220d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000042a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 306 | 0x6220d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x6220d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 308 | 0x6220dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 309 | 0x6220dc | if ((unique, 0x31500, 1)) goto (ram, 0x62227c, 1) |  | (ram, 0x62227c, 1), (unique, 0x31500, 1) | inferred |
| 310 | 0x6220f4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 311 | 0x6220fc | (register, 0x4008, 1) = (const, 0xe1, 1) - (unique, 0x3b200, 1) | (register, 0x4008, 1) | (const, 0xe1, 1), (unique, 0x3b200, 1) | exact |
| 312 | 0x622108 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 313 | 0x622108 | (register, 0x40d8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40d8, 8) | (unique, 0x24300, 4) | inferred |
| 314 | 0x622108 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 315 | 0x622108 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 316 | 0x622108 | (stack, 0xfffffffffffffbf0, 4) = phi((stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf0, 4) | inferred |
| 317 | 0x622108 | (stack, 0xfffffffffffffbf4, 4) = phi((stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf4, 4) | inferred |
| 318 | 0x622108 | (stack, 0xfffffffffffffbf8, 4) = phi((stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf8, 4) | inferred |
| 319 | 0x622108 | (stack, 0xfffffffffffffbfc, 4) = phi((stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbfc, 4) | inferred |
| 320 | 0x622108 | (ram, 0xd20e95, 1) = phi((ram, 0xd20e95, 1), (ram, 0xd20e95, 1)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (ram, 0xd20e95, 1) | inferred |
| 321 | 0x622108 | (ram, 0xd20e96, 1) = phi((ram, 0xd20e96, 1), (ram, 0xd20e96, 1)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (ram, 0xd20e96, 1) | inferred |
| 322 | 0x622108 | (ram, 0xd20e97, 1) = phi((ram, 0xd20e97, 1), (ram, 0xd20e97, 1)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (ram, 0xd20e97, 1) | inferred |
| 323 | 0x622108 | (ram, 0xd20e9d, 1) = phi((ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (ram, 0xd20e9d, 1) | inferred |
| 324 | 0x622108 | (ram, 0xd20e9e, 1) = phi((ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (ram, 0xd20e9e, 1) | inferred |
| 325 | 0x622108 | (ram, 0xd20e9f, 1) = phi((ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (ram, 0xd20e9f, 1) | inferred |
| 326 | 0x622108 | (ram, 0xd20eb5, 1) = phi((ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (ram, 0xd20eb5, 1) | inferred |
| 327 | 0x622108 | (ram, 0xd20eb6, 1) = phi((ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (ram, 0xd20eb6, 1) | inferred |
| 328 | 0x622108 | (ram, 0xd20eb7, 1) = phi((ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (ram, 0xd20eb7, 1) | inferred |
| 329 | 0x622108 | (ram, 0xd20ec5, 1) = phi((ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (ram, 0xd20ec5, 1) | inferred |
| 330 | 0x622108 | (ram, 0xd20ec6, 1) = phi((ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (ram, 0xd20ec6, 1) | inferred |
| 331 | 0x622108 | (ram, 0xd20ec7, 1) = phi((ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (ram, 0xd20ec7, 1) | inferred |
| 332 | 0x622108 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 333 | 0x622108 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 334 | 0x622110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009da, 8) | exact |
| 335 | 0x622110 | (unique, 0x10000612, 8) = ptrsub((register, 0x4040, 8), (const, 0x3a4, 8)) | (unique, 0x10000612, 8) | (register, 0x4040, 8), (const, 0x3a4, 8) | inferred |
| 336 | 0x622110 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000612, 8), (register, 0x40d8, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000612, 8), (register, 0x40d8, 8), (const, 0xa, 8) | inferred |
| 337 | 0x622110 | (unique, 0x100009da, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100009da, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 338 | 0x622114 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 339 | 0x622114 | if ((unique, 0x31500, 1)) goto (ram, 0x622264, 1) |  | (ram, 0x622264, 1), (unique, 0x31500, 1) | inferred |
| 340 | 0x62211c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x62211c | (unique, 0x1000063a, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f2, 8)) | (unique, 0x1000063a, 8) | (register, 0x4040, 8), (const, 0x3f2, 8) | inferred |
| 342 | 0x62211c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000063a, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063a, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 343 | 0x622120 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000a7e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000a7e, 1), (const, 0x0, 1) | inferred |
| 344 | 0x622120 | if ((unique, 0x30c00, 1)) goto (ram, 0x622128, 1) |  | (ram, 0x622128, 1), (unique, 0x30c00, 1) | inferred |
| 345 | 0x622120 | (unique, 0x10000a7e, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000a7e, 1) | (unique, 0x4ab00, 1) | inferred |
| 346 | 0x622124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 347 | 0x622124 | (unique, 0x10000652, 8) = ptrsub((register, 0x4040, 8), (const, 0x3ee, 8)) | (unique, 0x10000652, 8) | (register, 0x4040, 8), (const, 0x3ee, 8) | inferred |
| 348 | 0x622124 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000652, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000652, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 349 | 0x622128 | (register, 0x40b0, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4a100, 1)) | (register, 0x40b0, 1) | (unique, 0x4ab00, 1), (unique, 0x4a100, 1) | inferred |
| 350 | 0x62212c | (ram, 0x32f160, 8)((register, 0x40b0, 1)) |  | (ram, 0x32f160, 8), (register, 0x40b0, 1) | inferred |
| 351 | 0x62212c | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x1fd, 4) | inferred |
| 352 | 0x62212c | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x1fd, 4) | inferred |
| 353 | 0x62212c | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x1fd, 4) | inferred |
| 354 | 0x62212c | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x1fd, 4) | inferred |
| 355 | 0x62212c | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x1fd, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x1fd, 4) | inferred |
| 356 | 0x62212c | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x1fd, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x1fd, 4) | inferred |
| 357 | 0x62212c | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x1fd, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x1fd, 4) | inferred |
| 358 | 0x62212c | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x1fd, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x1fd, 4) | inferred |
| 359 | 0x62212c | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x1fd, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x1fd, 4) | inferred |
| 360 | 0x62212c | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x1fd, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x1fd, 4) | inferred |
| 361 | 0x62212c | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x1fd, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x1fd, 4) | inferred |
| 362 | 0x62212c | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x1fd, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x1fd, 4) | inferred |
| 363 | 0x62212c | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x1fd, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x1fd, 4) | inferred |
| 364 | 0x62212c | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x1fd, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x1fd, 4) | inferred |
| 365 | 0x62212c | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x1fd, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x1fd, 4) | inferred |
| 366 | 0x62212c | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x1fd, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x1fd, 4) | inferred |
| 367 | 0x62212c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fd, 4) | inferred |
| 368 | 0x62212c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fd, 4) | inferred |
| 369 | 0x622130 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 370 | 0x622144 | (ram, 0x327980, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 371 | 0x622144 | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x206, 4) | inferred |
| 372 | 0x622144 | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x206, 4) | inferred |
| 373 | 0x622144 | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x206, 4) | inferred |
| 374 | 0x622144 | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x206, 4) | inferred |
| 375 | 0x622144 | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x206, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x206, 4) | inferred |
| 376 | 0x622144 | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x206, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x206, 4) | inferred |
| 377 | 0x622144 | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x206, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x206, 4) | inferred |
| 378 | 0x622144 | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x206, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x206, 4) | inferred |
| 379 | 0x622144 | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x206, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x206, 4) | inferred |
| 380 | 0x622144 | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x206, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x206, 4) | inferred |
| 381 | 0x622144 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x206, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x206, 4) | inferred |
| 382 | 0x622144 | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x206, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x206, 4) | inferred |
| 383 | 0x622144 | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x206, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x206, 4) | inferred |
| 384 | 0x622144 | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x206, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x206, 4) | inferred |
| 385 | 0x622144 | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x206, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x206, 4) | inferred |
| 386 | 0x622144 | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x206, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x206, 4) | inferred |
| 387 | 0x622144 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x206, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x206, 4) | inferred |
| 388 | 0x622144 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x206, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x206, 4) | inferred |
| 389 | 0x622148 | (register, 0x4000, 4) = (unique, 0x1000015c, 4) + (const, 0xffffff58, 4) | (register, 0x4000, 4) | (unique, 0x1000015c, 4), (const, 0xffffff58, 4) | exact |
| 390 | 0x62214c | (ram, 0x32b000, 8)((unique, 0x10000a7f, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000a7f, 4) | inferred |
| 391 | 0x62214c | (stack, 0xfffffffffffffbf0, 4) = indirect((stack, 0xfffffffffffffbf0, 4), (const, 0x209, 4)) | (stack, 0xfffffffffffffbf0, 4) | (stack, 0xfffffffffffffbf0, 4), (const, 0x209, 4) | inferred |
| 392 | 0x62214c | (stack, 0xfffffffffffffbf4, 4) = indirect((stack, 0xfffffffffffffbf4, 4), (const, 0x209, 4)) | (stack, 0xfffffffffffffbf4, 4) | (stack, 0xfffffffffffffbf4, 4), (const, 0x209, 4) | inferred |
| 393 | 0x62214c | (stack, 0xfffffffffffffbf8, 4) = indirect((stack, 0xfffffffffffffbf8, 4), (const, 0x209, 4)) | (stack, 0xfffffffffffffbf8, 4) | (stack, 0xfffffffffffffbf8, 4), (const, 0x209, 4) | inferred |
| 394 | 0x62214c | (stack, 0xfffffffffffffbfc, 4) = indirect((stack, 0xfffffffffffffbfc, 4), (const, 0x209, 4)) | (stack, 0xfffffffffffffbfc, 4) | (stack, 0xfffffffffffffbfc, 4), (const, 0x209, 4) | inferred |
| 395 | 0x62214c | (ram, 0xd20e95, 1) = indirect((ram, 0xd20e95, 1), (const, 0x209, 4)) | (ram, 0xd20e95, 1) | (ram, 0xd20e95, 1), (const, 0x209, 4) | inferred |
| 396 | 0x62214c | (ram, 0xd20e96, 1) = indirect((ram, 0xd20e96, 1), (const, 0x209, 4)) | (ram, 0xd20e96, 1) | (ram, 0xd20e96, 1), (const, 0x209, 4) | inferred |
| 397 | 0x62214c | (ram, 0xd20e97, 1) = indirect((ram, 0xd20e97, 1), (const, 0x209, 4)) | (ram, 0xd20e97, 1) | (ram, 0xd20e97, 1), (const, 0x209, 4) | inferred |
| 398 | 0x62214c | (ram, 0xd20e9d, 1) = indirect((ram, 0xd20e9d, 1), (const, 0x209, 4)) | (ram, 0xd20e9d, 1) | (ram, 0xd20e9d, 1), (const, 0x209, 4) | inferred |
| 399 | 0x62214c | (ram, 0xd20e9e, 1) = indirect((ram, 0xd20e9e, 1), (const, 0x209, 4)) | (ram, 0xd20e9e, 1) | (ram, 0xd20e9e, 1), (const, 0x209, 4) | inferred |
| 400 | 0x62214c | (ram, 0xd20e9f, 1) = indirect((ram, 0xd20e9f, 1), (const, 0x209, 4)) | (ram, 0xd20e9f, 1) | (ram, 0xd20e9f, 1), (const, 0x209, 4) | inferred |
| 401 | 0x62214c | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x209, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x209, 4) | inferred |
| 402 | 0x62214c | (ram, 0xd20eb6, 1) = indirect((ram, 0xd20eb6, 1), (const, 0x209, 4)) | (ram, 0xd20eb6, 1) | (ram, 0xd20eb6, 1), (const, 0x209, 4) | inferred |
| 403 | 0x62214c | (ram, 0xd20eb7, 1) = indirect((ram, 0xd20eb7, 1), (const, 0x209, 4)) | (ram, 0xd20eb7, 1) | (ram, 0xd20eb7, 1), (const, 0x209, 4) | inferred |
| 404 | 0x62214c | (ram, 0xd20ec5, 1) = indirect((ram, 0xd20ec5, 1), (const, 0x209, 4)) | (ram, 0xd20ec5, 1) | (ram, 0xd20ec5, 1), (const, 0x209, 4) | inferred |
| 405 | 0x62214c | (ram, 0xd20ec6, 1) = indirect((ram, 0xd20ec6, 1), (const, 0x209, 4)) | (ram, 0xd20ec6, 1) | (ram, 0xd20ec6, 1), (const, 0x209, 4) | inferred |
| 406 | 0x62214c | (ram, 0xd20ec7, 1) = indirect((ram, 0xd20ec7, 1), (const, 0x209, 4)) | (ram, 0xd20ec7, 1) | (ram, 0xd20ec7, 1), (const, 0x209, 4) | inferred |
| 407 | 0x62214c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x209, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x209, 4) | inferred |
| 408 | 0x62214c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x209, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x209, 4) | inferred |
| 409 | 0x62214c | (unique, 0x10000a7f, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a7f, 4) | (register, 0x4000, 4) | inferred |
| 410 | 0x622150 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 411 | 0x622154 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 412 | 0x622154 | if ((unique, 0x31500, 1)) goto (ram, 0x622180, 1) |  | (ram, 0x622180, 1), (unique, 0x31500, 1) | inferred |
| 413 | 0x622158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 414 | 0x622158 | (unique, 0x10000432, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000432, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 415 | 0x622158 | (unique, 0xe300, 8) = ptradd((unique, 0x10000432, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000432, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 416 | 0x622160 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x3fc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3fc, 8) | inferred |
| 417 | 0x622160 | (unique, 0x10000a22, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a22, 8) | (unique, 0x23700, 8) | inferred |
| 418 | 0x622160 | (unique, 0x10000a32, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000a32, 8) | (register, 0x40d8, 8) | inferred |
| 419 | 0x622164 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 420 | 0x622164 | (register, 0x4048, 8) = phi((unique, 0x10000a22, 8), (unique, 0x10000a2a, 8)) | (register, 0x4048, 8) | (unique, 0x10000a22, 8), (unique, 0x10000a2a, 8) | inferred |
| 421 | 0x622164 | (register, 0x4050, 8) = phi((unique, 0x10000a32, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000a32, 8), (register, 0x4050, 8) | inferred |
| 422 | 0x622164 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 423 | 0x622164 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 424 | 0x622168 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 425 | 0x62216c | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 426 | 0x62216c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 427 | 0x622170 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 428 | 0x622174 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 429 | 0x622178 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 430 | 0x62217c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 431 | 0x62217c | if ((unique, 0x31400, 1)) goto (ram, 0x622164, 1) |  | (ram, 0x622164, 1), (unique, 0x31400, 1) | inferred |
| 432 | 0x62217c | (unique, 0x10000a2a, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000a2a, 8) | (register, 0x4048, 8) | inferred |
| 433 | 0x622180 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 434 | 0x622184 | (unique, 0x31500, 1) = int_equal((register, 0x40b0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40b0, 1), (const, 0x0, 1) | inferred |
| 435 | 0x622184 | if ((unique, 0x31500, 1)) goto (ram, 0x6221d4, 1) |  | (ram, 0x6221d4, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x622188 | (register, 0x108, 1) = int_equal((register, 0x40b0, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x40b0, 1), (const, 0x2, 1) | inferred |
| 437 | 0x62218c | if ((register, 0x108, 1)) goto (ram, 0x622218, 1) |  | (ram, 0x622218, 1), (register, 0x108, 1) | inferred |
| 438 | 0x622190 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 439 | 0x622190 | (unique, 0x1000043a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000043a, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 440 | 0x622190 | (unique, 0xe300, 8) = ptradd((unique, 0x1000043a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000043a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 441 | 0x622198 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x622198 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40c, 8) | inferred |
| 443 | 0x62219c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 444 | 0x6221a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x6221a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x410, 8) | inferred |
| 446 | 0x6221a8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 447 | 0x6221ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 448 | 0x6221ac | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x6221b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x6221b0 | (unique, 0x1000068a, 8) = ptrsub((register, 0x4048, 8), (const, 0x3fc, 8)) | (unique, 0x1000068a, 8) | (register, 0x4048, 8), (const, 0x3fc, 8) | inferred |
| 451 | 0x6221b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000068a, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068a, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 452 | 0x6221b4 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 453 | 0x6221b8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 454 | 0x6221bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 455 | 0x6221bc | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x6221c0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 457 | 0x6221c0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 458 | 0x6221c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 459 | 0x6221c8 | (unique, 0x51700, 8) = int_mult((register, 0x40d8, 8), (const, 0xa, 8)) | (unique, 0x51700, 8) | (register, 0x40d8, 8), (const, 0xa, 8) | inferred |
| 460 | 0x6221c8 | (unique, 0x1000069a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 461 | 0x6221c8 | (register, 0x4040, 8) = ptradd((unique, 0x1000069a, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000069a, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 462 | 0x6221cc | (register, 0x5120, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x6221d0 | branch((ram, 0x62224c, 1)) |  | (ram, 0x62224c, 1) | inferred |
| 464 | 0x6221d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 465 | 0x6221d4 | (unique, 0x10000442, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000442, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 466 | 0x6221d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000442, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000442, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 467 | 0x6221dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x6221dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40c, 8) | inferred |
| 469 | 0x6221e0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 470 | 0x6221e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x6221e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x410, 8) | inferred |
| 472 | 0x6221ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 473 | 0x6221f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 474 | 0x6221f0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x6221f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x6221f4 | (unique, 0x100006ca, 8) = ptrsub((register, 0x4048, 8), (const, 0x3fc, 8)) | (unique, 0x100006ca, 8) | (register, 0x4048, 8), (const, 0x3fc, 8) | inferred |
| 477 | 0x6221f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ca, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ca, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 478 | 0x6221f8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 479 | 0x6221fc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 480 | 0x622200 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 481 | 0x622200 | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 482 | 0x622204 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 483 | 0x622204 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 484 | 0x622208 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 485 | 0x62220c | (unique, 0x51700, 8) = int_mult((register, 0x40d8, 8), (const, 0xa, 8)) | (unique, 0x51700, 8) | (register, 0x40d8, 8), (const, 0xa, 8) | inferred |
| 486 | 0x62220c | (unique, 0x100006da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 487 | 0x62220c | (register, 0x4040, 8) = ptradd((unique, 0x100006da, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100006da, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 488 | 0x622210 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 489 | 0x622210 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 490 | 0x622214 | branch((ram, 0x62224c, 1)) |  | (ram, 0x62224c, 1) | inferred |
| 491 | 0x622218 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 492 | 0x622218 | (unique, 0x1000044a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000044a, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 493 | 0x622218 | (unique, 0xe300, 8) = ptradd((unique, 0x1000044a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000044a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 494 | 0x622220 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 495 | 0x622220 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 496 | 0x622224 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 497 | 0x622224 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40c, 8) | inferred |
| 498 | 0x622228 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x622228 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x410, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1044 | local_414 | undefined4 | local | 0 | 0 | 0 |
| -1040 | local_410 | undefined4 | local | 0 | 0 | 0 |
| -1036 | local_40c | undefined4 | local | 0 | 0 | 0 |
| -1028 | local_404 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 65 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x621eec\n0x621f60"]
    BB1["Block 1\n0x621f60\n0x621f60"]
    BB2["Block 2\n0x621f60\n0x621f64"]
    BB3["Block 3\n0x621f68\n0x621f70"]
    BB4["Block 4\n0x621ff4\n0x621ff4"]
    BB5["Block 5\n0x621f74\n0x621f9c"]
    BB6["Block 6\n0x621f9c\n0x621fa0"]
    BB7["Block 7\n0x621fa0\n0x621fac"]
    BB8["Block 8\n0x621fb0\n0x621fb4"]
    BB9["Block 9\n0x621fb8\n0x621fdc"]
    BB10["Block 10\n0x621fdc\n0x621fe0"]
    BB11["Block 11\n0x621fe0\n0x621fec"]
    BB12["Block 12\n0x621ff8\n0x622088"]
    BB13["Block 13\n0x62208c\n0x6220dc"]
    BB14["Block 14\n0x6220e0\n0x622104"]
    BB15["Block 15\n0x622108\n0x622114"]
    BB16["Block 16\n0x622118\n0x622120"]
    BB17["Block 17\n0x622124\n0x622124"]
    BB18["Block 18\n0x622128\n0x622154"]
    BB19["Block 19\n0x622158\n0x622160"]
    BB20["Block 20\n0x622164\n0x62217c"]
    BB21["Block 21\n0x622180\n0x622184"]
    BB22["Block 22\n0x6221d4\n0x622214"]
    BB23["Block 23\n0x622188\n0x62218c"]
    BB24["Block 24\n0x622218\n0x622248"]
    BB25["Block 25\n0x622190\n0x6221d0"]
    BB26["Block 26\n0x62224c\n0x622260"]
    BB27["Block 27\n0x622264\n0x622278"]
    BB28["Block 28\n0x62227c\n0x622284"]
    BB29["Block 29\n0x622288\n0x6222bc"]
    BB30["Block 30\n0x6222c0\n0x6222c4"]
    BB31["Block 31\n0x622644\n0x622648"]
    BB32["Block 32\n0x6222c8\n0x6222d8"]
    BB33["Block 33\n0x6222dc\n0x6222ec"]
    BB34["Block 34\n0x6222f0\n0x6222f4"]
    BB35["Block 35\n0x622378\n0x622380"]
    BB36["Block 36\n0x6223e4\n0x6223e8"]
    BB37["Block 37\n0x622444\n0x622468"]
    BB38["Block 38\n0x6223ec\n0x622414"]
    BB39["Block 39\n0x622384\n0x6223ac"]
    BB40["Block 40\n0x6222f8\n0x622304"]
    BB41["Block 41\n0x622308\n0x622310"]
    BB42["Block 42\n0x622340\n0x622348"]
    BB43["Block 43\n0x6223b0\n0x6223b4"]
    BB44["Block 44\n0x622418\n0x622440"]
    BB45["Block 45\n0x6223b8\n0x6223e0"]
    BB46["Block 46\n0x62234c\n0x622374"]
    BB47["Block 47\n0x622314\n0x62233c"]
    BB48["Block 48\n0x62246c\n0x622484"]
    BB49["Block 49\n0x622488\n0x622504"]
    BB50["Block 50\n0x62250c\n0x622544"]
    BB51["Block 51\n0x622548\n0x622548"]
    BB52["Block 52\n0x622588\n0x622588"]
    BB53["Block 53\n0x62254c\n0x62255c"]
    BB54["Block 54\n0x622560\n0x622564"]
    BB55["Block 55\n0x622568\n0x622580"]
    BB56["Block 56\n0x62258c\n0x622594"]
    BB57["Block 57\n0x6225cc\n0x6225f8"]
    BB58["Block 58\n0x622598\n0x62259c"]
    BB59["Block 59\n0x6225fc\n0x62261c"]
    BB60["Block 60\n0x6225a0\n0x6225c8"]
    BB61["Block 61\n0x622620\n0x622628"]
    BB62["Block 62\n0x62262c\n0x62263c"]
    BB63["Block 63\n0x62264c\n0x62267c"]
    BB64["Block 64\n0x622680\n0x6226ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB15
    BB28 -->|"branch false"| BB64
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB63
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB62
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB48
    BB38 -->|"fallthrough"| BB48
    BB39 -->|"fallthrough"| BB48
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB62
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB56
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB55
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB33
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621eec | 0x621f60 | 0 | 2 |
| 1 | 0x621f60 | 0x621f60 | 1 | 1 |
| 2 | 0x621f60 | 0x621f64 | 2 | 2 |
| 3 | 0x621f68 | 0x621f70 | 1 | 2 |
| 4 | 0x621ff4 | 0x621ff4 | 1 | 1 |
| 5 | 0x621f74 | 0x621f9c | 1 | 2 |
| 6 | 0x621f9c | 0x621fa0 | 1 | 1 |
| 7 | 0x621fa0 | 0x621fac | 2 | 2 |
| 8 | 0x621fb0 | 0x621fb4 | 1 | 1 |
| 9 | 0x621fb8 | 0x621fdc | 2 | 2 |
| 10 | 0x621fdc | 0x621fe0 | 1 | 1 |
| 11 | 0x621fe0 | 0x621fec | 2 | 2 |
| 12 | 0x621ff8 | 0x622088 | 3 | 1 |
| 13 | 0x62208c | 0x6220dc | 2 | 2 |
| 14 | 0x6220e0 | 0x622104 | 1 | 1 |
| 15 | 0x622108 | 0x622114 | 2 | 2 |
| 16 | 0x622118 | 0x622120 | 1 | 2 |
| 17 | 0x622124 | 0x622124 | 1 | 1 |
| 18 | 0x622128 | 0x622154 | 2 | 2 |
| 19 | 0x622158 | 0x622160 | 1 | 1 |
| 20 | 0x622164 | 0x62217c | 2 | 2 |
| 21 | 0x622180 | 0x622184 | 2 | 2 |
| 22 | 0x6221d4 | 0x622214 | 1 | 1 |
| 23 | 0x622188 | 0x62218c | 1 | 2 |
| 24 | 0x622218 | 0x622248 | 1 | 1 |
| 25 | 0x622190 | 0x6221d0 | 1 | 1 |
| 26 | 0x62224c | 0x622260 | 3 | 1 |
| 27 | 0x622264 | 0x622278 | 2 | 2 |
| 28 | 0x62227c | 0x622284 | 2 | 2 |
| 29 | 0x622288 | 0x6222bc | 1 | 1 |
| 30 | 0x6222c0 | 0x6222c4 | 2 | 2 |
| 31 | 0x622644 | 0x622648 | 1 | 1 |
| 32 | 0x6222c8 | 0x6222d8 | 1 | 1 |
| 33 | 0x6222dc | 0x6222ec | 2 | 2 |
| 34 | 0x6222f0 | 0x6222f4 | 1 | 2 |
| 35 | 0x622378 | 0x622380 | 1 | 2 |
| 36 | 0x6223e4 | 0x6223e8 | 1 | 2 |
| 37 | 0x622444 | 0x622468 | 1 | 1 |
| 38 | 0x6223ec | 0x622414 | 1 | 1 |
| 39 | 0x622384 | 0x6223ac | 1 | 1 |
| 40 | 0x6222f8 | 0x622304 | 1 | 2 |
| 41 | 0x622308 | 0x622310 | 1 | 2 |
| 42 | 0x622340 | 0x622348 | 2 | 2 |
| 43 | 0x6223b0 | 0x6223b4 | 1 | 2 |
| 44 | 0x622418 | 0x622440 | 1 | 1 |
| 45 | 0x6223b8 | 0x6223e0 | 1 | 1 |
| 46 | 0x62234c | 0x622374 | 1 | 1 |
| 47 | 0x622314 | 0x62233c | 1 | 1 |
| 48 | 0x62246c | 0x622484 | 7 | 2 |
| 49 | 0x622488 | 0x622504 | 1 | 2 |
| 50 | 0x62250c | 0x622544 | 2 | 2 |
| 51 | 0x622548 | 0x622548 | 2 | 2 |
| 52 | 0x622588 | 0x622588 | 1 | 1 |
| 53 | 0x62254c | 0x62255c | 1 | 2 |
| 54 | 0x622560 | 0x622564 | 1 | 1 |
| 55 | 0x622568 | 0x622580 | 2 | 2 |
| 56 | 0x62258c | 0x622594 | 3 | 2 |
| 57 | 0x6225cc | 0x6225f8 | 1 | 1 |
| 58 | 0x622598 | 0x62259c | 1 | 2 |
| 59 | 0x6225fc | 0x62261c | 1 | 1 |
| 60 | 0x6225a0 | 0x6225c8 | 1 | 1 |
| 61 | 0x622620 | 0x622628 | 3 | 1 |
| 62 | 0x62262c | 0x62263c | 3 | 2 |
| 63 | 0x62264c | 0x62267c | 2 | 2 |
| 64 | 0x622680 | 0x6226ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x621eec\n0x621f67"]
    BB1["Block 1\n0x621f68\n0x621f73"]
    BB2["Block 2\n0x621f74\n0x621faf"]
    BB3["Block 3\n0x621fb0\n0x621fb7"]
    BB4["Block 4\n0x621fb8\n0x621fef"]
    BB5["Block 5\n0x621ff0\n0x621ff3"]
    BB6["Block 6\n0x621ff4\n0x621ff7"]
    BB7["Block 7\n0x621ff8\n0x62208b"]
    BB8["Block 8\n0x62208c\n0x6220df"]
    BB9["Block 9\n0x6220e0\n0x622107"]
    BB10["Block 10\n0x622108\n0x622117"]
    BB11["Block 11\n0x622118\n0x622123"]
    BB12["Block 12\n0x622124\n0x622127"]
    BB13["Block 13\n0x622128\n0x622157"]
    BB14["Block 14\n0x622158\n0x622163"]
    BB15["Block 15\n0x622164\n0x62217f"]
    BB16["Block 16\n0x622180\n0x622187"]
    BB17["Block 17\n0x622188\n0x62218f"]
    BB18["Block 18\n0x622190\n0x6221d3"]
    BB19["Block 19\n0x6221d4\n0x622217"]
    BB20["Block 20\n0x622218\n0x62224b"]
    BB21["Block 21\n0x62224c\n0x622263"]
    BB22["Block 22\n0x622264\n0x62227b"]
    BB23["Block 23\n0x62227c\n0x622287"]
    BB24["Block 24\n0x622288\n0x6222bf"]
    BB25["Block 25\n0x6222c0\n0x6222c7"]
    BB26["Block 26\n0x6222c8\n0x6222db"]
    BB27["Block 27\n0x6222dc\n0x6222ef"]
    BB28["Block 28\n0x6222f0\n0x6222f7"]
    BB29["Block 29\n0x6222f8\n0x622307"]
    BB30["Block 30\n0x622308\n0x622313"]
    BB31["Block 31\n0x622314\n0x62233f"]
    BB32["Block 32\n0x622340\n0x62234b"]
    BB33["Block 33\n0x62234c\n0x622377"]
    BB34["Block 34\n0x622378\n0x622383"]
    BB35["Block 35\n0x622384\n0x6223af"]
    BB36["Block 36\n0x6223b0\n0x6223b7"]
    BB37["Block 37\n0x6223b8\n0x6223e3"]
    BB38["Block 38\n0x6223e4\n0x6223eb"]
    BB39["Block 39\n0x6223ec\n0x622417"]
    BB40["Block 40\n0x622418\n0x622443"]
    BB41["Block 41\n0x622444\n0x62246b"]
    BB42["Block 42\n0x62246c\n0x622487"]
    BB43["Block 43\n0x622488\n0x622507"]
    BB44["Block 44\n0x622508\n0x62250b"]
    BB45["Block 45\n0x62250c\n0x622547"]
    BB46["Block 46\n0x622548\n0x62254b"]
    BB47["Block 47\n0x62254c\n0x62255f"]
    BB48["Block 48\n0x622560\n0x622567"]
    BB49["Block 49\n0x622568\n0x622583"]
    BB50["Block 50\n0x622584\n0x622587"]
    BB51["Block 51\n0x622588\n0x62258b"]
    BB52["Block 52\n0x62258c\n0x622597"]
    BB53["Block 53\n0x622598\n0x62259f"]
    BB54["Block 54\n0x6225a0\n0x6225cb"]
    BB55["Block 55\n0x6225cc\n0x6225fb"]
    BB56["Block 56\n0x6225fc\n0x62261f"]
    BB57["Block 57\n0x622620\n0x62262b"]
    BB58["Block 58\n0x62262c\n0x62263f"]
    BB59["Block 59\n0x622640\n0x622643"]
    BB60["Block 60\n0x622644\n0x62264b"]
    BB61["Block 61\n0x62264c\n0x62267f"]
    BB62["Block 62\n0x622680\n0x6226af"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB10
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB62
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB60
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB58
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB42
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB42
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB42
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB57
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB27
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB25
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x621eec | 0x621f67 | 31 |
| 1 | 0x621f68 | 0x621f73 | 3 |
| 2 | 0x621f74 | 0x621faf | 15 |
| 3 | 0x621fb0 | 0x621fb7 | 2 |
| 4 | 0x621fb8 | 0x621fef | 14 |
| 5 | 0x621ff0 | 0x621ff3 | 1 |
| 6 | 0x621ff4 | 0x621ff7 | 1 |
| 7 | 0x621ff8 | 0x62208b | 37 |
| 8 | 0x62208c | 0x6220df | 21 |
| 9 | 0x6220e0 | 0x622107 | 10 |
| 10 | 0x622108 | 0x622117 | 4 |
| 11 | 0x622118 | 0x622123 | 3 |
| 12 | 0x622124 | 0x622127 | 1 |
| 13 | 0x622128 | 0x622157 | 12 |
| 14 | 0x622158 | 0x622163 | 3 |
| 15 | 0x622164 | 0x62217f | 7 |
| 16 | 0x622180 | 0x622187 | 2 |
| 17 | 0x622188 | 0x62218f | 2 |
| 18 | 0x622190 | 0x6221d3 | 17 |
| 19 | 0x6221d4 | 0x622217 | 17 |
| 20 | 0x622218 | 0x62224b | 13 |
| 21 | 0x62224c | 0x622263 | 6 |
| 22 | 0x622264 | 0x62227b | 6 |
| 23 | 0x62227c | 0x622287 | 3 |
| 24 | 0x622288 | 0x6222bf | 14 |
| 25 | 0x6222c0 | 0x6222c7 | 2 |
| 26 | 0x6222c8 | 0x6222db | 5 |
| 27 | 0x6222dc | 0x6222ef | 5 |
| 28 | 0x6222f0 | 0x6222f7 | 2 |
| 29 | 0x6222f8 | 0x622307 | 4 |
| 30 | 0x622308 | 0x622313 | 3 |
| 31 | 0x622314 | 0x62233f | 11 |
| 32 | 0x622340 | 0x62234b | 3 |
| 33 | 0x62234c | 0x622377 | 11 |
| 34 | 0x622378 | 0x622383 | 3 |
| 35 | 0x622384 | 0x6223af | 11 |
| 36 | 0x6223b0 | 0x6223b7 | 2 |
| 37 | 0x6223b8 | 0x6223e3 | 11 |
| 38 | 0x6223e4 | 0x6223eb | 2 |
| 39 | 0x6223ec | 0x622417 | 11 |
| 40 | 0x622418 | 0x622443 | 11 |
| 41 | 0x622444 | 0x62246b | 10 |
| 42 | 0x62246c | 0x622487 | 7 |
| 43 | 0x622488 | 0x622507 | 32 |
| 44 | 0x622508 | 0x62250b | 1 |
| 45 | 0x62250c | 0x622547 | 15 |
| 46 | 0x622548 | 0x62254b | 1 |
| 47 | 0x62254c | 0x62255f | 5 |
| 48 | 0x622560 | 0x622567 | 2 |
| 49 | 0x622568 | 0x622583 | 7 |
| 50 | 0x622584 | 0x622587 | 1 |
| 51 | 0x622588 | 0x62258b | 1 |
| 52 | 0x62258c | 0x622597 | 3 |
| 53 | 0x622598 | 0x62259f | 2 |
| 54 | 0x6225a0 | 0x6225cb | 11 |
| 55 | 0x6225cc | 0x6225fb | 12 |
| 56 | 0x6225fc | 0x62261f | 9 |
| 57 | 0x622620 | 0x62262b | 3 |
| 58 | 0x62262c | 0x62263f | 5 |
| 59 | 0x622640 | 0x622643 | 1 |
| 60 | 0x622644 | 0x62264b | 2 |
| 61 | 0x62264c | 0x62267f | 13 |
| 62 | 0x622680 | 0x6226af | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 3 | 12 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 21 | 26 |
| 15 | 27 |
| 13 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 34 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 42 | 46 |
| 41 | 47 |
| 34 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 51 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 56 | 61 |
| 33 | 62 |
| 30 | 63 |
| 28 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | selected | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x324180, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |

## Call Graph

```mermaid
flowchart LR
    DisplayStandardMenu["DisplayStandardMenu"]
    Process_caller["Process"]
    Process_caller --> DisplayStandardMenu
    Display_caller["Display"]
    Display_caller --> DisplayStandardMenu
    None_callee[""]
    DisplayStandardMenu -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    DrawWindow_callee["DrawWindow"]
    DisplayStandardMenu -->|"call"| DrawWindow_callee
    SetFontStyle_callee["SetFontStyle"]
    DisplayStandardMenu -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DisplayStandardMenu -->|"call"| SetScale_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    DisplayStandardMenu -->|"call"| SetDropShadowPosition_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DisplayStandardMenu -->|"call"| SetDropColor_callee
    SetOrientation_callee["SetOrientation"]
    DisplayStandardMenu -->|"call"| SetOrientation_callee
    SetOrientation_callee["SetOrientation"]
    DisplayStandardMenu -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DisplayStandardMenu -->|"call"| SetColor_callee
    Get_callee["Get"]
    DisplayStandardMenu -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DisplayStandardMenu -->|"call"| PrintString_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayStandardMenu -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DisplayStandardMenu -->|"call"| SetColor_callee
    Get_callee["Get"]
    DisplayStandardMenu -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    DisplayStandardMenu -->|"call"| InsertNumberInString_callee
    SetOrientation_callee["SetOrientation"]
    DisplayStandardMenu -->|"call"| SetOrientation_callee
    SetScale_callee["SetScale"]
    DisplayStandardMenu -->|"call"| SetScale_callee
    GetStringWidth_callee["GetStringWidth"]
    DisplayStandardMenu -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    DisplayStandardMenu -->|"call"| SetScale_callee
    GetStringWidth_callee["GetStringWidth"]
    DisplayStandardMenu -->|"call"| GetStringWidth_callee
    PrintString_callee["PrintString"]
    DisplayStandardMenu -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuSystem` | `0x621678` |
| `Display` | `CMenuSystem` | `0x621870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x622010` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622064` | No | Yes | CRGBA |
| `DrawWindow` | `CMenuManager` | `0x324180` | `0x622088` | No | Yes | DrawWindow |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x622090` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x6220a0` | No | Yes | SetScale |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x6220a8` | No | Yes | SetDropShadowPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6220c0` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x6220c8` | No | Yes | SetDropColor |
| `SetOrientation` | `CFont` | `0x32f160` | `0x6220d0` | No | Yes | SetOrientation |
| `SetOrientation` | `CFont` | `0x32f160` | `0x62212c` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622144` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x62214c` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x622254` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x622260` | No | Yes | PrintString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622334` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x62236c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6223a4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6223d8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x62240c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622438` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622464` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x62246c` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x622490` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x6224c0` | No | Yes | InsertNumberInString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x6224d0` | No | Yes | SetOrientation |
| `SetScale` | `CFont` | `0x320440` | `0x6224e0` | No | Yes | SetScale |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x6224f0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x622520` | No | Yes | SetScale |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x622530` | No | Yes | GetStringWidth |
| `PrintString` | `CFont` | `0x329bc0` | `0x622624` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2e8` | — | — | INDIRECTION | No | Yes |
| `0x8d7290` | — | — | DATA | No | Yes |
| `0x6216dc` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621720` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6217c4` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621800` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621890` | CMenuSystem::Display | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CMenuSystem::DisplayStandardMenu | CMenuSystem | WRITE | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

