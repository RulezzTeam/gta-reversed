# Function: `Draw`

> **Qualified Name:** `CWidgetMissionTimers::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c3c4` |
| **Signature** | `void Draw(CWidgetMissionTimers * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetMissionTimers` |
| **Class** | `CWidgetMissionTimers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 571 |
| **Body Range** | `0x47c3c4` .. `0x47ccaf` |

## Function Metadata

**Comment:**

WidgetMissionTimers.cpp:61
DWARF DIE: 392c03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetMissionTimers * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c3c4
 * Qualified namespace: CWidgetMissionTimers
 * Class / struct (namespace): CWidgetMissionTimers
 * Signature: void Draw(CWidgetMissionTimers * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: long | long
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ulong | ulong
 * TYPE: CWidgetMissionTimers * | CWidgetMissionTimers
 * TYPE: Char * | Char
 * TYPE: byte * | byte
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetMissionTimers.cpp:61
   DWARF DIE: 392c03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetMissionTimers * this) */

void __thiscall CWidgetMissionTimers::Draw(CWidgetMissionTimers *this)

{
  long lVar1;
  uint8 colour_id;
  int iVar2;
  GxtChar *pGVar3;
  GxtChar *pGVar4;
  char *pcVar5;
  UInt8 UVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  Char *Ident;
  int *piVar11;
  RwUInt8 *pRVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1[16] auVar18 [16];
  undefined1[16] auVar19 [16];
  undefined1[16] auVar20 [16];
  int iVar21;
  ulong uVar22;
  byte bVar23;
  float fVar24;
  float fVar25;
  CRGBA CStack_1530;
  uint local_152c;
  CRGBA aCStack_1528 [2];
  CRGBA aCStack_1520 [2];
  CRGBA aCStack_1518 [2];
  CRGBA aCStack_1510 [2];
  CRGBA aCStack_1508 [2];
  CRGBA aCStack_1500 [2];
  CRGBA aCStack_14f8 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_14f0;
  float local_14ec;
  float local_14e8;
  float local_14e4;
  RwUInt8 local_14e0 [20];
  int local_14cc [5];
  RwUInt8 local_14b8 [24];
  GxtChar local_14a0 [1280];
  GxtChar aGStack_aa0 [1280];
  
                    /* Unresolved local var: GxtChar[5][256] GxtLeftRowString@[DW_OP_breg31(sp):
                       +2752]
                       Unresolved local var: GxtChar[5][256] GxtRightRowString@[DW_OP_breg31(sp):
                       +192]
                       Unresolved local var: CRGBA[5] RowTextColor@[DW_OP_breg31(sp): +168]
                       Unresolved local var: int[5] nBarValue@[DW_OP_breg31(sp): +148]
                       Unresolved local var: CRGBA[5] BarColor@[DW_OP_breg31(sp): +128]
                       Unresolved local var: int nRows@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: float fTop@[???]
                       Unresolved local var: COnscreenTimerEntry * pCurrTimerEntry@[???] */
  if ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0') {
    lVar7 = 0;
    pGVar3 = aGStack_aa0;
    pGVar4 = local_14a0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    do {
      AsciiToGxtChar((Char *)"",pGVar3);
      AsciiToGxtChar((Char *)"",pGVar4);
      CRGBA::CRGBA((CRGBA *)&local_14f0.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      local_14b8[lVar7] = local_14f0.field_0.red;
      local_14b8[lVar7 + 1] = local_14f0.field_0.green;
      local_14b8[lVar7 + 2] = local_14f0.field_0.blue;
      local_14b8[lVar7 + 3] = local_14f0.field_0.alpha;
      *(undefined4 *)((long)local_14cc + lVar7) = 0;
      CRGBA::CRGBA((CRGBA *)&local_14f0.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      pRVar12 = (RwUInt8 *)(((ulong)local_14e0 | 3) + lVar7);
      local_14e0[lVar7] = local_14f0.field_0.red;
      lVar7 = lVar7 + 4;
      pGVar3 = pGVar3 + 0x100;
      pGVar4 = pGVar4 + 0x100;
      pRVar12[-2] = local_14f0.field_0.green;
      pRVar12[-1] = local_14f0.field_0.blue;
      *pRVar12 = local_14f0.field_0.alpha;
    } while (lVar7 != 0x14);
    uVar8 = 0;
    if ((CUserDisplay::OnscnTimer.TimerEntry[0].Clock != false) &&
       (CUserDisplay::OnscnTimer.TimerEntry[0].ClockTextKey[0] != '\0')) {
      pGVar3 = CText::Get(&TheText,(char *)CUserDisplay::OnscnTimer.TimerEntry[0].ClockTextKey);
      GxtCharStrcpy(aGStack_aa0,pGVar3);
      AsciiToGxtChar((Char *)CUserDisplay::OnscnTimer.TimerEntry[0].ClockString,local_14a0);
      uVar8 = 1;
    }
    lVar7 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: COnscreenCounterEntry * pCurrCounterEntry@[???] */
      if (CUserDisplay::OnscnTimer.CounterEntry[0].CounterString[lVar7 + 0x2a] != '\0') {
        Ident = CUserDisplay::OnscnTimer.CounterEntry[0].CounterTextKey + lVar7;
        iVar21 = (int)uVar8;
        if (*Ident != '\0') {
          CHudColours::GetRGBA
                    (&HudColour,CUserDisplay::OnscnTimer.CounterEntry[0].CounterString[lVar7 + 0x2c]
                    );
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          lVar1 = (long)iVar21 * 4;
          local_14b8[lVar1] = local_14f0.field_0.red;
          local_14b8[lVar1 + 1] = local_14f0.field_0.green;
          local_14b8[lVar1 + 2] = local_14f0.field_0.blue;
          local_14b8[lVar1 + 3] = local_14f0.field_0.alpha;
          pGVar3 = CText::Get(&TheText,(char *)Ident);
          GxtCharStrcpy(aGStack_aa0 + (long)iVar21 * 0x100,pGVar3);
        }
        if (*(short *)(CUserDisplay::OnscnTimer.CounterEntry[0].CounterString + lVar7 + -2) == 1) {
          iVar2 = atoi(CUserDisplay::OnscnTimer.CounterEntry[0].CounterString + lVar7);
          colour_id = CUserDisplay::OnscnTimer.CounterEntry[0].CounterString[lVar7 + 0x2c];
          uVar8 = -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
          *(int *)((long)local_14cc + uVar8) = iVar2;
          CHudColours::GetRGBA(&HudColour,colour_id);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          local_14e0[uVar8] = local_14f0.field_0.red;
          local_14e0[uVar8 + 1] = local_14f0.field_0.green;
          local_14e0[uVar8 + 2] = local_14f0.field_0.blue;
          local_14e0[uVar8 + 3] = local_14f0.field_0.alpha;
        }
        else {
          iVar2 = strcasecmp((char *)Ident,"GYM1_72");
          pcVar5 = CUserDisplay::OnscnTimer.CounterEntry[0].CounterString + lVar7;
          if (iVar2 == 0) {
                    /* Begin: lexical_block_1_0_3
                       Unresolved local var: int nLbs@[???] */
            iVar2 = atoi(pcVar5);
            if (iVar2 < 0xa0) {
              switch(iVar2) {
              case 0x14:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_26";
                break;
              default:
                goto switchD_0047c658_caseD_15;
              case 0x1e:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_27";
                break;
              case 0x28:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_8";
                break;
              case 0x32:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_29";
                break;
              case 0x3c:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_9";
                break;
              case 0x46:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_31";
                break;
              case 0x50:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_10";
                break;
              case 0x5a:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_33";
                break;
              case 100:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_11";
                break;
              case 0x6e:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_35";
                break;
              case 0x78:
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_12";
              }
            }
            else if (iVar2 < 0xf0) {
              if (iVar2 == 0xa0) {
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_13";
              }
              else {
                if (iVar2 != 200) goto switchD_0047c658_caseD_15;
                pGVar3 = local_14a0 + (long)iVar21 * 0x100;
                pcVar5 = "GYM1_14";
              }
            }
            else if (iVar2 == 0xf0) {
              pGVar3 = local_14a0 + (long)iVar21 * 0x100;
              pcVar5 = "GYM1_15";
            }
            else if (iVar2 == 0x118) {
              pGVar3 = local_14a0 + (long)iVar21 * 0x100;
              pcVar5 = "GYM1_16";
            }
            else {
              if (iVar2 != 0x140) goto switchD_0047c658_caseD_15;
              pGVar3 = local_14a0 + (long)iVar21 * 0x100;
              pcVar5 = "GYM1_17";
            }
            pGVar4 = CText::Get(&TheText,pcVar5);
            GxtCharStrcpy(pGVar3,pGVar4);
          }
          else {
            AsciiToGxtChar((Char *)pcVar5,local_14a0 + (long)iVar21 * 0x100);
          }
        }
switchD_0047c658_caseD_15:
        uVar8 = (ulong)(iVar21 + 1);
      }
      lVar7 = lVar7 + 0x44;
    } while (lVar7 != 0x110);
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetFontStyle('\x02');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\0');
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
                    /* Begin: inline float Height(CRect * this) */
    bVar23 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    fVar25 = (ABS((this->super_CWidget).m_RectScreen.top - (this->super_CWidget).m_RectScreen.bottom
                 ) + -2.0) / 3.0;
    uVar22 = CONCAT44(0,fVar25 * 0.0325);
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar22;
    CFont::SetScale((float)(float16)auVar18);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int ndx@[???] */
    if (0 < (int)uVar8) {
      fVar13 = (float)NEON_ucvtf((uint)bVar23);
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???]
                       Begin: inline float Width(CRect * this) */
      fVar13 = fVar13 / 255.0;
      pGVar3 = aGStack_aa0;
      fVar14 = ABS((this->super_CWidget).m_RectScreen.right -
                   (this->super_CWidget).m_RectScreen.left);
      pGVar4 = local_14a0;
      uVar9 = uVar8;
      do {
        fVar15 = CFont::GetStringWidth(pGVar3,'\x01','\0');
        if (fVar14 * 0.55 < fVar15) {
          uVar22 = CONCAT44(0,(float)uVar22 * ((fVar14 * 0.55) / fVar15));
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uVar22;
          CFont::SetScale((float)(float16)auVar19);
        }
                    /* Begin: inline float Width(CRect * this) */
        fVar15 = ABS((this->super_CWidget).m_RectScreen.right -
                     (this->super_CWidget).m_RectScreen.left) * 0.425;
        fVar14 = CFont::GetStringWidth(pGVar4,'\x01','\0');
        if (fVar15 < fVar14) {
          uVar22 = CONCAT44(0,(float)uVar22 * (fVar15 / fVar14));
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uVar22;
          CFont::SetScale((float)(float16)auVar20);
        }
        local_14e8 = (this->super_CWidget).m_RectScreen.right;
        local_14f0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                     (this->super_CWidget).m_RectScreen.left;
        pGVar3 = pGVar3 + 0x100;
        uVar9 = uVar9 - 1;
        pGVar4 = pGVar4 + 0x100;
        fVar14 = ABS(local_14e8 - (float)local_14f0);
      } while (uVar9 != 0);
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int ndx@[???] */
      if (0 < (int)uVar8) {
        fVar14 = fVar14 * 0.03;
        fVar15 = (this->super_CWidget).m_RectScreen.bottom;
        piVar11 = local_14cc;
        pGVar3 = local_14a0;
        pGVar4 = aGStack_aa0;
        pRVar12 = local_14e0;
        pbVar10 = (byte *)((ulong)local_14b8 | 3);
        while( true ) {
          uVar8 = uVar8 - 1;
          local_14ec = fVar25 + fVar15;
          UVar6 = (UInt8)(int)(fVar13 * 128.0);
          local_14e4 = fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          CRGBA::CRGBA(aCStack_14f8,'\0','\0','\0',UVar6);
          CRGBA::CRGBA(aCStack_1500,'\0','\0','\0',UVar6);
          UVar6 = (UInt8)(int)(fVar13 * 255.0);
          CRGBA::CRGBA(aCStack_1508,'\0','\0','\0',UVar6);
          CRGBA::CRGBA(aCStack_1510,'\0','\0','\0',UVar6);
          CSprite2d::DrawRect((CRect *)&local_14f0.field_0,aCStack_14f8,aCStack_1500,aCStack_1508,
                              aCStack_1510);
          fVar16 = (float)NEON_ucvtf((uint)*pbVar10);
          CRGBA::CRGBA(aCStack_1518,pbVar10[-3],pbVar10[-2],pbVar10[-1],
                       (UInt8)(int)(fVar13 * fVar16));
          CFont::SetColor((RwRGBA)SUB84(aCStack_1518,0));
          CRGBA::CRGBA(aCStack_1520,'\0','\0','\0',UVar6);
          CFont::SetDropColor((RwRGBA)SUB84(aCStack_1520,0));
          CFont::SetOrientation('\x01');
          fVar16 = (this->super_CWidget).m_RectScreen.left;
          fVar24 = fVar25 * 0.5 + fVar15;
          fVar17 = CFont::GetHeight(false);
          CFont::PrintString(fVar14 + fVar16,fVar24 + fVar17 * -0.5,pGVar4);
          if (*pGVar3 == 0) {
            fVar17 = (this->super_CWidget).m_RectScreen.right;
                    /* Begin: inline float Width(CRect * this) */
            local_152c = *(undefined4 *)pRVar12;
            iVar21 = *piVar11;
            fVar16 = ABS(fVar17 - (this->super_CWidget).m_RectScreen.left) * 0.39;
            CRGBA::CRGBA(&CStack_1530,'\0','\0','\0','\0');
            CSprite2d::DrawBarChart
                      ((float)(int)((fVar17 - fVar14 * 0.5) - fVar16),
                       (float)(int)(fVar25 * 0.225 + fVar15),(uint16)(int)fVar16,
                       (uint8)(int)(fVar25 * 0.575),(float)iVar21,'\0','\0','\x01',
                       (RwRGBA)SUB84(&local_152c,0),(RwRGBA)SUB84(&CStack_1530,0));
          }
          else {
            CFont::SetOrientation('\x02');
            CRGBA::CRGBA(aCStack_1528,']',0x8e,0xbe,UVar6);
            CFont::SetColor((RwRGBA)SUB84(aCStack_1528,0));
            fVar16 = (this->super_CWidget).m_RectScreen.right;
            fVar17 = CFont::GetHeight(false);
            CFont::PrintString(fVar16 - fVar14,fVar24 + fVar17 * -0.5,pGVar3);
          }
          if (uVar8 == 0) break;
          local_14f0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                       (this->super_CWidget).m_RectScreen.left;
          local_14e8 = (this->super_CWidget).m_RectScreen.right;
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: CRect RectCell@[???] */
          fVar15 = fVar25 + 1.0 + fVar15;
          piVar11 = piVar11 + 1;
          pGVar3 = pGVar3 + 0x100;
          pGVar4 = pGVar4 + 0x100;
          pRVar12 = pRVar12 + 4;
          pbVar10 = pbVar10 + 4;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c3fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x47c3fc` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47c3fc` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x100003f9, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47c3fc` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47c3fc` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000e2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47c3fc` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000ea4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47c3fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f00, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47c3fc` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x47c400` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x47c400` | **CBRANCH** | `` | `(ram, 0x47cc7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47c404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47c40c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x47c410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff560, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47c414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47c420` | **INT_OR** | `(register, 0x40d0, 8)` | `(unique, 0x10000f08, 8), (const, 0x3, 8)` | Bitwise OR |
| 15 | `0x47c420` | **CAST** | `(unique, 0x10000f08, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x47c428` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x47c428` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x47c428` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x47c428` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x47c428` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x47c428` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x47c428` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x47c428` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x47c430` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f10, 8), (register, 0x40a0, 8)` | Direct function call |
| 25 | `0x47c430` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x47c430` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x47c430` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x47c430` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x47c430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x47c430` | **COPY** | `(unique, 0x10000331, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 31 | `0x47c430` | **CAST** | `(unique, 0x10000f10, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 32 | `0x47c43c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f18, 8), (register, 0x40a8, 8)` | Direct function call |
| 33 | `0x47c43c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x47c43c` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47c43c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47c43c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47c43c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47c43c` | **COPY** | `(unique, 0x10000339, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 39 | `0x47c43c` | **CAST** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 40 | `0x47c440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47c454` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f28, 8), (const, 0xff, 1), (const...` | Direct function call |
| 42 | `0x47c454` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47c454` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47c454` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47c454` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x47c454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47c454` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x47c454` | **CAST** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f20, 8)` | Type cast without changing bit representation |
| 49 | `0x47c458` | **SUBPIECE** | `(stack, 0xffffffffffffeb10, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x47c45c` | **SUBPIECE** | `(stack, 0xffffffffffffeb11, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x47c460` | **SUBPIECE** | `(stack, 0xffffffffffffeb12, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x47c464` | **SUBPIECE** | `(stack, 0xffffffffffffeb13, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x47c468` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47c468` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000441, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x47c46c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x47c480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb10, 1)` | Store value to memory address |
| 57 | `0x47c484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1)` | Store value to memory address |
| 58 | `0x47c484` | **INT_ADD** | `(unique, 0x100009e9, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x47c484` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x47c484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f1, 8), (unique, 0x100009e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x47c488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1)` | Store value to memory address |
| 62 | `0x47c488` | **INT_ADD** | `(unique, 0x10000a01, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 63 | `0x47c488` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x47c488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a09, 8), (unique, 0x10000a01, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x47c48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1)` | Store value to memory address |
| 66 | `0x47c48c` | **INT_ADD** | `(unique, 0x10000a19, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Integer addition |
| 67 | `0x47c48c` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47c48c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a21, 8), (unique, 0x10000a19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x47c490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x47c490` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb34, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x47c490` | **INT_ADD** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f30, 8), (register, 0x40b8, 8)` | Integer addition |
| 72 | `0x47c490` | **CAST** | `(unique, 0x10000f30, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 73 | `0x47c490` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000f38, 8)` | Type cast without changing bit representation |
| 74 | `0x47c494` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f48, 8), (const, 0xff, 1), (const...` | Direct function call |
| 75 | `0x47c494` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x47c494` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47c494` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47c494` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47c494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47c494` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x47c494` | **CAST** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000f40, 8)` | Type cast without changing bit representation |
| 82 | `0x47c498` | **SUBPIECE** | `(stack, 0xffffffffffffeb10, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x47c49c` | **SUBPIECE** | `(stack, 0xffffffffffffeb11, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x47c4a0` | **SUBPIECE** | `(stack, 0xffffffffffffeb12, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x47c4a4` | **SUBPIECE** | `(stack, 0xffffffffffffeb13, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x47c4a8` | **INT_ADD** | `(unique, 0x10000f50, 8)` | `(register, 0x40d0, 8), (register, 0x40b8, 8)` | Integer addition |
| 87 | `0x47c4a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f50, 8)` | Type cast without changing bit representation |
| 88 | `0x47c4ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x47c4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffeb10, 1)` | Store value to memory address |
| 90 | `0x47c4b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x47c4b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x47c4b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x14, 8)` | Integer inequality comparison (!=) |
| 93 | `0x47c4bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x47c4c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x47c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffeb11, 1)` | Store value to memory address |
| 96 | `0x47c4c0` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x47c4c0` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47c4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47c4c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x47c4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffeb12, 1)` | Store value to memory address |
| 101 | `0x47c4c4` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x47c4c4` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47c4c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47c4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb13, 1)` | Store value to memory address |
| 105 | `0x47c4c8` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47c4c8` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47c4c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47c4cc` | **CBRANCH** | `` | `(ram, 0x47c428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x47c4d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x47c4e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x47c4e0` | **CBRANCH** | `` | `(ram, 0x47c518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x47c4e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x47c4e8` | **CBRANCH** | `` | `(ram, 0x47c518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x47c4f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003e1, 8), (unique, 0x10000f58, 8)` | Direct function call |
| 115 | `0x47c4f8` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x47c4f8` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47c4f8` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47c4f8` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47c4f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47c4f8` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47c4f8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x47c4f8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x47c4f8` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x47c4f8` | **CAST** | `(unique, 0x10000f58, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 125 | `0x47c500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff560, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x47c504` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x47c504` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x47c504` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x47c504` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x47c504` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x47c504` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x47c50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x47c510` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f60, 8), (unique, 0x23700, 8)` | Direct function call |
| 134 | `0x47c510` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x47c510` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47c510` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47c510` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x47c510` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x47c510` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x47c510` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x47c510` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x100004b9, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x47c510` | **CAST** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 143 | `0x47c514` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 144 | `0x47c518` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x47c518` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x47c518` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x47c518` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x47c518` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x47c518` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x47c528` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x47c534` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x47c534` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x47c534` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x47c534` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x47c534` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x47c534` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x47c534` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x47c538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x47c538` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x47c538` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x100003a1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x47c538` | **INT_ADD** | `(unique, 0x10000b94, 8)` | `(register, 0x40c8, 8), (const, 0x2a, 8)` | Integer addition |
| 162 | `0x47c538` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000a39, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x47c538` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b9c, 8), (unique, 0x10000b94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x47c53c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x47c53c` | **CBRANCH** | `` | `(ram, 0x47c85c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x47c540` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 167 | `0x47c540` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x47c540` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000361, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x47c540` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000a51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x47c540` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000bb4, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x47c544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x47c544` | **CBRANCH** | `` | `(ram, 0x47c5a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x47c544` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x47c54c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x47c54c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x47c54c` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x100003b1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47c54c` | **INT_ADD** | `(unique, 0x10000bc4, 8)` | `(register, 0x40c8, 8), (const, 0x2c, 8)` | Integer addition |
| 178 | `0x47c54c` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000a69, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x47c54c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bcc, 8), (unique, 0x10000bc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x47c558` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100003d1, 8), (unique, 0x4a100, 1)` | Direct function call |
| 181 | `0x47c558` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47c558` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x47c558` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x47c558` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x47c558` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x47c558` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x47c55c` | **SUBPIECE** | `(stack, 0xffffffffffffeb10, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x47c560` | **SUBPIECE** | `(stack, 0xffffffffffffeb11, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x47c564` | **SUBPIECE** | `(stack, 0xffffffffffffeb12, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x47c568` | **SUBPIECE** | `(stack, 0xffffffffffffeb13, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x47c56c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x47c570` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x47c570` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 194 | `0x47c570` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x47c570` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100004f9, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x47c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (stack, 0xffffffffffffeb10, 1)` | Store value to memory address |
| 197 | `0x47c580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1)` | Store value to memory address |
| 198 | `0x47c580` | **INT_ADD** | `(unique, 0x10000a79, 8)` | `(unique, 0xb900, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x47c580` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47c580` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a81, 8), (unique, 0x10000a79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x47c584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1)` | Store value to memory address |
| 202 | `0x47c584` | **INT_ADD** | `(unique, 0x10000a91, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 203 | `0x47c584` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x47c584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a99, 8), (unique, 0x10000a91, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x47c588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1)` | Store value to memory address |
| 206 | `0x47c588` | **INT_ADD** | `(unique, 0x10000aa9, 8)` | `(unique, 0xb900, 8), (const, 0x3, 8)` | Integer addition |
| 207 | `0x47c588` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x47c588` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab1, 8), (unique, 0x10000aa9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x47c58c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff560, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x47c58c` | **INT_MULT** | `(unique, 0x10000bdc, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 211 | `0x47c58c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000529, 8), (unique, 0x10000bdc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x47c590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003e9, 8), (unique, 0x10000f68, 8)` | Direct function call |
| 213 | `0x47c590` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x47c590` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x47c590` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x47c590` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x47c590` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x47c590` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x47c590` | **CAST** | `(unique, 0x10000f68, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 220 | `0x47c59c` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x47c59c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x47c59c` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x47c59c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x47c59c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x47c59c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x47c5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x47c5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x47c5a0` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x47c5a0` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x47c5a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x47c5a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f70, 8)` | Load value from memory address |
| 232 | `0x47c5a4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x47c5a4` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000371, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47c5a4` | **INT_ADD** | `(unique, 0x10000bec, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 235 | `0x47c5a4` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000ac9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x47c5a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bf4, 8), (unique, 0x10000bec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x47c5a4` | **CAST** | `(unique, 0x10000f70, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 238 | `0x47c5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 239 | `0x47c5ac` | **CBRANCH** | `` | `(ram, 0x47c600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x47c5b0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x47c5b0` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000381, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x47c5b0` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000ae1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x47c5b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0c, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x47c5b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 245 | `0x47c5b4` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x47c5b4` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x47c5b4` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x47c5b4` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x47c5b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x47c5b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x47c5b8` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x47c5b8` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x100003c1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x47c5b8` | **INT_ADD** | `(unique, 0x10000c1c, 8)` | `(register, 0x40c8, 8), (const, 0x2c, 8)` | Integer addition |
| 254 | `0x47c5b8` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000af9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x47c5b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c24, 8), (unique, 0x10000c1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x47c5bc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Left bit shift |
| 257 | `0x47c5bc` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40b8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 258 | `0x47c5bc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 259 | `0x47c5bc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 260 | `0x47c5bc` | **INT_OR** | `(register, 0x40d8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 261 | `0x47c5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 262 | `0x47c5c4` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb34, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x47c5c4` | **INT_ADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000f88, 8), (register, 0x40d8, 8)` | Integer addition |
| 264 | `0x47c5c4` | **CAST** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 265 | `0x47c5c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000f90, 8)` | Type cast without changing bit representation |
| 266 | `0x47c5d0` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100003d9, 8), (unique, 0x4a100, 1)` | Direct function call |
| 267 | `0x47c5d0` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x47c5d0` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x47c5d0` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x47c5d0` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x47c5d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x47c5d0` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x47c5d4` | **SUBPIECE** | `(stack, 0xffffffffffffeb10, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x47c5d8` | **SUBPIECE** | `(stack, 0xffffffffffffeb11, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x47c5dc` | **SUBPIECE** | `(stack, 0xffffffffffffeb12, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x47c5e0` | **SUBPIECE** | `(stack, 0xffffffffffffeb13, 1)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x47c5e8` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x47c5e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000581, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x47c5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb10, 1)` | Store value to memory address |
| 280 | `0x47c5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1)` | Store value to memory address |
| 281 | `0x47c5f0` | **INT_ADD** | `(unique, 0x10000b09, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 282 | `0x47c5f0` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x47c5f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b11, 8), (unique, 0x10000b09, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x47c5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1)` | Store value to memory address |
| 285 | `0x47c5f4` | **INT_ADD** | `(unique, 0x10000b21, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Integer addition |
| 286 | `0x47c5f4` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x47c5f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b29, 8), (unique, 0x10000b21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x47c5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1)` | Store value to memory address |
| 289 | `0x47c5f8` | **INT_ADD** | `(unique, 0x10000b39, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8)` | Integer addition |
| 290 | `0x47c5f8` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb20, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x47c5f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b41, 8), (unique, 0x10000b39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x47c5fc` | **BRANCH** | `` | `(ram, 0x47c858, 1)` | Unconditional jump to target address |
| 293 | `0x47c60c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000f78, 8), (unique, 0x10000329, 8)` | Direct function call |
| 294 | `0x47c60c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x47c60c` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x47c60c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x47c60c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x47c60c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x47c60c` | **COPY** | `(unique, 0x10000329, 8)` | `(const, 0x83e0d2, 8)` | Direct copy/assignment of a value |
| 300 | `0x47c60c` | **CAST** | `(unique, 0x10000f78, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 301 | `0x47c614` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x47c614` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000391, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x47c614` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000b59, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x47c614` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c3c, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x47c618` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x47c618` | **CBRANCH** | `` | `(ram, 0x47c630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x47c61c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 308 | `0x47c624` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x47c624` | **INT_MULT** | `(unique, 0x10000c4c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 310 | `0x47c624` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005c1, 8), (unique, 0x10000c4c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x47c628` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f80, 8), (unique, 0x24100, 8)` | Direct function call |
| 312 | `0x47c628` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47c628` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x47c628` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x47c628` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x47c628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x47c628` | **CAST** | `(unique, 0x10000f80, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 318 | `0x47c62c` | **BRANCH** | `` | `(ram, 0x47c858, 1)` | Unconditional jump to target address |
| 319 | `0x47c630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 320 | `0x47c630` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x47c630` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x47c630` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x47c630` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x47c630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x47c638` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0xa0, 4)` | Signed integer less-than (<) |
| 326 | `0x47c638` | **CBRANCH** | `` | `(ram, 0x47c678, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 327 | `0x47c658` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 328 | `0x47c65c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 329 | `0x47c668` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x47c668` | **INT_MULT** | `(unique, 0x10000c5c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 331 | `0x47c668` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005e1, 8), (unique, 0x10000c5c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x47c670` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e128, 8)` | Direct copy/assignment of a value |
| 333 | `0x47c674` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 334 | `0x47c67c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0xf0, 4)` | Signed integer less-than (<) |
| 335 | `0x47c67c` | **CBRANCH** | `` | `(ram, 0x47c6b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x47c680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf0, 4)` | Integer equality comparison (==) |
| 337 | `0x47c684` | **CBRANCH** | `` | `(ram, 0x47c7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x47c688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x118, 4)` | Integer equality comparison (==) |
| 339 | `0x47c68c` | **CBRANCH** | `` | `(ram, 0x47c814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x47c690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x140, 4)` | Integer inequality comparison (!=) |
| 341 | `0x47c694` | **CBRANCH** | `` | `(ram, 0x47c858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x47c698` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 343 | `0x47c6a4` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x47c6a4` | **INT_MULT** | `(unique, 0x10000c6c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 345 | `0x47c6a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000601, 8), (unique, 0x10000c6c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x47c6ac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e120, 8)` | Direct copy/assignment of a value |
| 347 | `0x47c6b0` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 348 | `0x47c6b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa0, 4)` | Integer equality comparison (==) |
| 349 | `0x47c6b8` | **CBRANCH** | `` | `(ram, 0x47c830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x47c6bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 351 | `0x47c6c0` | **CBRANCH** | `` | `(ram, 0x47c858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x47c6c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x47c6d0` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x47c6d0` | **INT_MULT** | `(unique, 0x10000c7c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 355 | `0x47c6d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000621, 8), (unique, 0x10000c7c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x47c6d8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e108, 8)` | Direct copy/assignment of a value |
| 357 | `0x47c6dc` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 358 | `0x47c6e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x47c6ec` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x47c6ec` | **INT_MULT** | `(unique, 0x10000c8c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 361 | `0x47c6ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000641, 8), (unique, 0x10000c8c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x47c6f4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e130, 8)` | Direct copy/assignment of a value |
| 363 | `0x47c6f8` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 364 | `0x47c6fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 365 | `0x47c708` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x47c708` | **INT_MULT** | `(unique, 0x10000c9c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 367 | `0x47c708` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000661, 8), (unique, 0x10000c9c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x47c710` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e0da, 8)` | Direct copy/assignment of a value |
| 369 | `0x47c714` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 370 | `0x47c718` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 371 | `0x47c724` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x47c724` | **INT_MULT** | `(unique, 0x10000cac, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 373 | `0x47c724` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000681, 8), (unique, 0x10000cac, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x47c72c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e138, 8)` | Direct copy/assignment of a value |
| 375 | `0x47c730` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 376 | `0x47c734` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 377 | `0x47c740` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x47c740` | **INT_MULT** | `(unique, 0x10000cbc, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 379 | `0x47c740` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006a1, 8), (unique, 0x10000cbc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x47c748` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e0e1, 8)` | Direct copy/assignment of a value |
| 381 | `0x47c74c` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 382 | `0x47c750` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 383 | `0x47c75c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x47c75c` | **INT_MULT** | `(unique, 0x10000ccc, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 385 | `0x47c75c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006c1, 8), (unique, 0x10000ccc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x47c764` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e140, 8)` | Direct copy/assignment of a value |
| 387 | `0x47c768` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 388 | `0x47c76c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x47c778` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x47c778` | **INT_MULT** | `(unique, 0x10000cdc, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 391 | `0x47c778` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006e1, 8), (unique, 0x10000cdc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x47c780` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e0e8, 8)` | Direct copy/assignment of a value |
| 393 | `0x47c784` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 394 | `0x47c788` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 395 | `0x47c794` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x47c794` | **INT_MULT** | `(unique, 0x10000cec, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 397 | `0x47c794` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000701, 8), (unique, 0x10000cec, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x47c79c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e148, 8)` | Direct copy/assignment of a value |
| 399 | `0x47c7a0` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 400 | `0x47c7a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 401 | `0x47c7b0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x47c7b0` | **INT_MULT** | `(unique, 0x10000cfc, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 403 | `0x47c7b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000721, 8), (unique, 0x10000cfc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x47c7b8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e0f0, 8)` | Direct copy/assignment of a value |
| 405 | `0x47c7bc` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 406 | `0x47c7c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 407 | `0x47c7cc` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x47c7cc` | **INT_MULT** | `(unique, 0x10000d0c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 409 | `0x47c7cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000741, 8), (unique, 0x10000d0c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x47c7d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e150, 8)` | Direct copy/assignment of a value |
| 411 | `0x47c7d8` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 412 | `0x47c7dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 413 | `0x47c7e8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x47c7e8` | **INT_MULT** | `(unique, 0x10000d1c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 415 | `0x47c7e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000761, 8), (unique, 0x10000d1c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x47c7f0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e0f8, 8)` | Direct copy/assignment of a value |
| 417 | `0x47c7f4` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 418 | `0x47c7f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x47c804` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x47c804` | **INT_MULT** | `(unique, 0x10000d2c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 421 | `0x47c804` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000781, 8), (unique, 0x10000d2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x47c80c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e110, 8)` | Direct copy/assignment of a value |
| 423 | `0x47c810` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 424 | `0x47c814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 425 | `0x47c820` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x47c820` | **INT_MULT** | `(unique, 0x10000d3c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 427 | `0x47c820` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007a1, 8), (unique, 0x10000d3c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x47c828` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e118, 8)` | Direct copy/assignment of a value |
| 429 | `0x47c82c` | **BRANCH** | `` | `(ram, 0x47c848, 1)` | Unconditional jump to target address |
| 430 | `0x47c830` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 431 | `0x47c83c` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x47c83c` | **INT_MULT** | `(unique, 0x10000d4c, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer multiplication |
| 433 | `0x47c83c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007c1, 8), (unique, 0x10000d4c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x47c844` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e100, 8)` | Direct copy/assignment of a value |
| 435 | `0x47c848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003f1, 8), (register, 0x4008, 8)` | Direct function call |
| 436 | `0x47c848` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x47c848` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x47c848` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x47c848` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x47c848` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x47c848` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x47c848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x47c848` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x47c854` | **CALL** | `` | `(ram, 0x319dd0, 8), (register, 0x40d8, 8), (register, 0x4000, 8)` | Direct function call |
| 445 | `0x47c854` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x47c854` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x47c854` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x47c854` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x47c854` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x47c858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 451 | `0x47c858` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x47c858` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x47c858` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x47c858` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x47c858` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x47c858` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x47c85c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x44, 8)` | Integer addition |
| 458 | `0x47c85c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x47c85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x47c85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x47c85c` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x47c85c` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x47c85c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x47c860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x110, 8)` | Integer inequality comparison (!=) |
| 465 | `0x47c864` | **CBRANCH** | `` | `(ram, 0x47c534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x47c870` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 467 | `0x47c870` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x47c870` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x47c870` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x47c870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x47c878` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 472 | `0x47c878` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x47c878` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x47c878` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x47c878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x47c880` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 477 | `0x47c880` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x47c880` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x47c880` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x47c880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x47c884` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 482 | `0x47c888` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 483 | `0x47c888` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f98, 16)` | P-code operation |
| 484 | `0x47c888` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x47c888` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x47c888` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x47c888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x47c888` | **CAST** | `(unique, 0x10000f98, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 489 | `0x47c890` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 490 | `0x47c890` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x47c890` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x47c890` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x47c890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x47c8a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 495 | `0x47c8a0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000fa8, 4)` | Zero-extend integer to a larger bit-width |
| 496 | `0x47c8a0` | **CAST** | `(unique, 0x10000fa8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 497 | `0x47c8a4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 498 | `0x47c8a4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fac, 16)` | P-code operation |
| 499 | `0x47c8a4` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47c8a4` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47c8a4` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x47c8a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x47c8a4` | **CAST** | `(unique, 0x10000fac, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 504 | `0x47c8a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x47c8a8` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x47c8a8` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x100007d1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x47c8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x47c8ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 509 | `0x47c8ac` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x47c8ac` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x100007e1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x47c8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x47c8bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 513 | `0x47c8c0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 514 | `0x47c8c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 515 | `0x47c8cc` | **LOAD** | `(register, 0x5120, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 516 | `0x47c8cc` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x47c8cc` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x100007f1, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x47c8cc` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x47c8cc` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x47c8cc` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000eb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x47c8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fbc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x47c8cc` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000ed4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 523 | `0x47c8d0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 524 | `0x47c8d4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 525 | `0x47c8d4` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 526 | `0x47c8d8` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 527 | `0x47c8d8` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 528 | `0x47c8d8` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 529 | `0x47c8dc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 530 | `0x47c8dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fc4, 16)` | P-code operation |
| 531 | `0x47c8dc` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x47c8dc` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x47c8dc` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x47c8dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x47c8dc` | **CAST** | `(unique, 0x10000fc4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 536 | `0x47c8e0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x47c8e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 538 | `0x47c8e4` | **CBRANCH** | `` | `(ram, 0x47cc7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 539 | `0x47c8f0` | **CALLOTHER** | `(unique, 0x10000fd4, 4)` | `(const, 0x10a, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 540 | `0x47c8f0` | **INT_ZEXT** | `(register, 0x5120, 4)` | `(register, 0x5120, 1)` | Zero-extend integer to a larger bit-width |
| 541 | `0x47c8f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000fd4, 4)` | Type cast without changing bit representation |
| 542 | `0x47c8f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x47c8f4` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x47c8f4` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000801, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x47c8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x47c8f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 547 | `0x47c8f8` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x47c8f8` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x47c8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000811, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x47c914` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 551 | `0x47c918` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 552 | `0x47c91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff560, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x47c924` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 554 | `0x47c928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x47c92c` | **COPY** | `(unique, 0x10000ef4, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 556 | `0x47c930` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x47c930` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x47c930` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000ef4, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x47c930` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x47c930` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x47c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x47c930` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x47c930` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x47c930` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x47c93c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 566 | `0x47c940` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x40a0, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 567 | `0x47c940` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x47c940` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x47c940` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x47c940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x47c948` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 572 | `0x47c948` | **CBRANCH** | `` | `(ram, 0x47c95c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 573 | `0x47c94c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 574 | `0x47c950` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 575 | `0x47c950` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x47c950` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 577 | `0x47c954` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 578 | `0x47c954` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 579 | `0x47c954` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 580 | `0x47c958` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 581 | `0x47c958` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fd8, 16)` | P-code operation |
| 582 | `0x47c958` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x47c958` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x47c958` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x47c958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x47c958` | **CAST** | `(unique, 0x10000fd8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 587 | `0x47c95c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 588 | `0x47c95c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x47c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x47c95c` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x47c95c` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x47c95c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x47c95c` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x47c95c` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000839, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x47c95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x47c960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000859, 8)` | Load value from memory address |
| 597 | `0x47c960` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x47c960` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x47c960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000849, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x47c970` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 601 | `0x47c974` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 602 | `0x47c978` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3ed9999a, 4)` | Floating-point multiplication |
| 603 | `0x47c97c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x40a8, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 604 | `0x47c97c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x47c97c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x47c97c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x47c97c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x47c984` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 609 | `0x47c984` | **CBRANCH** | `` | `(ram, 0x47c998, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x47c988` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 611 | `0x47c98c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 612 | `0x47c98c` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 613 | `0x47c98c` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 614 | `0x47c990` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 615 | `0x47c990` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 616 | `0x47c990` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 617 | `0x47c994` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 618 | `0x47c994` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fe8, 16)` | P-code operation |
| 619 | `0x47c994` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x47c994` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x47c994` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x47c994` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x47c994` | **CAST** | `(unique, 0x10000fe8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 624 | `0x47c998` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x47c998` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x47c998` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x47c998` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x47c998` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x47c998` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x47c998` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x47c998` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000861, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x47c998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x47c99c` | **LOAD** | `(unique, 0x10000ff8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8)` | Load value from memory address |
| 634 | `0x47c99c` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x47c99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000871, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x47c99c` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x47c99c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000ff8, 4)` | Type cast without changing bit representation |
| 638 | `0x47c9a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x47c9a4` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 640 | `0x47c9a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x47c9ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000ffc, 4)` | Floating-point subtraction |
| 642 | `0x47c9ac` | **CAST** | `(unique, 0x10000ffc, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 643 | `0x47c9b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 644 | `0x47c9b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 645 | `0x47c9b4` | **CBRANCH** | `` | `(ram, 0x47c930, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 646 | `0x47c9c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 647 | `0x47c9c0` | **CBRANCH** | `` | `(ram, 0x47cc7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 648 | `0x47c9dc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 649 | `0x47c9dc` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 650 | `0x47c9e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 651 | `0x47c9ec` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 652 | `0x47c9f4` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 653 | `0x47c9fc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x47c9fc` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x47c9fc` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000891, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x47c9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x47ca04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3e666666, 4)` | Floating-point multiplication |
| 658 | `0x47ca14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb48, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x47ca1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3f133333, 4)` | Floating-point multiplication |
| 660 | `0x47ca20` | **INT_SUB** | `(register, 0x40d0, 8)` | `(unique, 0x100002a3, 8), (const, 0x1, 8)` | Integer subtraction |
| 661 | `0x47ca24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb34, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x47ca28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb60, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x47ca2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff560, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x47ca30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb20, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x47ca34` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 666 | `0x47ca38` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 667 | `0x47ca3c` | **INT_OR** | `(unique, 0x10001008, 8)` | `(unique, 0x10001000, 8), (const, 0x3, 8)` | Bitwise OR |
| 668 | `0x47ca3c` | **CAST** | `(unique, 0x10001000, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 669 | `0x47ca3c` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10001008, 8)` | Type cast without changing bit representation |
| 670 | `0x47ca40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 671 | `0x47ca44` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 672 | `0x47ca54` | **BRANCH** | `` | `(ram, 0x47ca7c, 1)` | Unconditional jump to target address |
| 673 | `0x47ca58` | **LOAD** | `(unique, 0x10001040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e84, 8)` | Load value from memory address |
| 674 | `0x47ca58` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x47ca58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x47ca58` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x47ca58` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10001040, 4)` | Type cast without changing bit representation |
| 678 | `0x47ca5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 679 | `0x47ca5c` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x47ca5c` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x100008d9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x47ca5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x47ca60` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 683 | `0x47ca64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x47ca6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x47ca70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x47ca74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x47ca78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x47ca7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 689 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x47ca7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x47ca7c` | **MULTIEQUAL** | `(unique, 0x100002a3, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x47ca7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (unique, 0x10000b6a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x47ca7c` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (unique, 0x10000b6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x47ca7c` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (unique, 0x10000b6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x47ca7c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (unique, 0x10000b70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x47ca80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb08, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x47caa4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 704 | `0x47caa4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x47caa4` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x47caa4` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(register, 0x4040, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x47caa4` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(register, 0x5000, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x47caa4` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(register, 0x4048, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x47caa4` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(unique, 0x10000efc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x47caa4` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x47caa4` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x47caa4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x47caa4` | **COPY** | `(unique, 0x10000efc, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 714 | `0x47caa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb00, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x47cabc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 716 | `0x47cabc` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x47cabc` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x47cabc` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x47cabc` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x47cabc` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x47cabc` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x47cabc` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x47cabc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x47cac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeaf8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x47cad4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 726 | `0x47cad4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 727 | `0x47cad4` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x47cad4` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x47cad4` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x47cad4` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x47cad4` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x47cad4` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x47cad4` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x47cad4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x47cad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeaf0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x47caec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 737 | `0x47caec` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x47caec` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x47caec` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x47caec` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x47caec` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x47caec` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x47caec` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x47caec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x47caf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb10, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x47caf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb08, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x47caf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeb00, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x47cafc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeaf8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x47cb00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeaf0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x47cb04` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x10001018, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 751 | `0x47cb04` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x47cb04` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x47cb04` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x47cb04` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x47cb04` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x47cb04` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x47cb04` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x47cb04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x47cb04` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 760 | `0x47cb04` | **CAST** | `(unique, 0x10001018, 8)` | `(unique, 0x10001010, 8)` | Type cast without changing bit representation |
| 761 | `0x47cb08` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 762 | `0x47cb10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x47cb10` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 764 | `0x47cb14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x47cb14` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 766 | `0x47cb18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x47cb18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 768 | `0x47cb1c` | **CALLOTHER** | `(unique, 0x10001020, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 769 | `0x47cb1c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 770 | `0x47cb1c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001020, 4)` | Type cast without changing bit representation |
| 771 | `0x47cb20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 772 | `0x47cb24` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 773 | `0x47cb28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeae8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x47cb2c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4d400, 1), (uniq...` | Direct function call |
| 775 | `0x47cb2c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 776 | `0x47cb2c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x47cb2c` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x47cb2c` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x47cb2c` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x47cb2c` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x47cb2c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x47cb2c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x47cb2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x47cb30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeae8, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x47cb34` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 786 | `0x47cb34` | **SUBPIECE** | `(unique, 0x10001024, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x47cb34` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x47cb34` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x47cb34` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x47cb34` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x47cb34` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x47cb34` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x47cb34` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x47cb34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x47cb34` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001024, 4)` | Type cast without changing bit representation |
| 796 | `0x47cb38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeae0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x47cb4c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 798 | `0x47cb4c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x47cb4c` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x47cb4c` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x47cb4c` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x47cb4c` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x47cb4c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x47cb4c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x47cb4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x47cb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeae0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x47cb54` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 808 | `0x47cb54` | **SUBPIECE** | `(unique, 0x10001028, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x47cb54` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x47cb54` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x47cb54` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x47cb54` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x47cb54` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x47cb54` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x47cb54` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x47cb54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x47cb54` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001028, 4)` | Type cast without changing bit representation |
| 818 | `0x47cb5c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 819 | `0x47cb5c` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x47cb5c` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x47cb5c` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x47cb5c` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x47cb5c` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x47cb5c` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x47cb5c` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x47cb5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x47cb60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000981, 8)` | Load value from memory address |
| 828 | `0x47cb60` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x47cb60` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x47cb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000971, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x47cb68` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51c0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 832 | `0x47cb6c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 833 | `0x47cb70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 834 | `0x47cb70` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x47cb70` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x47cb70` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x47cb70` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x47cb70` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x47cb70` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x47cb70` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x47cb70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x47cb74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 843 | `0x47cb74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 844 | `0x47cb80` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 845 | `0x47cb80` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x47cb80` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x47cb80` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x47cb80` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x47cb80` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x47cb80` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x47cb80` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x47cb80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x47cb84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 854 | `0x47cb88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 855 | `0x47cb88` | **CBRANCH** | `` | `(ram, 0x47cbdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 856 | `0x47cb90` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 857 | `0x47cb90` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x47cb90` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x47cb90` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x47cb90` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x47cb90` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x47cb90` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x47cb90` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x47cb90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x47cb94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffead8, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x47cba8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0...` | Direct function call |
| 867 | `0x47cba8` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x47cba8` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x47cba8` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x47cba8` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x47cba8` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x47cba8` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x47cba8` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x47cba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x47cbac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffead8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x47cbb0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 877 | `0x47cbb0` | **SUBPIECE** | `(unique, 0x1000103c, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 878 | `0x47cbb0` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x47cbb0` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x47cbb0` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x47cbb0` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x47cbb0` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x47cbb0` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x47cbb0` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x47cbb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x47cbb0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000103c, 4)` | Type cast without changing bit representation |
| 887 | `0x47cbb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 888 | `0x47cbb4` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x47cbb4` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000999, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x47cbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x47cbbc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 892 | `0x47cbc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 893 | `0x47cbc0` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x47cbc0` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x47cbc0` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x47cbc0` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x47cbc0` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x47cbc0` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x47cbc0` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x47cbc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x47cbc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 902 | `0x47cbc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 903 | `0x47cbd0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 904 | `0x47cbd0` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x47cbd0` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x47cbd0` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x47cbd0` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x47cbd0` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x47cbd0` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x47cbd0` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x47cbd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x47cbdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 913 | `0x47cbdc` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x47cbdc` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x100009a9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x47cbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x47cbe0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c9, 8)` | Load value from memory address |
| 917 | `0x47cbe0` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x47cbe0` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x47cbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x47cbe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000102c, 8)` | Load value from memory address |
| 921 | `0x47cbe8` | **CAST** | `(unique, 0x1000102c, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 922 | `0x47cbec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffead0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x47cbf0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 924 | `0x47cbf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 925 | `0x47cbfc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 926 | `0x47cc00` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 927 | `0x47cc04` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 928 | `0x47cc08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 929 | `0x47cc14` | **FLOAT_MULT** | `(unique, 0x10000319, 4)` | `(register, 0x5020, 4), (const, 0x3ec7ae14, 4)` | Floating-point multiplication |
| 930 | `0x47cc18` | **FLOAT_SUB** | `(unique, 0x1000031d, 4)` | `(register, 0x5000, 4), (unique, 0x10000319, 4)` | Floating-point subtraction |
| 931 | `0x47cc1c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 932 | `0x47cc20` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000031d, 4)` | P-code operation |
| 933 | `0x47cc34` | **TRUNC** | `(register, 0x40c8, 4)` | `(unique, 0x10000319, 4)` | P-code operation |
| 934 | `0x47cc38` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 935 | `0x47cc3c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 936 | `0x47cc44` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 937 | `0x47cc44` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(unique, 0x48f00, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x47cc44` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x47cc44` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x47cc44` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x47cc44` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x47cc44` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x47cc44` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x47cc44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x47cc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffead4, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x47cc5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffead0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x47cc74` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 948 | `0x47cc74` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 949 | `0x47cc74` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x47cc74` | **SUBPIECE** | `(unique, 0x10001034, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 951 | `0x47cc74` | **SUBPIECE** | `(unique, 0x10001038, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 952 | `0x47cc74` | **INDIRECT** | `(stack, 0xffffffffffffead4, 4)` | `(stack, 0xffffffffffffead4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x47cc74` | **INDIRECT** | `(stack, 0xffffffffffffeb10, 4)` | `(stack, 0xffffffffffffeb10, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x47cc74` | **INDIRECT** | `(stack, 0xffffffffffffeb14, 4)` | `(stack, 0xffffffffffffeb14, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x47cc74` | **INDIRECT** | `(stack, 0xffffffffffffeb18, 4)` | `(stack, 0xffffffffffffeb18, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x47cc74` | **INDIRECT** | `(stack, 0xffffffffffffeb1c, 4)` | `(stack, 0xffffffffffffeb1c, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x47cc74` | **INDIRECT** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x47cc74` | **INDIRECT** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x47cc74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x47cc74` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x10001034, 4)` | Type cast without changing bit representation |
| 961 | `0x47cc74` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x10001038, 4)` | Type cast without changing bit representation |
| 962 | `0x47cc78` | **INT_EQUAL** | `(unique, 0x10000b69, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 963 | `0x47cc78` | **CBRANCH** | `` | `(ram, 0x47ca58, 1), (unique, 0x10000b69, 1)` | Conditional branch based on boolean condition |
| 964 | `0x47cc78` | **MULTIEQUAL** | `(unique, 0x10000b6a, 4)` | `(stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x47cc78` | **MULTIEQUAL** | `(unique, 0x10000b6e, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x47cc78` | **MULTIEQUAL** | `(unique, 0x10000b6f, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x47cc78` | **MULTIEQUAL** | `(unique, 0x10000b70, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x47cc7c` | **MULTIEQUAL** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x47cc7c` | **MULTIEQUAL** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x47cc7c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x47ccac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 972 | `0x47ccac` | **COPY** | `(ram, 0xcdc5d4, 1)` | `(ram, 0xcdc5d4, 1)` | Direct copy/assignment of a value |
| 973 | `0x47ccac` | **COPY** | `(ram, 0xcdc608, 1)` | `(ram, 0xcdc608, 1)` | Direct copy/assignment of a value |
| 974 | `0x47ccac` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14f0 | (unique, 0x48f00, 4) | ? | — | 7911 | 11126 | 3215 |
| local_14f0 | (register, 0x4040, 4) | ? | — | 7911 | 8620 | 709 |
| local_14f0 | (register, 0x5040, 4) | ? | — | 7911 | 11114 | 3203 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8668 | 8668 | 0 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8592 | 8668 | 76 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8592 | 8593 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8593 | 8594 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8576 | 8595 | 19 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8577 | 8668 | 91 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8596 | 8597 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8597 | 8598 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8598 | 8667 | 69 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8666 | 8667 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8599 | 8666 | 67 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8578 | 8600 | 22 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8600 | 8601 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8601 | 8665 | 64 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8602 | 8665 | 63 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8607 | 8608 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8579 | 8663 | 84 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8602 | 8606 | 4 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8606 | 8663 | 57 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8603 | 8663 | 60 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8604 | 8605 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8605 | 8663 | 58 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8663 | 8664 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8664 | 8666 | 2 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8620 | 8621 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8621 | 8622 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8622 | 8623 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8623 | 8624 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8624 | 8625 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8625 | 8626 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8626 | 8627 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8627 | 8628 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8628 | 8629 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8629 | 8630 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8630 | 8631 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8631 | 8634 | 3 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8634 | 8635 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8635 | 8636 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8636 | 8637 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8637 | 8638 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8638 | 8638 | 0 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8632 | 8633 | 1 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | ? | — | 8633 | 8633 | 0 |
| local_152c | (unique, 0x48f00, 4) | ? | — | 1501 | 8539 | 7038 |
| local_152c | (unique, 0x10000b6a, 4) | ? | — | 8566 | 10962 | 2396 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8575 | 8575 | 0 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8499 | 8575 | 76 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8499 | 8500 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8500 | 8501 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8501 | 8502 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8502 | 8575 | 73 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8503 | 8504 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8504 | 8505 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8505 | 8574 | 69 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8573 | 8574 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8506 | 8573 | 67 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8506 | 8507 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8507 | 8508 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8508 | 8572 | 64 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8509 | 8572 | 63 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8514 | 8515 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8515 | 8570 | 55 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8509 | 8513 | 4 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8513 | 8570 | 57 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8510 | 8570 | 60 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8511 | 8512 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8512 | 8570 | 58 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8570 | 8571 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8516 | 8573 | 57 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8516 | 8517 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8517 | 8518 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8518 | 8519 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8519 | 8520 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8520 | 8521 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8521 | 8522 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8522 | 8568 | 46 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8523 | 8568 | 45 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8523 | 8569 | 46 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8524 | 8569 | 45 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8525 | 8569 | 44 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8525 | 8567 | 42 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8526 | 8567 | 41 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8566 | 8568 | 2 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8527 | 8566 | 39 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8527 | 8528 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8528 | 8529 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8529 | 8530 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8530 | 8531 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8531 | 8532 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8532 | 8533 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8533 | 8534 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8534 | 8535 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8535 | 8536 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8536 | 8537 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8537 | 8538 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8538 | 8541 | 3 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8541 | 8542 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8542 | 8543 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8543 | 8544 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8544 | 8545 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8545 | 10962 | 2417 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8539 | 8540 | 1 |
| local_152c | (stack, 0xffffffffffffead4, 4) | ? | — | 8540 | 10962 | 2422 |
| local_14e4 | (unique, 0x10000efc, 4) | ? | — | 8851 | 11085 | 2234 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8851 | 8852 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8852 | 8853 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8853 | 8854 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8854 | 8855 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8855 | 8856 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8856 | 8857 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8857 | 8858 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8858 | 8859 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8859 | 8860 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8860 | 8861 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8861 | 8862 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8862 | 8865 | 3 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8865 | 8866 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8866 | 8867 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8867 | 8868 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8868 | 8869 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8869 | 8869 | 0 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8863 | 8864 | 1 |
| local_14e4 | (stack, 0xffffffffffffeb1c, 4) | ? | — | 8864 | 8864 | 0 |
| local_14e8 | (unique, 0x48f00, 4) | ? | — | 1433 | 7889 | 6456 |
| local_14e8 | (register, 0x4048, 4) | ? | — | 7889 | 8774 | 885 |
| local_14e8 | (register, 0x5020, 4) | ? | — | 859 | 7889 | 7030 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8774 | 8775 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8775 | 8776 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8776 | 8777 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8777 | 8778 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8778 | 8779 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8779 | 8780 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8780 | 8781 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8781 | 8782 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8782 | 8783 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8783 | 8784 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8784 | 8785 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8785 | 8788 | 3 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8788 | 8789 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8789 | 8790 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8790 | 8791 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8791 | 8792 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8792 | 8792 | 0 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8786 | 8787 | 1 |
| local_14e8 | (stack, 0xffffffffffffeb18, 4) | ? | — | 8787 | 8787 | 0 |
| local_14ec | (register, 0x5000, 4) | ? | — | 1062 | 8697 | 7635 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8697 | 8698 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8698 | 8699 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8699 | 8700 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8700 | 8701 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8701 | 8702 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8702 | 8703 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8703 | 8704 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8704 | 8705 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8705 | 8706 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8706 | 8707 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8707 | 8708 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8708 | 8711 | 3 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8711 | 8712 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8712 | 8713 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8713 | 8714 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8714 | 8715 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8715 | 8715 | 0 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8709 | 8710 | 1 |
| local_14ec | (stack, 0xffffffffffffeb14, 4) | ? | — | 8710 | 8710 | 0 |
| colour_id | (unique, 0x4a100, 1) | ? | — | 463 | 502 | 39 |
| lVar1 | (unique, 0xb900, 8) | ? | — | 395 | 10937 | 10542 |
| pGVar3 | (unique, 0x23700, 8) | ? | — | 4151 | 10726 | 6575 |
| pGVar3 | (unique, 0x23700, 8) | ? | — | 4151 | 10741 | 6590 |
| pGVar3 | (unique, 0x23700, 8) | ? | — | 4150 | 10857 | 6707 |
| pGVar3 | (unique, 0x23700, 8) | ? | — | 4150 | 10868 | 6718 |
| pGVar3 | (unique, 0x23700, 8) | ? | — | 4152 | 10874 | 6722 |
| pGVar3 | (unique, 0x23700, 8) | ? | — | 4152 | 10882 | 6730 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 10998 | 6782 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11024 | 6808 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11022 | 6806 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11000 | 6784 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11026 | 6810 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11020 | 6804 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11018 | 6802 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11016 | 6800 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11014 | 6798 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11012 | 6796 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11010 | 6794 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11008 | 6792 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11006 | 6790 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11004 | 6788 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 11002 | 6786 |
| pGVar3 | (unique, 0x24100, 8) | ? | — | 4216 | 10996 | 6780 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 294 | 304 | 10 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 426 | 430 | 4 |
| pGVar3 | (register, 0x40a0, 8) | ? | — | 116 | 10741 | 10625 |
| pGVar3 | (register, 0x40a0, 8) | ? | — | 764 | 10868 | 10104 |
| pGVar3 | (register, 0x40a8, 8) | ? | — | 1280 | 10882 | 9602 |
| pGVar3 | (register, 0x40d8, 8) | ? | — | 1804 | 4216 | 2412 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1642 | 1651 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1673 | 1873 | 200 |
| iVar2 | (register, 0x4000, 4) | ? | — | 461 | 492 | 31 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1673 | 11102 | 9429 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1794 | 3386 | 1592 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1826 | 3386 | 1560 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 1800 | 3386 | 1586 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 1855 | 3386 | 1531 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 1904 | 3386 | 1482 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 1930 | 3386 | 1456 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 1955 | 3386 | 1431 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 1981 | 3386 | 1405 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2007 | 3386 | 1379 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2033 | 3386 | 1353 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2059 | 3386 | 1327 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2085 | 3386 | 1301 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2111 | 3386 | 1275 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2137 | 3386 | 1249 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2163 | 3386 | 1223 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2189 | 3386 | 1197 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 2215 | 3386 | 1171 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 4155 | 10727 | 6572 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 4155 | 10742 | 6587 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 4154 | 10858 | 6704 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 4154 | 10869 | 6715 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 4156 | 10875 | 6719 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 4156 | 10883 | 6727 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1800 | 1804 | 4 |
| pGVar4 | (register, 0x40a8, 8) | ? | — | 120 | 10742 | 10622 |
| pGVar4 | (register, 0x40a8, 8) | ? | — | 827 | 10869 | 10042 |
| pGVar4 | (register, 0x40b0, 8) | ? | — | 1278 | 10883 | 9605 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 229 | 4199 | 3970 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 552 | 4211 | 3659 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 216 | 10919 | 10703 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 76 | 4199 | 4123 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 552 | 10992 | 10440 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 328 | 4211 | 3883 |
| UVar6 | (register, 0x4020, 1) | ? | — | 1090 | 3540 | 2450 |
| UVar6 | (register, 0x4020, 1) | ? | — | 1122 | 3542 | 2420 |
| uVar9 | (unique, 0x10000ef4, 8) | ? | — | 4202 | 11084 | 6882 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 877 | 4202 | 3325 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 877 | 4202 | 3325 |
| this | (register, 0x4000, 8) | ? | — | 10723 | 10907 | 184 |
| uVar8 | (unique, 0x100002a3, 8) | ? | — | 1005 | 8025 | 7020 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 4164 | 11084 | 6920 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 471 | 7763 | 7292 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 548 | 4196 | 3648 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 4197 | 4198 | 1 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 272 | 4198 | 3926 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 321 | 4198 | 3877 |
| uVar8 | (register, 0x40d0, 8) | ? | — | 1005 | 8025 | 7020 |
| uVar8 | (register, 0x40d8, 8) | ? | — | 479 | 10955 | 10476 |
| Ident | (register, 0x40d8, 8) | ? | — | 356 | 11101 | 10745 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 1472 | 4200 | 2728 |
| pbVar10 | (register, 0x40c0, 8) | ? | — | 1177 | 4200 | 3023 |
| pbVar10 | (register, 0x40c0, 8) | ? | — | 4200 | 11116 | 6916 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 4220 | 10876 | 6656 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 4220 | 10884 | 6664 |
| pRVar12 | (unique, 0x24100, 8) | ? | — | 258 | 11096 | 10838 |
| pRVar12 | (register, 0x40e0, 8) | ? | — | 4220 | 11122 | 6902 |
| piVar11 | (unique, 0x23700, 8) | ? | — | 4214 | 10873 | 6659 |
| piVar11 | (unique, 0x23700, 8) | ? | — | 4214 | 10881 | 6667 |
| piVar11 | (register, 0x40d8, 8) | ? | — | 1538 | 10881 | 9343 |
| fVar14 | (register, 0x5000, 4) | ? | — | 758 | 8024 | 7266 |
| fVar14 | (register, 0x5000, 4) | ? | — | 741 | 8024 | 7283 |
| fVar14 | (register, 0x5000, 4) | ? | — | 890 | 8024 | 7134 |
| fVar14 | (register, 0x5000, 4) | ? | — | 827 | 843 | 16 |
| fVar14 | (register, 0x5180, 4) | ? | — | 948 | 1317 | 369 |
| fVar13 | (register, 0x5000, 4) | ? | — | 727 | 1198 | 471 |
| fVar13 | (register, 0x5000, 4) | ? | — | 727 | 11110 | 10383 |
| fVar16 | (unique, 0x10000319, 4) | ? | — | 1574 | 10460 | 8886 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1198 | 11119 | 9921 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1252 | 1264 | 12 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1310 | 1317 | 7 |
| fVar15 | (register, 0x5000, 4) | ? | — | 764 | 780 | 16 |
| fVar15 | (register, 0x5180, 4) | ? | — | 821 | 843 | 22 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 1062 | 11085 | 10023 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 967 | 7905 | 6938 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 1435 | 7905 | 6470 |
| auVar18 | (register, 0x5000, 16) | ? | — | 4344 | 11109 | 6765 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1270 | 1271 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1477 | 1515 | 38 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1323 | 1324 | 1 |
| auVar20 | (register, 0x5000, 16) | ? | — | 4348 | 11112 | 6764 |
| auVar19 | (register, 0x5000, 16) | ? | — | 4346 | 11111 | 6765 |
| uVar22 | (register, 0x5100, 8) | ? | — | 6136 | 6167 | 31 |
| uVar22 | (register, 0x5100, 8) | ? | — | 6151 | 11079 | 4928 |
| uVar22 | (register, 0x5100, 8) | ? | — | 6165 | 6166 | 1 |
| uVar22 | (register, 0x5100, 8) | ? | — | 6137 | 6167 | 30 |
| uVar22 | (register, 0x5100, 8) | ? | — | 6155 | 11083 | 4928 |
| uVar22 | (register, 0x5100, 8) | ? | — | 6153 | 11081 | 4928 |
| iVar21 | (register, 0x40b8, 4) | ? | — | 392 | 7763 | 7371 |
| iVar21 | (register, 0x5040, 4) | ? | — | 1538 | 1581 | 43 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1259 | 1325 | 66 |
| bVar23 | (register, 0x5120, 1) | ? | — | 653 | 6345 | 5692 |
| fVar25 | (register, 0x5140, 4) | ? | — | 658 | 1062 | 404 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetMissionTimers * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14f0 | (register, 0x4040, 4) | 0x47ca7c | INDIRECT@0x47caa4 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | 0x47c428 | INDIRECT@0x47c430 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | 0x47c518 | MULTIEQUAL@0x47c534 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | 0x47c534 | INDIRECT@0x47c558, MULTIEQUAL@0x47c5a0, MULTIEQUAL@0x47c85c |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | 0x47c5a0 | INDIRECT@0x47c60c, INDIRECT@0x47c5b4 |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | 0x47c858 | MULTIEQUAL@0x47c85c |
| local_14f0 | (stack, 0xffffffffffffeb10, 4) | 0x47c85c | MULTIEQUAL@0x47c534 |
| local_152c | (unique, 0x10000b6a, 4) | 0x47cc78 | MULTIEQUAL@0x47ca7c |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c428 | INDIRECT@0x47c430 |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c518 | MULTIEQUAL@0x47c534 |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c534 | INDIRECT@0x47c558, MULTIEQUAL@0x47c5a0, MULTIEQUAL@0x47c85c |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c5a0 | INDIRECT@0x47c60c, INDIRECT@0x47c5b4 |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c858 | MULTIEQUAL@0x47c85c |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c85c | MULTIEQUAL@0x47c534, INDIRECT@0x47c870 |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c930 | INDIRECT@0x47c940 |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c95c | INDIRECT@0x47c97c |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47c998 | MULTIEQUAL@0x47c930, MULTIEQUAL@0x47ca7c |
| local_152c | (stack, 0xffffffffffffead4, 4) | 0x47ca7c | INDIRECT@0x47caa4 |
| local_14e8 | (register, 0x4048, 4) | 0x47ca7c | INDIRECT@0x47caa4 |
| pGVar3 | (register, 0x40a0, 8) | 0x47c428 | CALL@0x47c430, PTRADD@0x47c4b4 |
| pGVar3 | (register, 0x40a0, 8) | 0x47c930 | CALL@0x47c940, PTRADD@0x47c9a0 |
| pGVar3 | (register, 0x40a8, 8) | 0x47ca7c | LOAD@0x47cb84, CALL@0x47cbd0, PTRADD@0x47ca6c |
| pGVar3 | (register, 0x40d8, 8) | 0x47c848 | CALL@0x47c854 |
| pcVar5 | (register, 0x4008, 8) | 0x47c848 | CALL@0x47c848 |
| pGVar4 | (register, 0x40a8, 8) | 0x47c428 | CALL@0x47c43c, PTRADD@0x47c4bc |
| pGVar4 | (register, 0x40a8, 8) | 0x47c930 | CALL@0x47c97c, PTRADD@0x47c9a8 |
| pGVar4 | (register, 0x40b0, 8) | 0x47ca7c | CALL@0x47cb80, PTRADD@0x47ca70 |
| lVar7 | (register, 0x40b8, 8) | 0x47c428 | PTRADD@0x47c468, INT_ADD@0x47c484, INT_ADD@0x47c488, INT_ADD@0x47c48c, INT_ADD@0x47c490... |
| lVar7 | (register, 0x40c8, 8) | 0x47c534 | INT_ADD@0x47c538, PTRADD@0x47c540, INT_ADD@0x47c54c, INT_ADD@0x47c5a4, PTRADD@0x47c614,... |
| uVar9 | (register, 0x40c0, 8) | 0x47c930 | INT_SUB@0x47c9a4 |
| uVar8 | (unique, 0x100002a3, 8) | 0x47ca7c | INT_SUB@0x47ca20 |
| uVar8 | (register, 0x40b8, 8) | 0x47c85c | MULTIEQUAL@0x47c534, SUBPIECE@0x47c8e0, COPY@0x47c92c, MULTIEQUAL@0x47ca7c |
| uVar8 | (register, 0x40b8, 8) | 0x47c534 | SUBPIECE@0x47c544, INT_LEFT@0x47c5bc, INT_RIGHT@0x47c5bc, MULTIEQUAL@0x47c85c |
| uVar8 | (register, 0x40b8, 8) | 0x47c518 | MULTIEQUAL@0x47c534 |
| pbVar10 | (register, 0x40c0, 8) | 0x47ca7c | LOAD@0x47cb08, PTRADD@0x47cb10, PTRADD@0x47cb14, PTRADD@0x47cb18, PTRADD@0x47ca78 |
| pRVar12 | (register, 0x40e0, 8) | 0x47ca7c | CAST@0x47cbe8, PTRADD@0x47ca74 |
| piVar11 | (register, 0x40d8, 8) | 0x47ca7c | LOAD@0x47cc08, PTRADD@0x47ca64 |
| fVar14 | (register, 0x5000, 4) | 0x47c930 | FLOAT_MULT@0x47c93c |
| fVar15 | (register, 0x51a0, 4) | 0x47ca7c | FLOAT_ADD@0x47ca7c, COPY@0x47caa4, FLOAT_ADD@0x47cb68, FLOAT_ADD@0x47cbfc, FLOAT_ADD@0x... |
| uVar22 | (register, 0x5100, 8) | 0x47c930 | SUBPIECE@0x47c950, MULTIEQUAL@0x47c95c |
| uVar22 | (register, 0x5100, 8) | 0x47c998 | MULTIEQUAL@0x47c930 |
| uVar22 | (register, 0x5100, 8) | 0x47c95c | SUBPIECE@0x47c98c, MULTIEQUAL@0x47c998 |

### SSA Def-Use Graph

Nodes: 294 | Edges: 744

## Decompiler AST

Nodes: 2007 | Edges: 2006

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c3c4 | — |
| block_1 | BlockNode | B1 | 0x47c404 | — |
| block_2 | BlockNode | B2 | 0x47c428 | — |
| block_3 | BlockNode | B3 | 0x47c4d0 | — |
| block_4 | BlockNode | B4 | 0x47c4e4 | — |
| block_5 | BlockNode | B5 | 0x47c4ec | — |
| block_6 | BlockNode | B6 | 0x47c518 | — |
| block_7 | BlockNode | B7 | 0x47c534 | — |
| block_8 | BlockNode | B8 | 0x47c540 | — |
| block_9 | BlockNode | B9 | 0x47c548 | — |
| block_10 | BlockNode | B10 | 0x47c5a0 | — |
| block_11 | BlockNode | B11 | 0x47c600 | — |
| block_12 | BlockNode | B12 | 0x47c630 | — |
| block_13 | BlockNode | B13 | 0x47c678 | — |
| block_14 | BlockNode | B14 | 0x47c6b4 | — |
| block_15 | BlockNode | B15 | 0x47c830 | — |
| block_16 | BlockNode | B16 | 0x47c6bc | — |
| block_17 | BlockNode | B17 | 0x47c6c4 | — |
| block_18 | BlockNode | B18 | 0x47c680 | — |
| block_19 | BlockNode | B19 | 0x47c7f8 | — |
| block_20 | BlockNode | B20 | 0x47c688 | — |
| block_21 | BlockNode | B21 | 0x47c814 | — |
| block_22 | BlockNode | B22 | 0x47c690 | — |
| block_23 | BlockNode | B23 | 0x47c698 | — |
| block_24 | BlockNode | B24 | 0x47c63c | — |
| block_25 | BlockNode | B25 | 0x47c7dc | — |
| block_26 | BlockNode | B26 | 0x47c7c0 | — |
| block_27 | BlockNode | B27 | 0x47c7a4 | — |
| block_28 | BlockNode | B28 | 0x47c788 | — |
| block_29 | BlockNode | B29 | 0x47c76c | — |
| block_30 | BlockNode | B30 | 0x47c750 | — |
| block_31 | BlockNode | B31 | 0x47c734 | — |
| block_32 | BlockNode | B32 | 0x47c718 | — |
| block_33 | BlockNode | B33 | 0x47c6fc | — |
| block_34 | BlockNode | B34 | 0x47c6e0 | — |
| block_35 | BlockNode | B35 | 0x47c65c | — |
| block_36 | BlockNode | B36 | 0x47c848 | — |
| block_37 | BlockNode | B37 | 0x47c61c | — |
| block_38 | BlockNode | B38 | 0x47c5b0 | — |
| block_39 | BlockNode | B39 | 0x47c858 | — |
| block_40 | BlockNode | B40 | 0x47c85c | — |
| block_41 | BlockNode | B41 | 0x47c868 | — |
| block_42 | BlockNode | B42 | 0x47c8e8 | — |
| block_43 | BlockNode | B43 | 0x47c930 | — |
| block_44 | BlockNode | B44 | 0x47c94c | — |
| block_45 | BlockNode | B45 | 0x47c95c | — |
| block_46 | BlockNode | B46 | 0x47c988 | — |
| block_47 | BlockNode | B47 | 0x47c998 | — |
| block_48 | BlockNode | B48 | 0x47c9b8 | — |
| block_49 | BlockNode | B49 | 0x47c9c4 | — |
| block_50 | BlockNode | B50 | 0x47ca7c | — |
| block_51 | BlockNode | B51 | 0x47cbdc | — |
| block_52 | BlockNode | B52 | 0x47cb8c | — |
| block_53 | BlockNode | B53 | 0x47cc78 | — |
| block_54 | BlockNode | B54 | 0x47ca58 | — |
| block_55 | BlockNode | B55 | 0x47cc7c | — |
| stmt_0 | StmtNode | load | 0x47c3fc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47c3fc | 1 |
| expr_3 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47c3fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000b74, 8) (unique, 0x100003f9, 8), (const, 0x55, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47c3fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000e2c, 8) (unique, 0x10000b74, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47c3fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000ea4, 8) (unique, 0x10000e2c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47c3fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000ec4, 8) (unique, 0x10000ea4, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47c3fc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f00, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47c3fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10000ec4, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47c400 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x47c400 | 9 |
| expr_19 | ExprNode | None (ram, 0x47cc7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47c404 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffeb20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47c40c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47c410 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff560, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47c414 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47c420 | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000f08, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47c420 | 15 |
| expr_31 | ExprNode | (unique, 0x10000f08, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47c428 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47c428 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47c428 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47c428 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x47c428 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x47c428 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x47c428 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x47c428 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_48 | StmtNode | call | 0x47c430 | 24 |
| expr_49 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f10, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47c430 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x74, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47c430 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x74, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47c430 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x74, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47c430 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47c430 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x74, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47c430 | 30 |
| expr_61 | ExprNode | (unique, 0x10000331, 8) (const, 0x856ffd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47c430 | 31 |
| expr_63 | ExprNode | (unique, 0x10000f10, 8) (unique, 0x10000331, 8) | — | — |
| stmt_64 | StmtNode | call | 0x47c43c | 32 |
| expr_65 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f18, 8), (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47c43c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47c43c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47c43c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47c43c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x78, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47c43c | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x78, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47c43c | 38 |
| expr_77 | ExprNode | (unique, 0x10000339, 8) (const, 0x856ffd, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47c43c | 39 |
| expr_79 | ExprNode | (unique, 0x10000f18, 8) (unique, 0x10000339, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47c440 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffeb10, 8) | — | — |
| stmt_82 | StmtNode | call | 0x47c454 | 41 |
| expr_83 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000f28, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x47c454 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x8d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47c454 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x8d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47c454 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x8d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47c454 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x8d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47c454 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47c454 | 47 |
| expr_95 | ExprNode | (unique, 0x10000f20, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47c454 | 48 |
| expr_97 | ExprNode | (unique, 0x10000f28, 8) (unique, 0x10000f20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47c458 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffeb10, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x47c45c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffeb11, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47c460 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffeb12, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47c464 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffeb13, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47c468 | 53 |
| expr_107 | ExprNode | (unique, 0x10000441, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47c468 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000441, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x47c46c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffeb10, 8) | — | — |
| stmt_112 | StmtNode | store | 0x47c480 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb10, 1) | — | — |
| stmt_114 | StmtNode | store | 0x47c484 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x47c484 | 58 |
| expr_117 | ExprNode | (unique, 0x100009e9, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x47c484 | 59 |
| expr_119 | ExprNode | (unique, 0x100009f1, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47c484 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009f1, 8), (unique, 0x100009e9, 8), (const,... | — | — |
| stmt_122 | StmtNode | store | 0x47c488 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x47c488 | 62 |
| expr_125 | ExprNode | (unique, 0x10000a01, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x47c488 | 63 |
| expr_127 | ExprNode | (unique, 0x10000a09, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x47c488 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a09, 8), (unique, 0x10000a01, 8), (const,... | — | — |
| stmt_130 | StmtNode | store | 0x47c48c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x47c48c | 66 |
| expr_133 | ExprNode | (unique, 0x10000a19, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47c48c | 67 |
| expr_135 | ExprNode | (unique, 0x10000a21, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47c48c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a21, 8), (unique, 0x10000a19, 8), (const,... | — | — |
| stmt_138 | StmtNode | store | 0x47c490 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47c490 | 70 |
| expr_141 | ExprNode | (unique, 0x10000479, 8) (register, 0x8, 8), (const, 0xffffffffffffeb34, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x47c490 | 71 |
| expr_143 | ExprNode | (unique, 0x10000f38, 8) (unique, 0x10000f30, 8), (register, 0x40b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x47c490 | 72 |
| expr_145 | ExprNode | (unique, 0x10000f30, 8) (unique, 0x10000479, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x47c490 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000f38, 8) | — | — |
| stmt_148 | StmtNode | call | 0x47c494 | 74 |
| expr_149 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000f48, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x47c494 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0xc8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47c494 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0xc8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47c494 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0xc8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47c494 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0xc8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47c494 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47c494 | 80 |
| expr_161 | ExprNode | (unique, 0x10000f40, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47c494 | 81 |
| expr_163 | ExprNode | (unique, 0x10000f48, 8) (unique, 0x10000f40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x47c498 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffeb10, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x47c49c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffeb11, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x47c4a0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffeb12, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x47c4a4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffeb13, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47c4a8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000f50, 8) (register, 0x40d0, 8), (register, 0x40b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x47c4a8 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f50, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47c4ac | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x47c4ac | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffeb10, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x47c4b0 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47c4b4 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x100, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47c4b8 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x14, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47c4bc | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x100, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x47c4c0 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (co... | — | — |
| stmt_190 | StmtNode | store | 0x47c4c0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffeb11, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x47c4c0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x103, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47c4c0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x103, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47c4c0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x103, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47c4c4 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_200 | StmtNode | store | 0x47c4c4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffeb12, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x47c4c4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x106, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47c4c4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x106, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47c4c4 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x106, 4) | — | — |
| stmt_208 | StmtNode | store | 0x47c4c8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb13, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x47c4c8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x109, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47c4c8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x109, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47c4c8 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x109, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x47c4cc | 108 |
| expr_217 | ExprNode | None (ram, 0x47c428, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x47c4d8 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x47c4e0 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc608, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x47c4e0 | 111 |
| expr_223 | ExprNode | None (ram, 0x47c518, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x47c4e8 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc5d4, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x47c4e8 | 113 |
| expr_227 | ExprNode | None (ram, 0x47c518, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x47c4f8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003e1, 8), (unique, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x47c4f8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x126, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47c4f8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x126, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47c4f8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x126, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47c4f8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x126, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47c4f8 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x126, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47c4f8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000341, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47c4f8 | 121 |
| expr_243 | ExprNode | (unique, 0x100003e1, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47c4f8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x47c4f8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47c4f8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000f58, 8) (unique, 0x10000349, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x47c500 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff560, 8) | — | — |
| stmt_252 | StmtNode | call | 0x47c504 | 126 |
| expr_253 | ExprNode | None (ram, 0x319dd0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x47c504 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x130, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x47c504 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x130, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x47c504 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x130, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47c504 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x130, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x47c504 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x130, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47c50c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | — | — |
| stmt_266 | StmtNode | call | 0x47c510 | 133 |
| expr_267 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f60, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x47c510 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47c510 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x140, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47c510 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x140, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47c510 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x140, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47c510 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x140, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x47c510 | 139 |
| expr_279 | ExprNode | (unique, 0x10000351, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47c510 | 140 |
| expr_281 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x47c510 | 141 |
| expr_283 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100004b9, 8), (const, 0xe, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x47c510 | 142 |
| expr_285 | ExprNode | (unique, 0x10000f60, 8) (unique, 0x10000359, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x47c514 | 143 |
| expr_287 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47c518 | 144 |
| expr_289 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_290 | StmtNode | assignment | 0x47c518 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x47c518 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x47c518 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x47c518 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x47c518 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x47c528 | 150 |
| expr_301 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x47c534 | 151 |
| expr_303 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x47c534 | 152 |
| expr_305 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x47c534 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x47c534 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x47c534 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x47c534 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x47c534 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_316 | StmtNode | load | 0x47c538 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x47c538 | 159 |
| expr_319 | ExprNode | (unique, 0x100003a1, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x47c538 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a39, 8) (unique, 0x100003a1, 8), (const, 0x40, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x47c538 | 161 |
| expr_323 | ExprNode | (unique, 0x10000b94, 8) (register, 0x40c8, 8), (const, 0x2a, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x47c538 | 162 |
| expr_325 | ExprNode | (unique, 0x10000b9c, 8) (unique, 0x10000a39, 8), (const, 0x14, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x47c538 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b9c, 8), (unique, 0x10000b94, 8), (const,... | — | — |
| stmt_328 | StmtNode | assignment | 0x47c53c | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x47c53c | 165 |
| expr_331 | ExprNode | None (ram, 0x47c85c, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | load | 0x47c540 | 166 |
| expr_333 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x47c540 | 167 |
| expr_335 | ExprNode | (unique, 0x10000361, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x47c540 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x10000361, 8), (const, 0x40, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x47c540 | 169 |
| expr_339 | ExprNode | (unique, 0x10000bb4, 8) (unique, 0x10000a51, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x47c540 | 170 |
| expr_341 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000bb4, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x47c544 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x47c544 | 172 |
| expr_345 | ExprNode | None (ram, 0x47c5a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x47c544 | 173 |
| expr_347 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x47c54c | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x47c54c | 175 |
| expr_351 | ExprNode | (unique, 0x100003b1, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x47c54c | 176 |
| expr_353 | ExprNode | (unique, 0x10000a69, 8) (unique, 0x100003b1, 8), (const, 0x40, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47c54c | 177 |
| expr_355 | ExprNode | (unique, 0x10000bc4, 8) (register, 0x40c8, 8), (const, 0x2c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x47c54c | 178 |
| expr_357 | ExprNode | (unique, 0x10000bcc, 8) (unique, 0x10000a69, 8), (const, 0x14, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x47c54c | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000bcc, 8), (unique, 0x10000bc4, 8), (const,... | — | — |
| stmt_360 | StmtNode | call | 0x47c558 | 180 |
| expr_361 | ExprNode | None (ram, 0x324270, 8), (unique, 0x100003d1, 8), (unique, 0x4a100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x47c558 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x17b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47c558 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x17b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x47c558 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x17b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x47c558 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x17b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47c558 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x47c558 | 186 |
| expr_373 | ExprNode | (unique, 0x100003d1, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x47c55c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffeb10, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x47c560 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffeb11, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x47c564 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffeb12, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x47c568 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffeb13, 1) (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47c56c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47c570 | 192 |
| expr_385 | ExprNode | (unique, 0xb700, 8) (register, 0x40b8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47c570 | 193 |
| expr_387 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x47c570 | 194 |
| expr_389 | ExprNode | (unique, 0x100004f9, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x47c570 | 195 |
| expr_391 | ExprNode | (unique, 0x22800, 8) (unique, 0x100004f9, 8), (unique, 0xb900, 8), (const, 0x... | — | — |
| stmt_392 | StmtNode | store | 0x47c57c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (stack, 0xffffffffffffeb10, 1) | — | — |
| stmt_394 | StmtNode | store | 0x47c580 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x47c580 | 198 |
| expr_397 | ExprNode | (unique, 0x10000a79, 8) (unique, 0xb900, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x47c580 | 199 |
| expr_399 | ExprNode | (unique, 0x10000a81, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47c580 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a81, 8), (unique, 0x10000a79, 8), (const,... | — | — |
| stmt_402 | StmtNode | store | 0x47c584 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x47c584 | 202 |
| expr_405 | ExprNode | (unique, 0x10000a91, 8) (unique, 0xb900, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47c584 | 203 |
| expr_407 | ExprNode | (unique, 0x10000a99, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47c584 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a99, 8), (unique, 0x10000a91, 8), (const,... | — | — |
| stmt_410 | StmtNode | store | 0x47c588 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x47c588 | 206 |
| expr_413 | ExprNode | (unique, 0x10000aa9, 8) (unique, 0xb900, 8), (const, 0x3, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x47c588 | 207 |
| expr_415 | ExprNode | (unique, 0x10000ab1, 8) (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x47c588 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ab1, 8), (unique, 0x10000aa9, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x47c58c | 209 |
| expr_419 | ExprNode | (unique, 0x10000529, 8) (register, 0x8, 8), (const, 0xfffffffffffff560, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x47c58c | 210 |
| expr_421 | ExprNode | (unique, 0x10000bdc, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x47c58c | 211 |
| expr_423 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000529, 8), (unique, 0x10000bdc, 8), (const... | — | — |
| stmt_424 | StmtNode | call | 0x47c590 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003e9, 8), (unique, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x47c590 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffead4, 4) (stack, 0xffffffffffffead4, 4), (const, 0x1aa, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x47c590 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffeb10, 4) (stack, 0xffffffffffffeb10, 4), (const, 0x1aa, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47c590 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc5d4, 1) (ram, 0xcdc5d4, 1), (const, 0x1aa, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47c590 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc608, 1) (ram, 0xcdc608, 1), (const, 0x1aa, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47c590 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1aa, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47c590 | 218 |
| expr_437 | ExprNode | (unique, 0x100003e9, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x47c590 | 219 |
| expr_439 | ExprNode | (unique, 0x10000f68, 8) (register, 0x40d8, 8) | — | — |
| stmt_440 | StmtNode | call | 0x47c59c | 220 |
| expr_441 | ExprNode | None (ram, 0x319dd0, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x47c59c | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c3fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x47c3fc | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47c3fc | (unique, 0x10000b74, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x55, 8)) | (unique, 0x10000b74, 8) | (unique, 0x100003f9, 8), (const, 0x55, 8) | inferred |
| 3 | 0x47c3fc | (unique, 0x10000e2c, 8) = ptrsub((unique, 0x10000b74, 8), (const, 0x0, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x10000b74, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47c3fc | (unique, 0x10000ea4, 8) = ptrsub((unique, 0x10000e2c, 8), (const, 0x0, 8)) | (unique, 0x10000ea4, 8) | (unique, 0x10000e2c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47c3fc | (unique, 0x10000ec4, 8) = ptrsub((unique, 0x10000ea4, 8), (const, 0x0, 8)) | (unique, 0x10000ec4, 8) | (unique, 0x10000ea4, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47c3fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f00, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f00, 8), (const, 0x3, 8) | inferred |
| 7 | 0x47c3fc | (unique, 0x10000f00, 8) = ptrsub((unique, 0x10000ec4, 8), (const, 0x0, 4)) | (unique, 0x10000f00, 8) | (unique, 0x10000ec4, 8), (const, 0x0, 4) | inferred |
| 8 | 0x47c400 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x47c400 | if ((unique, 0x31500, 1)) goto (ram, 0x47cc7c, 1) |  | (ram, 0x47cc7c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x47c404 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb20, 8) | inferred |
| 11 | 0x47c40c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x47c410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff560, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff560, 8) | inferred |
| 13 | 0x47c414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 14 | 0x47c420 | (register, 0x40d0, 8) = int_or((unique, 0x10000f08, 8), (const, 0x3, 8)) | (register, 0x40d0, 8) | (unique, 0x10000f08, 8), (const, 0x3, 8) | inferred |
| 15 | 0x47c420 | (unique, 0x10000f08, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f08, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x47c428 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x47c428 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x47c428 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x47c428 | (stack, 0xffffffffffffead4, 4) = phi((stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4) | inferred |
| 20 | 0x47c428 | (stack, 0xffffffffffffeb10, 4) = phi((stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4) | inferred |
| 21 | 0x47c428 | (ram, 0xcdc5d4, 1) = phi((ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | inferred |
| 22 | 0x47c428 | (ram, 0xcdc608, 1) = phi((ram, 0xcdc608, 1), (ram, 0xcdc608, 1)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | inferred |
| 23 | 0x47c428 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 24 | 0x47c430 | (ram, 0x325eb0, 8)((unique, 0x10000f10, 8), (register, 0x40a0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f10, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x47c430 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x74, 4) | inferred |
| 26 | 0x47c430 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x74, 4) | inferred |
| 27 | 0x47c430 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x74, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x74, 4) | inferred |
| 28 | 0x47c430 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x74, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x74, 4) | inferred |
| 29 | 0x47c430 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x74, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x74, 4) | inferred |
| 30 | 0x47c430 | (unique, 0x10000331, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000331, 8) | (const, 0x856ffd, 8) | inferred |
| 31 | 0x47c430 | (unique, 0x10000f10, 8) = cast((unique, 0x10000331, 8)) | (unique, 0x10000f10, 8) | (unique, 0x10000331, 8) | inferred |
| 32 | 0x47c43c | (ram, 0x325eb0, 8)((unique, 0x10000f18, 8), (register, 0x40a8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f18, 8), (register, 0x40a8, 8) | inferred |
| 33 | 0x47c43c | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x78, 4) | inferred |
| 34 | 0x47c43c | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x78, 4) | inferred |
| 35 | 0x47c43c | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x78, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x78, 4) | inferred |
| 36 | 0x47c43c | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x78, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x78, 4) | inferred |
| 37 | 0x47c43c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x78, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x78, 4) | inferred |
| 38 | 0x47c43c | (unique, 0x10000339, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000339, 8) | (const, 0x856ffd, 8) | inferred |
| 39 | 0x47c43c | (unique, 0x10000f18, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x10000f18, 8) | (unique, 0x10000339, 8) | inferred |
| 40 | 0x47c440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb10, 8) | inferred |
| 41 | 0x47c454 | (ram, 0x327980, 8)((unique, 0x10000f28, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000f28, 8), (const, 0xff, 1), (con... | inferred |
| 42 | 0x47c454 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x8d, 4) | inferred |
| 43 | 0x47c454 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x8d, 4) | inferred |
| 44 | 0x47c454 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x8d, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x8d, 4) | inferred |
| 45 | 0x47c454 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x8d, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x8d, 4) | inferred |
| 46 | 0x47c454 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 47 | 0x47c454 | (unique, 0x10000f20, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f20, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 48 | 0x47c454 | (unique, 0x10000f28, 8) = cast((unique, 0x10000f20, 8)) | (unique, 0x10000f28, 8) | (unique, 0x10000f20, 8) | inferred |
| 49 | 0x47c458 | (stack, 0xffffffffffffeb10, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffeb10, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | inferred |
| 50 | 0x47c45c | (stack, 0xffffffffffffeb11, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffeb11, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | inferred |
| 51 | 0x47c460 | (stack, 0xffffffffffffeb12, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffeb12, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | inferred |
| 52 | 0x47c464 | (stack, 0xffffffffffffeb13, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffeb13, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | inferred |
| 53 | 0x47c468 | (unique, 0x10000441, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x10000441, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 54 | 0x47c468 | (unique, 0x24100, 8) = ptradd((unique, 0x10000441, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000441, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 55 | 0x47c46c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb10, 8) | inferred |
| 56 | 0x47c480 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffeb10, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb10... | exact |
| 57 | 0x47c484 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb11, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1) | exact |
| 58 | 0x47c484 | (unique, 0x100009e9, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x100009e9, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 59 | 0x47c484 | (unique, 0x100009f1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x100009f1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 60 | 0x47c484 | (unique, 0xbc00, 8) = ptradd((unique, 0x100009f1, 8), (unique, 0x100009e9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009f1, 8), (unique, 0x100009e9, 8), (const, 0x1, 8) | inferred |
| 61 | 0x47c488 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb12, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1) | exact |
| 62 | 0x47c488 | (unique, 0x10000a01, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x10000a01, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 63 | 0x47c488 | (unique, 0x10000a09, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x10000a09, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 64 | 0x47c488 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a09, 8), (unique, 0x10000a01, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a09, 8), (unique, 0x10000a01, 8), (const, 0x1, 8) | inferred |
| 65 | 0x47c48c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb13, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1) | exact |
| 66 | 0x47c48c | (unique, 0x10000a19, 8) = (register, 0x40b8, 8) + (const, 0x3, 8) | (unique, 0x10000a19, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | exact |
| 67 | 0x47c48c | (unique, 0x10000a21, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x10000a21, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 68 | 0x47c48c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a21, 8), (unique, 0x10000a19, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a21, 8), (unique, 0x10000a19, 8), (const, 0x1, 8) | inferred |
| 69 | 0x47c490 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 70 | 0x47c490 | (unique, 0x10000479, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb34, 8)) | (unique, 0x10000479, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb34, 8) | inferred |
| 71 | 0x47c490 | (unique, 0x10000f38, 8) = (unique, 0x10000f30, 8) + (register, 0x40b8, 8) | (unique, 0x10000f38, 8) | (unique, 0x10000f30, 8), (register, 0x40b8, 8) | exact |
| 72 | 0x47c490 | (unique, 0x10000f30, 8) = cast((unique, 0x10000479, 8)) | (unique, 0x10000f30, 8) | (unique, 0x10000479, 8) | inferred |
| 73 | 0x47c490 | (unique, 0xe300, 8) = cast((unique, 0x10000f38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f38, 8) | inferred |
| 74 | 0x47c494 | (ram, 0x327980, 8)((unique, 0x10000f48, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000f48, 8), (const, 0xff, 1), (con... | inferred |
| 75 | 0x47c494 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0xc8, 4) | inferred |
| 76 | 0x47c494 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0xc8, 4) | inferred |
| 77 | 0x47c494 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0xc8, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0xc8, 4) | inferred |
| 78 | 0x47c494 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0xc8, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0xc8, 4) | inferred |
| 79 | 0x47c494 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc8, 4) | inferred |
| 80 | 0x47c494 | (unique, 0x10000f40, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f40, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 81 | 0x47c494 | (unique, 0x10000f48, 8) = cast((unique, 0x10000f40, 8)) | (unique, 0x10000f48, 8) | (unique, 0x10000f40, 8) | inferred |
| 82 | 0x47c498 | (stack, 0xffffffffffffeb10, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffeb10, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | inferred |
| 83 | 0x47c49c | (stack, 0xffffffffffffeb11, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffeb11, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | inferred |
| 84 | 0x47c4a0 | (stack, 0xffffffffffffeb12, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffeb12, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | inferred |
| 85 | 0x47c4a4 | (stack, 0xffffffffffffeb13, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffeb13, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | inferred |
| 86 | 0x47c4a8 | (unique, 0x10000f50, 8) = (register, 0x40d0, 8) + (register, 0x40b8, 8) | (unique, 0x10000f50, 8) | (register, 0x40d0, 8), (register, 0x40b8, 8) | exact |
| 87 | 0x47c4a8 | (unique, 0x24100, 8) = cast((unique, 0x10000f50, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f50, 8) | inferred |
| 88 | 0x47c4ac | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 89 | 0x47c4ac | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffeb10, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffeb10, 1) | exact |
| 90 | 0x47c4b0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 91 | 0x47c4b4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x100, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x100, 8), (const, 0x2, 8) | inferred |
| 92 | 0x47c4b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x14, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 93 | 0x47c4bc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x100, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x100, 8), (const, 0x2, 8) | inferred |
| 94 | 0x47c4c0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 95 | 0x47c4c0 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffeb11, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffeb11, 1) | exact |
| 96 | 0x47c4c0 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x103, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x103, 4) | inferred |
| 97 | 0x47c4c0 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x103, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x103, 4) | inferred |
| 98 | 0x47c4c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x103, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x103, 4) | inferred |
| 99 | 0x47c4c4 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 100 | 0x47c4c4 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffeb12, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffeb12, 1) | exact |
| 101 | 0x47c4c4 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x106, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x106, 4) | inferred |
| 102 | 0x47c4c4 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x106, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x106, 4) | inferred |
| 103 | 0x47c4c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 104 | 0x47c4c8 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffeb13, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb13... | exact |
| 105 | 0x47c4c8 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x109, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x109, 4) | inferred |
| 106 | 0x47c4c8 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x109, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x109, 4) | inferred |
| 107 | 0x47c4c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x109, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x109, 4) | inferred |
| 108 | 0x47c4cc | if ((register, 0x108, 1)) goto (ram, 0x47c428, 1) |  | (ram, 0x47c428, 1), (register, 0x108, 1) | inferred |
| 109 | 0x47c4d8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x47c4e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdc608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc608, 1), (const, 0x0, 1) | inferred |
| 111 | 0x47c4e0 | if ((unique, 0x31500, 1)) goto (ram, 0x47c518, 1) |  | (ram, 0x47c518, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x47c4e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdc5d4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc5d4, 1), (const, 0x0, 1) | inferred |
| 113 | 0x47c4e8 | if ((unique, 0x31500, 1)) goto (ram, 0x47c518, 1) |  | (ram, 0x47c518, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x47c4f8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003e1, 8), (unique, 0x10000f58, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003e1, 8), (unique, 0x10000f58, 8) | inferred |
| 115 | 0x47c4f8 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x126, 4) | inferred |
| 116 | 0x47c4f8 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x126, 4) | inferred |
| 117 | 0x47c4f8 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x126, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x126, 4) | inferred |
| 118 | 0x47c4f8 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x126, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x126, 4) | inferred |
| 119 | 0x47c4f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x126, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x126, 4) | inferred |
| 120 | 0x47c4f8 | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 121 | 0x47c4f8 | (unique, 0x100003e1, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003e1, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 122 | 0x47c4f8 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 123 | 0x47c4f8 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 124 | 0x47c4f8 | (unique, 0x10000f58, 8) = cast((unique, 0x10000349, 8)) | (unique, 0x10000f58, 8) | (unique, 0x10000349, 8) | inferred |
| 125 | 0x47c500 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff560, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff560, 8) | inferred |
| 126 | 0x47c504 | (ram, 0x319dd0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x47c504 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x130, 4) | inferred |
| 128 | 0x47c504 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x130, 4) | inferred |
| 129 | 0x47c504 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x130, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x130, 4) | inferred |
| 130 | 0x47c504 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x130, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x130, 4) | inferred |
| 131 | 0x47c504 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x130, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x130, 4) | inferred |
| 132 | 0x47c50c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 133 | 0x47c510 | (ram, 0x325eb0, 8)((unique, 0x10000f60, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f60, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x47c510 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x140, 4) | inferred |
| 135 | 0x47c510 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x140, 4) | inferred |
| 136 | 0x47c510 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x140, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x140, 4) | inferred |
| 137 | 0x47c510 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x140, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x140, 4) | inferred |
| 138 | 0x47c510 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 139 | 0x47c510 | (unique, 0x10000351, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000351, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 140 | 0x47c510 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 141 | 0x47c510 | (unique, 0x10000359, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0xe, 8)) | (unique, 0x10000359, 8) | (unique, 0x100004b9, 8), (const, 0xe, 8) | inferred |
| 142 | 0x47c510 | (unique, 0x10000f60, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000359, 8) | inferred |
| 143 | 0x47c514 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 144 | 0x47c518 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 145 | 0x47c518 | (stack, 0xffffffffffffead4, 4) = phi((stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (st... | inferred |
| 146 | 0x47c518 | (stack, 0xffffffffffffeb10, 4) = phi((stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (st... | inferred |
| 147 | 0x47c518 | (ram, 0xcdc5d4, 1) = phi((ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | inferred |
| 148 | 0x47c518 | (ram, 0xcdc608, 1) = phi((ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | inferred |
| 149 | 0x47c518 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 150 | 0x47c528 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x47c534 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 152 | 0x47c534 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x47c534 | (stack, 0xffffffffffffead4, 4) = phi((stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4) | inferred |
| 154 | 0x47c534 | (stack, 0xffffffffffffeb10, 4) = phi((stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4) | inferred |
| 155 | 0x47c534 | (ram, 0xcdc5d4, 1) = phi((ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | inferred |
| 156 | 0x47c534 | (ram, 0xcdc608, 1) = phi((ram, 0xcdc608, 1), (ram, 0xcdc608, 1)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | inferred |
| 157 | 0x47c534 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 158 | 0x47c538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x47c538 | (unique, 0x100003a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x100003a1, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 160 | 0x47c538 | (unique, 0x10000a39, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x40, 8)) | (unique, 0x10000a39, 8) | (unique, 0x100003a1, 8), (const, 0x40, 8) | inferred |
| 161 | 0x47c538 | (unique, 0x10000b94, 8) = (register, 0x40c8, 8) + (const, 0x2a, 8) | (unique, 0x10000b94, 8) | (register, 0x40c8, 8), (const, 0x2a, 8) | exact |
| 162 | 0x47c538 | (unique, 0x10000b9c, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x14, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x10000a39, 8), (const, 0x14, 8) | inferred |
| 163 | 0x47c538 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000b9c, 8), (unique, 0x10000b94, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b9c, 8), (unique, 0x10000b94, 8), (const, 0x1, 8) | inferred |
| 164 | 0x47c53c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 165 | 0x47c53c | if ((unique, 0x31500, 1)) goto (ram, 0x47c85c, 1) |  | (ram, 0x47c85c, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x47c540 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 167 | 0x47c540 | (unique, 0x10000361, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000361, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 168 | 0x47c540 | (unique, 0x10000a51, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x40, 8)) | (unique, 0x10000a51, 8) | (unique, 0x10000361, 8), (const, 0x40, 8) | inferred |
| 169 | 0x47c540 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x8, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x10000a51, 8), (const, 0x8, 8) | inferred |
| 170 | 0x47c540 | (register, 0x40d8, 8) = ptradd((unique, 0x10000bb4, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (unique, 0x10000bb4, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 171 | 0x47c544 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 172 | 0x47c544 | if ((unique, 0x31500, 1)) goto (ram, 0x47c5a0, 1) |  | (ram, 0x47c5a0, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x47c544 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 174 | 0x47c54c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x47c54c | (unique, 0x100003b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x100003b1, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 176 | 0x47c54c | (unique, 0x10000a69, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x40, 8)) | (unique, 0x10000a69, 8) | (unique, 0x100003b1, 8), (const, 0x40, 8) | inferred |
| 177 | 0x47c54c | (unique, 0x10000bc4, 8) = (register, 0x40c8, 8) + (const, 0x2c, 8) | (unique, 0x10000bc4, 8) | (register, 0x40c8, 8), (const, 0x2c, 8) | exact |
| 178 | 0x47c54c | (unique, 0x10000bcc, 8) = ptrsub((unique, 0x10000a69, 8), (const, 0x14, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x10000a69, 8), (const, 0x14, 8) | inferred |
| 179 | 0x47c54c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000bcc, 8), (unique, 0x10000bc4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bcc, 8), (unique, 0x10000bc4, 8), (const, 0x1, 8) | inferred |
| 180 | 0x47c558 | (ram, 0x324270, 8)((unique, 0x100003d1, 8), (unique, 0x4a100, 1)) |  | (ram, 0x324270, 8), (unique, 0x100003d1, 8), (unique, 0x4a100, 1) | inferred |
| 181 | 0x47c558 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x17b, 4) | inferred |
| 182 | 0x47c558 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x17b, 4) | inferred |
| 183 | 0x47c558 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x17b, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x17b, 4) | inferred |
| 184 | 0x47c558 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x17b, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x17b, 4) | inferred |
| 185 | 0x47c558 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17b, 4) | inferred |
| 186 | 0x47c558 | (unique, 0x100003d1, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100003d1, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 187 | 0x47c55c | (stack, 0xffffffffffffeb10, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffeb10, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | inferred |
| 188 | 0x47c560 | (stack, 0xffffffffffffeb11, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffeb11, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | inferred |
| 189 | 0x47c564 | (stack, 0xffffffffffffeb12, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffeb12, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | inferred |
| 190 | 0x47c568 | (stack, 0xffffffffffffeb13, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffeb13, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | inferred |
| 191 | 0x47c56c | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 192 | 0x47c570 | (unique, 0xb700, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0xb700, 8) | (register, 0x40b8, 4) | inferred |
| 193 | 0x47c570 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 194 | 0x47c570 | (unique, 0x100004f9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x100004f9, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 195 | 0x47c570 | (unique, 0x22800, 8) = ptradd((unique, 0x100004f9, 8), (unique, 0xb900, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100004f9, 8), (unique, 0xb900, 8), (const, 0x1, 8) | inferred |
| 196 | 0x47c57c | *((unique, 0x22800, 8)) = (stack, 0xffffffffffffeb10, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (stack, 0xffffffffffffeb10... | exact |
| 197 | 0x47c580 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb11, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1) | exact |
| 198 | 0x47c580 | (unique, 0x10000a79, 8) = (unique, 0xb900, 8) + (const, 0x1, 8) | (unique, 0x10000a79, 8) | (unique, 0xb900, 8), (const, 0x1, 8) | exact |
| 199 | 0x47c580 | (unique, 0x10000a81, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x10000a81, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 200 | 0x47c580 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a81, 8), (unique, 0x10000a79, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a81, 8), (unique, 0x10000a79, 8), (const, 0x1, 8) | inferred |
| 201 | 0x47c584 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb12, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1) | exact |
| 202 | 0x47c584 | (unique, 0x10000a91, 8) = (unique, 0xb900, 8) + (const, 0x2, 8) | (unique, 0x10000a91, 8) | (unique, 0xb900, 8), (const, 0x2, 8) | exact |
| 203 | 0x47c584 | (unique, 0x10000a99, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x10000a99, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 204 | 0x47c584 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a99, 8), (unique, 0x10000a91, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a99, 8), (unique, 0x10000a91, 8), (const, 0x1, 8) | inferred |
| 205 | 0x47c588 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb13, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1) | exact |
| 206 | 0x47c588 | (unique, 0x10000aa9, 8) = (unique, 0xb900, 8) + (const, 0x3, 8) | (unique, 0x10000aa9, 8) | (unique, 0xb900, 8), (const, 0x3, 8) | exact |
| 207 | 0x47c588 | (unique, 0x10000ab1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb48, 8)) | (unique, 0x10000ab1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb48, 8) | inferred |
| 208 | 0x47c588 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ab1, 8), (unique, 0x10000aa9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ab1, 8), (unique, 0x10000aa9, 8), (const, 0x1, 8) | inferred |
| 209 | 0x47c58c | (unique, 0x10000529, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff560, 8)) | (unique, 0x10000529, 8) | (register, 0x8, 8), (const, 0xfffffffffffff560, 8) | inferred |
| 210 | 0x47c58c | (unique, 0x10000bdc, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000bdc, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 211 | 0x47c58c | (unique, 0x24100, 8) = ptradd((unique, 0x10000529, 8), (unique, 0x10000bdc, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000529, 8), (unique, 0x10000bdc, 8), (const, 0x2, 8) | inferred |
| 212 | 0x47c590 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003e9, 8), (unique, 0x10000f68, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003e9, 8), (unique, 0x10000f68, 8) | inferred |
| 213 | 0x47c590 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x1aa, 4) | inferred |
| 214 | 0x47c590 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x1aa, 4) | inferred |
| 215 | 0x47c590 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x1aa, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x1aa, 4) | inferred |
| 216 | 0x47c590 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x1aa, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x1aa, 4) | inferred |
| 217 | 0x47c590 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1aa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1aa, 4) | inferred |
| 218 | 0x47c590 | (unique, 0x100003e9, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003e9, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 219 | 0x47c590 | (unique, 0x10000f68, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000f68, 8) | (register, 0x40d8, 8) | inferred |
| 220 | 0x47c59c | (ram, 0x319dd0, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x47c59c | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x1ae, 4) | inferred |
| 222 | 0x47c59c | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x1ae, 4) | inferred |
| 223 | 0x47c59c | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x1ae, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x1ae, 4) | inferred |
| 224 | 0x47c59c | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x1ae, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x1ae, 4) | inferred |
| 225 | 0x47c59c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ae, 4) | inferred |
| 226 | 0x47c5a0 | (stack, 0xffffffffffffead4, 4) = phi((stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4) | inferred |
| 227 | 0x47c5a0 | (stack, 0xffffffffffffeb10, 4) = phi((stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4) | inferred |
| 228 | 0x47c5a0 | (ram, 0xcdc5d4, 1) = phi((ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | inferred |
| 229 | 0x47c5a0 | (ram, 0xcdc608, 1) = phi((ram, 0xcdc608, 1), (ram, 0xcdc608, 1)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | inferred |
| 230 | 0x47c5a0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 231 | 0x47c5a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000f70, 8) | exact |
| 232 | 0x47c5a4 | (unique, 0x10000371, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000371, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 233 | 0x47c5a4 | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x40, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x10000371, 8), (const, 0x40, 8) | inferred |
| 234 | 0x47c5a4 | (unique, 0x10000bec, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000bec, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 235 | 0x47c5a4 | (unique, 0x10000bf4, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x14, 8)) | (unique, 0x10000bf4, 8) | (unique, 0x10000ac9, 8), (const, 0x14, 8) | inferred |
| 236 | 0x47c5a4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000bf4, 8), (unique, 0x10000bec, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bf4, 8), (unique, 0x10000bec, 8), (const, 0x1, 8) | inferred |
| 237 | 0x47c5a4 | (unique, 0x10000f70, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000f70, 8) | (unique, 0xbe00, 8) | inferred |
| 238 | 0x47c5a8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 239 | 0x47c5ac | if ((register, 0x108, 1)) goto (ram, 0x47c600, 1) |  | (ram, 0x47c600, 1), (register, 0x108, 1) | inferred |
| 240 | 0x47c5b0 | (unique, 0x10000381, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000381, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 241 | 0x47c5b0 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x40, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x10000381, 8), (const, 0x40, 8) | inferred |
| 242 | 0x47c5b0 | (unique, 0x10000c0c, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x14, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000ae1, 8), (const, 0x14, 8) | inferred |
| 243 | 0x47c5b0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c0c, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c0c, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 244 | 0x47c5b4 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x47c5b4 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x1cd, 4) | inferred |
| 246 | 0x47c5b4 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x1cd, 4) | inferred |
| 247 | 0x47c5b4 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x1cd, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x1cd, 4) | inferred |
| 248 | 0x47c5b4 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x1cd, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x1cd, 4) | inferred |
| 249 | 0x47c5b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cd, 4) | inferred |
| 250 | 0x47c5b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x47c5b8 | (unique, 0x100003c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x100003c1, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 252 | 0x47c5b8 | (unique, 0x10000af9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x40, 8)) | (unique, 0x10000af9, 8) | (unique, 0x100003c1, 8), (const, 0x40, 8) | inferred |
| 253 | 0x47c5b8 | (unique, 0x10000c1c, 8) = (register, 0x40c8, 8) + (const, 0x2c, 8) | (unique, 0x10000c1c, 8) | (register, 0x40c8, 8), (const, 0x2c, 8) | exact |
| 254 | 0x47c5b8 | (unique, 0x10000c24, 8) = ptrsub((unique, 0x10000af9, 8), (const, 0x14, 8)) | (unique, 0x10000c24, 8) | (unique, 0x10000af9, 8), (const, 0x14, 8) | inferred |
| 255 | 0x47c5b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000c24, 8), (unique, 0x10000c1c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c24, 8), (unique, 0x10000c1c, 8), (const, 0x1, 8) | inferred |
| 256 | 0x47c5bc | (unique, 0x67500, 8) = int_left((register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 257 | 0x47c5bc | (unique, 0x67600, 8) = int_right((register, 0x40b8, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40b8, 8), (const, 0x1f, 8) | inferred |
| 258 | 0x47c5bc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 259 | 0x47c5bc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 260 | 0x47c5bc | (register, 0x40d8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40d8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 261 | 0x47c5c4 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 262 | 0x47c5c4 | (unique, 0x10000561, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb34, 8)) | (unique, 0x10000561, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb34, 8) | inferred |
| 263 | 0x47c5c4 | (unique, 0x10000f90, 8) = (unique, 0x10000f88, 8) + (register, 0x40d8, 8) | (unique, 0x10000f90, 8) | (unique, 0x10000f88, 8), (register, 0x40d8, 8) | exact |
| 264 | 0x47c5c4 | (unique, 0x10000f88, 8) = cast((unique, 0x10000561, 8)) | (unique, 0x10000f88, 8) | (unique, 0x10000561, 8) | inferred |
| 265 | 0x47c5c4 | (unique, 0xe300, 8) = cast((unique, 0x10000f90, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f90, 8) | inferred |
| 266 | 0x47c5d0 | (ram, 0x324270, 8)((unique, 0x100003d9, 8), (unique, 0x4a100, 1)) |  | (ram, 0x324270, 8), (unique, 0x100003d9, 8), (unique, 0x4a100, 1) | inferred |
| 267 | 0x47c5d0 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x1f6, 4) | inferred |
| 268 | 0x47c5d0 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x1f6, 4) | inferred |
| 269 | 0x47c5d0 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x1f6, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x1f6, 4) | inferred |
| 270 | 0x47c5d0 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x1f6, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x1f6, 4) | inferred |
| 271 | 0x47c5d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f6, 4) | inferred |
| 272 | 0x47c5d0 | (unique, 0x100003d9, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100003d9, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 273 | 0x47c5d4 | (stack, 0xffffffffffffeb10, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffeb10, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x0, 8) | inferred |
| 274 | 0x47c5d8 | (stack, 0xffffffffffffeb11, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffeb11, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x1, 8) | inferred |
| 275 | 0x47c5dc | (stack, 0xffffffffffffeb12, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffeb12, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x2, 8) | inferred |
| 276 | 0x47c5e0 | (stack, 0xffffffffffffeb13, 1) = subpiece((stack, 0xffffffffffffeb10, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffeb13, 1) | (stack, 0xffffffffffffeb10, 4), (const, 0x3, 8) | inferred |
| 277 | 0x47c5e8 | (unique, 0x10000581, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb20, 8)) | (unique, 0x10000581, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb20, 8) | inferred |
| 278 | 0x47c5e8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000581, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000581, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 279 | 0x47c5ec | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffeb10, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffeb10... | exact |
| 280 | 0x47c5f0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb11, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb11, 1) | exact |
| 281 | 0x47c5f0 | (unique, 0x10000b09, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x10000b09, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 282 | 0x47c5f0 | (unique, 0x10000b11, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb20, 8)) | (unique, 0x10000b11, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb20, 8) | inferred |
| 283 | 0x47c5f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000b11, 8), (unique, 0x10000b09, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b11, 8), (unique, 0x10000b09, 8), (const, 0x1, 8) | inferred |
| 284 | 0x47c5f4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb12, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb12, 1) | exact |
| 285 | 0x47c5f4 | (unique, 0x10000b21, 8) = (register, 0x40d8, 8) + (const, 0x2, 8) | (unique, 0x10000b21, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | exact |
| 286 | 0x47c5f4 | (unique, 0x10000b29, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb20, 8)) | (unique, 0x10000b29, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb20, 8) | inferred |
| 287 | 0x47c5f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000b29, 8), (unique, 0x10000b21, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b29, 8), (unique, 0x10000b21, 8), (const, 0x1, 8) | inferred |
| 288 | 0x47c5f8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffeb13, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffeb13, 1) | exact |
| 289 | 0x47c5f8 | (unique, 0x10000b39, 8) = (register, 0x40d8, 8) + (const, 0x3, 8) | (unique, 0x10000b39, 8) | (register, 0x40d8, 8), (const, 0x3, 8) | exact |
| 290 | 0x47c5f8 | (unique, 0x10000b41, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb20, 8)) | (unique, 0x10000b41, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb20, 8) | inferred |
| 291 | 0x47c5f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000b41, 8), (unique, 0x10000b39, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b41, 8), (unique, 0x10000b39, 8), (const, 0x1, 8) | inferred |
| 292 | 0x47c5fc | branch((ram, 0x47c858, 1)) |  | (ram, 0x47c858, 1) | inferred |
| 293 | 0x47c60c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000f78, 8), (unique, 0x10000329, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000f78, 8), (unique, 0x10000329, 8) | inferred |
| 294 | 0x47c60c | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x66a, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x66a, 4) | inferred |
| 295 | 0x47c60c | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x66a, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x66a, 4) | inferred |
| 296 | 0x47c60c | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x66a, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x66a, 4) | inferred |
| 297 | 0x47c60c | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x66a, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x66a, 4) | inferred |
| 298 | 0x47c60c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66a, 4) | inferred |
| 299 | 0x47c60c | (unique, 0x10000329, 8) = copy((const, 0x83e0d2, 8)) | (unique, 0x10000329, 8) | (const, 0x83e0d2, 8) | inferred |
| 300 | 0x47c60c | (unique, 0x10000f78, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000f78, 8) | (register, 0x40d8, 8) | inferred |
| 301 | 0x47c614 | (unique, 0x10000391, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000391, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 302 | 0x47c614 | (unique, 0x10000b59, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x40, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000391, 8), (const, 0x40, 8) | inferred |
| 303 | 0x47c614 | (unique, 0x10000c3c, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x14, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x10000b59, 8), (const, 0x14, 8) | inferred |
| 304 | 0x47c614 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c3c, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c3c, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 305 | 0x47c618 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 306 | 0x47c618 | if ((unique, 0x31500, 1)) goto (ram, 0x47c630, 1) |  | (ram, 0x47c630, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x47c61c | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 308 | 0x47c624 | (unique, 0x100005c1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100005c1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 309 | 0x47c624 | (unique, 0x10000c4c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000c4c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 310 | 0x47c624 | (unique, 0x24100, 8) = ptradd((unique, 0x100005c1, 8), (unique, 0x10000c4c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100005c1, 8), (unique, 0x10000c4c, 8), (const, 0x2, 8) | inferred |
| 311 | 0x47c628 | (ram, 0x325eb0, 8)((unique, 0x10000f80, 8), (unique, 0x24100, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f80, 8), (unique, 0x24100, 8) | inferred |
| 312 | 0x47c628 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x686, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x686, 4) | inferred |
| 313 | 0x47c628 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x686, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x686, 4) | inferred |
| 314 | 0x47c628 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x686, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x686, 4) | inferred |
| 315 | 0x47c628 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x686, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x686, 4) | inferred |
| 316 | 0x47c628 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x686, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x686, 4) | inferred |
| 317 | 0x47c628 | (unique, 0x10000f80, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f80, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x47c62c | branch((ram, 0x47c858, 1)) |  | (ram, 0x47c858, 1) | inferred |
| 319 | 0x47c630 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 320 | 0x47c630 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x689, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x689, 4) | inferred |
| 321 | 0x47c630 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x689, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x689, 4) | inferred |
| 322 | 0x47c630 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x689, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x689, 4) | inferred |
| 323 | 0x47c630 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x689, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x689, 4) | inferred |
| 324 | 0x47c630 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x689, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x689, 4) | inferred |
| 325 | 0x47c638 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0xa0, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0xa0, 4) | inferred |
| 326 | 0x47c638 | if ((unique, 0x2800, 1)) goto (ram, 0x47c678, 1) |  | (ram, 0x47c678, 1), (unique, 0x2800, 1) | inferred |
| 327 | 0x47c658 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 328 | 0x47c65c | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 329 | 0x47c668 | (unique, 0x100005e1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100005e1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 330 | 0x47c668 | (unique, 0x10000c5c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000c5c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 331 | 0x47c668 | (unique, 0x24100, 8) = ptradd((unique, 0x100005e1, 8), (unique, 0x10000c5c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100005e1, 8), (unique, 0x10000c5c, 8), (const, 0x2, 8) | inferred |
| 332 | 0x47c670 | (register, 0x4008, 8) = copy((const, 0x83e128, 8)) | (register, 0x4008, 8) | (const, 0x83e128, 8) | inferred |
| 333 | 0x47c674 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 334 | 0x47c67c | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0xf0, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0xf0, 4) | inferred |
| 335 | 0x47c67c | if ((unique, 0x2b00, 1)) goto (ram, 0x47c6b4, 1) |  | (ram, 0x47c6b4, 1), (unique, 0x2b00, 1) | inferred |
| 336 | 0x47c680 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf0, 4) | inferred |
| 337 | 0x47c684 | if ((register, 0x108, 1)) goto (ram, 0x47c7f8, 1) |  | (ram, 0x47c7f8, 1), (register, 0x108, 1) | inferred |
| 338 | 0x47c688 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x118, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x118, 4) | inferred |
| 339 | 0x47c68c | if ((register, 0x108, 1)) goto (ram, 0x47c814, 1) |  | (ram, 0x47c814, 1), (register, 0x108, 1) | inferred |
| 340 | 0x47c690 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x140, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x140, 4) | inferred |
| 341 | 0x47c694 | if ((register, 0x108, 1)) goto (ram, 0x47c858, 1) |  | (ram, 0x47c858, 1), (register, 0x108, 1) | inferred |
| 342 | 0x47c698 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 343 | 0x47c6a4 | (unique, 0x10000601, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000601, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 344 | 0x47c6a4 | (unique, 0x10000c6c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000c6c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 345 | 0x47c6a4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000601, 8), (unique, 0x10000c6c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000601, 8), (unique, 0x10000c6c, 8), (const, 0x2, 8) | inferred |
| 346 | 0x47c6ac | (unique, 0x23700, 8) = copy((const, 0x83e120, 8)) | (unique, 0x23700, 8) | (const, 0x83e120, 8) | inferred |
| 347 | 0x47c6b0 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 348 | 0x47c6b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xa0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa0, 4) | inferred |
| 349 | 0x47c6b8 | if ((register, 0x108, 1)) goto (ram, 0x47c830, 1) |  | (ram, 0x47c830, 1), (register, 0x108, 1) | inferred |
| 350 | 0x47c6bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 351 | 0x47c6c0 | if ((register, 0x108, 1)) goto (ram, 0x47c858, 1) |  | (ram, 0x47c858, 1), (register, 0x108, 1) | inferred |
| 352 | 0x47c6c4 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 353 | 0x47c6d0 | (unique, 0x10000621, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000621, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 354 | 0x47c6d0 | (unique, 0x10000c7c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000c7c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 355 | 0x47c6d0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000621, 8), (unique, 0x10000c7c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000621, 8), (unique, 0x10000c7c, 8), (const, 0x2, 8) | inferred |
| 356 | 0x47c6d8 | (register, 0x4008, 8) = copy((const, 0x83e108, 8)) | (register, 0x4008, 8) | (const, 0x83e108, 8) | inferred |
| 357 | 0x47c6dc | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 358 | 0x47c6e0 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 359 | 0x47c6ec | (unique, 0x10000641, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000641, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 360 | 0x47c6ec | (unique, 0x10000c8c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000c8c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 361 | 0x47c6ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000641, 8), (unique, 0x10000c8c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000641, 8), (unique, 0x10000c8c, 8), (const, 0x2, 8) | inferred |
| 362 | 0x47c6f4 | (register, 0x4008, 8) = copy((const, 0x83e130, 8)) | (register, 0x4008, 8) | (const, 0x83e130, 8) | inferred |
| 363 | 0x47c6f8 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 364 | 0x47c6fc | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 365 | 0x47c708 | (unique, 0x10000661, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000661, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 366 | 0x47c708 | (unique, 0x10000c9c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000c9c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 367 | 0x47c708 | (unique, 0x24100, 8) = ptradd((unique, 0x10000661, 8), (unique, 0x10000c9c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000661, 8), (unique, 0x10000c9c, 8), (const, 0x2, 8) | inferred |
| 368 | 0x47c710 | (register, 0x4008, 8) = copy((const, 0x83e0da, 8)) | (register, 0x4008, 8) | (const, 0x83e0da, 8) | inferred |
| 369 | 0x47c714 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 370 | 0x47c718 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 371 | 0x47c724 | (unique, 0x10000681, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000681, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 372 | 0x47c724 | (unique, 0x10000cac, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000cac, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 373 | 0x47c724 | (unique, 0x24100, 8) = ptradd((unique, 0x10000681, 8), (unique, 0x10000cac, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000681, 8), (unique, 0x10000cac, 8), (const, 0x2, 8) | inferred |
| 374 | 0x47c72c | (register, 0x4008, 8) = copy((const, 0x83e138, 8)) | (register, 0x4008, 8) | (const, 0x83e138, 8) | inferred |
| 375 | 0x47c730 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 376 | 0x47c734 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 377 | 0x47c740 | (unique, 0x100006a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100006a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 378 | 0x47c740 | (unique, 0x10000cbc, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000cbc, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 379 | 0x47c740 | (unique, 0x24100, 8) = ptradd((unique, 0x100006a1, 8), (unique, 0x10000cbc, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100006a1, 8), (unique, 0x10000cbc, 8), (const, 0x2, 8) | inferred |
| 380 | 0x47c748 | (register, 0x4008, 8) = copy((const, 0x83e0e1, 8)) | (register, 0x4008, 8) | (const, 0x83e0e1, 8) | inferred |
| 381 | 0x47c74c | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 382 | 0x47c750 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 383 | 0x47c75c | (unique, 0x100006c1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100006c1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 384 | 0x47c75c | (unique, 0x10000ccc, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000ccc, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 385 | 0x47c75c | (unique, 0x24100, 8) = ptradd((unique, 0x100006c1, 8), (unique, 0x10000ccc, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100006c1, 8), (unique, 0x10000ccc, 8), (const, 0x2, 8) | inferred |
| 386 | 0x47c764 | (register, 0x4008, 8) = copy((const, 0x83e140, 8)) | (register, 0x4008, 8) | (const, 0x83e140, 8) | inferred |
| 387 | 0x47c768 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 388 | 0x47c76c | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 389 | 0x47c778 | (unique, 0x100006e1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100006e1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 390 | 0x47c778 | (unique, 0x10000cdc, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000cdc, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 391 | 0x47c778 | (unique, 0x24100, 8) = ptradd((unique, 0x100006e1, 8), (unique, 0x10000cdc, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100006e1, 8), (unique, 0x10000cdc, 8), (const, 0x2, 8) | inferred |
| 392 | 0x47c780 | (register, 0x4008, 8) = copy((const, 0x83e0e8, 8)) | (register, 0x4008, 8) | (const, 0x83e0e8, 8) | inferred |
| 393 | 0x47c784 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 394 | 0x47c788 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 395 | 0x47c794 | (unique, 0x10000701, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000701, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 396 | 0x47c794 | (unique, 0x10000cec, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000cec, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 397 | 0x47c794 | (unique, 0x24100, 8) = ptradd((unique, 0x10000701, 8), (unique, 0x10000cec, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000701, 8), (unique, 0x10000cec, 8), (const, 0x2, 8) | inferred |
| 398 | 0x47c79c | (register, 0x4008, 8) = copy((const, 0x83e148, 8)) | (register, 0x4008, 8) | (const, 0x83e148, 8) | inferred |
| 399 | 0x47c7a0 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 400 | 0x47c7a4 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 401 | 0x47c7b0 | (unique, 0x10000721, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000721, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 402 | 0x47c7b0 | (unique, 0x10000cfc, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000cfc, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 403 | 0x47c7b0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000721, 8), (unique, 0x10000cfc, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000721, 8), (unique, 0x10000cfc, 8), (const, 0x2, 8) | inferred |
| 404 | 0x47c7b8 | (register, 0x4008, 8) = copy((const, 0x83e0f0, 8)) | (register, 0x4008, 8) | (const, 0x83e0f0, 8) | inferred |
| 405 | 0x47c7bc | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 406 | 0x47c7c0 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 407 | 0x47c7cc | (unique, 0x10000741, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000741, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 408 | 0x47c7cc | (unique, 0x10000d0c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000d0c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 409 | 0x47c7cc | (unique, 0x24100, 8) = ptradd((unique, 0x10000741, 8), (unique, 0x10000d0c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000741, 8), (unique, 0x10000d0c, 8), (const, 0x2, 8) | inferred |
| 410 | 0x47c7d4 | (register, 0x4008, 8) = copy((const, 0x83e150, 8)) | (register, 0x4008, 8) | (const, 0x83e150, 8) | inferred |
| 411 | 0x47c7d8 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 412 | 0x47c7dc | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 413 | 0x47c7e8 | (unique, 0x10000761, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000761, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 414 | 0x47c7e8 | (unique, 0x10000d1c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000d1c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 415 | 0x47c7e8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000761, 8), (unique, 0x10000d1c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000761, 8), (unique, 0x10000d1c, 8), (const, 0x2, 8) | inferred |
| 416 | 0x47c7f0 | (register, 0x4008, 8) = copy((const, 0x83e0f8, 8)) | (register, 0x4008, 8) | (const, 0x83e0f8, 8) | inferred |
| 417 | 0x47c7f4 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 418 | 0x47c7f8 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 419 | 0x47c804 | (unique, 0x10000781, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x10000781, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 420 | 0x47c804 | (unique, 0x10000d2c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000d2c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 421 | 0x47c804 | (unique, 0x24100, 8) = ptradd((unique, 0x10000781, 8), (unique, 0x10000d2c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000781, 8), (unique, 0x10000d2c, 8), (const, 0x2, 8) | inferred |
| 422 | 0x47c80c | (register, 0x4008, 8) = copy((const, 0x83e110, 8)) | (register, 0x4008, 8) | (const, 0x83e110, 8) | inferred |
| 423 | 0x47c810 | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 424 | 0x47c814 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 425 | 0x47c820 | (unique, 0x100007a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100007a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 426 | 0x47c820 | (unique, 0x10000d3c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000d3c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 427 | 0x47c820 | (unique, 0x24100, 8) = ptradd((unique, 0x100007a1, 8), (unique, 0x10000d3c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100007a1, 8), (unique, 0x10000d3c, 8), (const, 0x2, 8) | inferred |
| 428 | 0x47c828 | (unique, 0x23700, 8) = copy((const, 0x83e118, 8)) | (unique, 0x23700, 8) | (const, 0x83e118, 8) | inferred |
| 429 | 0x47c82c | branch((ram, 0x47c848, 1)) |  | (ram, 0x47c848, 1) | inferred |
| 430 | 0x47c830 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 431 | 0x47c83c | (unique, 0x100007c1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffeb60, 8)) | (unique, 0x100007c1, 8) | (register, 0x8, 8), (const, 0xffffffffffffeb60, 8) | inferred |
| 432 | 0x47c83c | (unique, 0x10000d4c, 8) = int_mult((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000d4c, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 433 | 0x47c83c | (unique, 0x24100, 8) = ptradd((unique, 0x100007c1, 8), (unique, 0x10000d4c, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100007c1, 8), (unique, 0x10000d4c, 8), (const, 0x2, 8) | inferred |
| 434 | 0x47c844 | (register, 0x4008, 8) = copy((const, 0x83e100, 8)) | (register, 0x4008, 8) | (const, 0x83e100, 8) | inferred |
| 435 | 0x47c848 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003f1, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003f1, 8), (register, 0x4008, 8) | inferred |
| 436 | 0x47c848 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 437 | 0x47c848 | (register, 0x40d8, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (... | inferred |
| 438 | 0x47c848 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x708, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x708, 4) | inferred |
| 439 | 0x47c848 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x708, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x708, 4) | inferred |
| 440 | 0x47c848 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x708, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x708, 4) | inferred |
| 441 | 0x47c848 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x708, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x708, 4) | inferred |
| 442 | 0x47c848 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x708, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x708, 4) | inferred |
| 443 | 0x47c848 | (unique, 0x100003f1, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003f1, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 444 | 0x47c854 | (ram, 0x319dd0, 8)((register, 0x40d8, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (register, 0x40d8, 8), (register, 0x4000, 8) | inferred |
| 445 | 0x47c854 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x70c, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x70c, 4) | inferred |
| 446 | 0x47c854 | (stack, 0xffffffffffffeb10, 4) = indirect((stack, 0xffffffffffffeb10, 4), (const, 0x70c, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (const, 0x70c, 4) | inferred |
| 447 | 0x47c854 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x70c, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x70c, 4) | inferred |
| 448 | 0x47c854 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x70c, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x70c, 4) | inferred |
| 449 | 0x47c854 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x70c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x70c, 4) | inferred |
| 450 | 0x47c858 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 451 | 0x47c858 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 452 | 0x47c858 | (stack, 0xffffffffffffead4, 4) = phi((stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4), (st... | inferred |
| 453 | 0x47c858 | (stack, 0xffffffffffffeb10, 4) = phi((stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4), (st... | inferred |
| 454 | 0x47c858 | (ram, 0xcdc5d4, 1) = phi((ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1), (ram, 0... | inferred |
| 455 | 0x47c858 | (ram, 0xcdc608, 1) = phi((ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0xcdc608, 1), (ram, 0... | inferred |
| 456 | 0x47c858 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 457 | 0x47c85c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x44, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x44, 8) | exact |
| 458 | 0x47c85c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 459 | 0x47c85c | (stack, 0xffffffffffffead4, 4) = phi((stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (stack, 0xffffffffffffead4, 4) | inferred |
| 460 | 0x47c85c | (stack, 0xffffffffffffeb10, 4) = phi((stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4)) | (stack, 0xffffffffffffeb10, 4) | (stack, 0xffffffffffffeb10, 4), (stack, 0xffffffffffffeb10, 4) | inferred |
| 461 | 0x47c85c | (ram, 0xcdc5d4, 1) = phi((ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (ram, 0xcdc5d4, 1) | inferred |
| 462 | 0x47c85c | (ram, 0xcdc608, 1) = phi((ram, 0xcdc608, 1), (ram, 0xcdc608, 1)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (ram, 0xcdc608, 1) | inferred |
| 463 | 0x47c85c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 464 | 0x47c860 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x110, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x110, 8) | inferred |
| 465 | 0x47c864 | if ((register, 0x108, 1)) goto (ram, 0x47c534, 1) |  | (ram, 0x47c534, 1), (register, 0x108, 1) | inferred |
| 466 | 0x47c870 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 467 | 0x47c870 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x23d, 4) | inferred |
| 468 | 0x47c870 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x23d, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x23d, 4) | inferred |
| 469 | 0x47c870 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x23d, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x23d, 4) | inferred |
| 470 | 0x47c870 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23d, 4) | inferred |
| 471 | 0x47c878 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 472 | 0x47c878 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x240, 4) | inferred |
| 473 | 0x47c878 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x240, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x240, 4) | inferred |
| 474 | 0x47c878 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x240, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x240, 4) | inferred |
| 475 | 0x47c878 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x240, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x240, 4) | inferred |
| 476 | 0x47c880 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 477 | 0x47c880 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x243, 4) | inferred |
| 478 | 0x47c880 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x243, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x243, 4) | inferred |
| 479 | 0x47c880 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x243, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x243, 4) | inferred |
| 480 | 0x47c880 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x243, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x243, 4) | inferred |
| 481 | 0x47c884 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 482 | 0x47c888 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 483 | 0x47c888 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f98, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f98, 16) | inferred |
| 484 | 0x47c888 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x24b, 4) | inferred |
| 485 | 0x47c888 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x24b, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x24b, 4) | inferred |
| 486 | 0x47c888 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x24b, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x24b, 4) | inferred |
| 487 | 0x47c888 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24b, 4) | inferred |
| 488 | 0x47c888 | (unique, 0x10000f98, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f98, 16) | (register, 0x5000, 16) | inferred |
| 489 | 0x47c890 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 490 | 0x47c890 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x24f, 4) | inferred |
| 491 | 0x47c890 | (ram, 0xcdc5d4, 1) = indirect((ram, 0xcdc5d4, 1), (const, 0x24f, 4)) | (ram, 0xcdc5d4, 1) | (ram, 0xcdc5d4, 1), (const, 0x24f, 4) | inferred |
| 492 | 0x47c890 | (ram, 0xcdc608, 1) = indirect((ram, 0xcdc608, 1), (const, 0x24f, 4)) | (ram, 0xcdc608, 1) | (ram, 0xcdc608, 1), (const, 0x24f, 4) | inferred |
| 493 | 0x47c890 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24f, 4) | inferred |
| 494 | 0x47c8a0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 495 | 0x47c8a0 | (register, 0x5000, 16) = int_zext((unique, 0x10000fa8, 4)) | (register, 0x5000, 16) | (unique, 0x10000fa8, 4) | inferred |
| 496 | 0x47c8a0 | (unique, 0x10000fa8, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000fa8, 4) | (register, 0x5000, 4) | inferred |
| 497 | 0x47c8a4 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 498 | 0x47c8a4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000fac, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000fac, 16) | inferred |
| 499 | 0x47c8a4 | (stack, 0xffffffffffffead4, 4) = indirect((stack, 0xffffffffffffead4, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffead4, 4) | (stack, 0xffffffffffffead4, 4), (const, 0x25f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -5452 | local_154c | undefined4 | local | 0 | 0 | 0 |
| -5448 | local_1548 | undefined4 | local | 0 | 0 | 0 |
| -5444 | local_1544 | undefined4 | local | 0 | 0 | 0 |
| -5440 | local_1540 | undefined8 | local | 0 | 0 | 0 |
| -5432 | local_1538 | undefined4 | local | 0 | 0 | 0 |
| -5428 | local_1534 | undefined4 | local | 0 | 0 | 0 |
| -5420 | local_152c | undefined4 | local | 0 | 0 | 0 |
| -5360 | local_14f0 | undefined4 | local | 0 | 0 | 0 |
| -5356 | local_14ec | undefined4 | local | 0 | 0 | 0 |
| -5352 | local_14e8 | undefined4 | local | 0 | 0 | 0 |
| -5348 | local_14e4 | undefined4 | local | 0 | 0 | 0 |
| -5344 | local_14e0 | undefined4 | local | 0 | 0 | 0 |
| -5340 | local_14dc | undefined1 | local | 0 | 0 | 0 |
| -5339 | local_14db | undefined1 | local | 0 | 0 | 0 |
| -5338 | local_14da | undefined1 | local | 0 | 0 | 0 |
| -5337 | local_14d9 | undefined1 | local | 0 | 0 | 0 |
| -5324 | local_14cc | undefined4 | local | 0 | 0 | 0 |
| -5304 | local_14b8 | undefined1 | local | 0 | 0 | 0 |
| -5303 | local_14b7 | undefined1 | local | 0 | 0 | 0 |
| -5302 | local_14b6 | undefined1 | local | 0 | 0 | 0 |
| -5301 | local_14b5 | undefined1 | local | 0 | 0 | 0 |
| -5300 | local_14b4 | undefined1 | local | 0 | 0 | 0 |
| -5299 | local_14b3 | undefined1 | local | 0 | 0 | 0 |
| -5298 | local_14b2 | undefined1 | local | 0 | 0 | 0 |
| -5297 | local_14b1 | undefined1 | local | 0 | 0 | 0 |
| -5280 | local_14a0 | undefined2 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x47c3c4\n0x47c400"]
    BB1["Block 1\n0x47c404\n0x47c424"]
    BB2["Block 2\n0x47c428\n0x47c4cc"]
    BB3["Block 3\n0x47c4d0\n0x47c4e0"]
    BB4["Block 4\n0x47c4e4\n0x47c4e8"]
    BB5["Block 5\n0x47c4ec\n0x47c514"]
    BB6["Block 6\n0x47c518\n0x47c530"]
    BB7["Block 7\n0x47c534\n0x47c53c"]
    BB8["Block 8\n0x47c540\n0x47c544"]
    BB9["Block 9\n0x47c548\n0x47c59c"]
    BB10["Block 10\n0x47c5a0\n0x47c5ac"]
    BB11["Block 11\n0x47c600\n0x47c618"]
    BB12["Block 12\n0x47c630\n0x47c638"]
    BB13["Block 13\n0x47c678\n0x47c67c"]
    BB14["Block 14\n0x47c6b4\n0x47c6b8"]
    BB15["Block 15\n0x47c830\n0x47c844"]
    BB16["Block 16\n0x47c6bc\n0x47c6c0"]
    BB17["Block 17\n0x47c6c4\n0x47c6dc"]
    BB18["Block 18\n0x47c680\n0x47c684"]
    BB19["Block 19\n0x47c7f8\n0x47c810"]
    BB20["Block 20\n0x47c688\n0x47c68c"]
    BB21["Block 21\n0x47c814\n0x47c82c"]
    BB22["Block 22\n0x47c690\n0x47c694"]
    BB23["Block 23\n0x47c698\n0x47c6b0"]
    BB24["Block 24\n0x47c63c\n0x47c658"]
    BB25["Block 25\n0x47c7dc\n0x47c7f4"]
    BB26["Block 26\n0x47c7c0\n0x47c7d8"]
    BB27["Block 27\n0x47c7a4\n0x47c7bc"]
    BB28["Block 28\n0x47c788\n0x47c7a0"]
    BB29["Block 29\n0x47c76c\n0x47c784"]
    BB30["Block 30\n0x47c750\n0x47c768"]
    BB31["Block 31\n0x47c734\n0x47c74c"]
    BB32["Block 32\n0x47c718\n0x47c730"]
    BB33["Block 33\n0x47c6fc\n0x47c714"]
    BB34["Block 34\n0x47c6e0\n0x47c6f8"]
    BB35["Block 35\n0x47c65c\n0x47c674"]
    BB36["Block 36\n0x47c848\n0x47c854"]
    BB37["Block 37\n0x47c61c\n0x47c62c"]
    BB38["Block 38\n0x47c5b0\n0x47c5fc"]
    BB39["Block 39\n0x47c858\n0x47c858"]
    BB40["Block 40\n0x47c85c\n0x47c864"]
    BB41["Block 41\n0x47c868\n0x47c8e4"]
    BB42["Block 42\n0x47c8e8\n0x47c92c"]
    BB43["Block 43\n0x47c930\n0x47c948"]
    BB44["Block 44\n0x47c94c\n0x47c958"]
    BB45["Block 45\n0x47c95c\n0x47c984"]
    BB46["Block 46\n0x47c988\n0x47c994"]
    BB47["Block 47\n0x47c998\n0x47c9b4"]
    BB48["Block 48\n0x47c9b8\n0x47c9c0"]
    BB49["Block 49\n0x47c9c4\n0x47ca54"]
    BB50["Block 50\n0x47ca7c\n0x47cb88"]
    BB51["Block 51\n0x47cbdc\n0x47cc78"]
    BB52["Block 52\n0x47cb8c\n0x47cbd4"]
    BB53["Block 53\n0x47cc78\n0x47cc78"]
    BB54["Block 54\n0x47ca58\n0x47ca78"]
    BB55["Block 55\n0x47cc7c\n0x47ccac"]
    BB0 -->|"branch false"| BB55
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB40
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB38
    BB11 -->|"branch false"| BB37
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB36
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB39
    BB17 -->|"fallthrough"| BB36
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB36
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB36
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB39
    BB23 -->|"fallthrough"| BB36
    BB24 -->|"switch case"| BB35
    BB24 -->|"switch case"| BB39
    BB24 -->|"switch case"| BB34
    BB24 -->|"switch case"| BB33
    BB24 -->|"switch case"| BB32
    BB24 -->|"switch case"| BB31
    BB24 -->|"switch case"| BB30
    BB24 -->|"switch case"| BB29
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB27
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB25 -->|"fallthrough"| BB36
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"fallthrough"| BB36
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB7
    BB41 -->|"branch false"| BB55
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB43
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c3c4 | 0x47c400 | 0 | 2 |
| 1 | 0x47c404 | 0x47c424 | 1 | 1 |
| 2 | 0x47c428 | 0x47c4cc | 2 | 2 |
| 3 | 0x47c4d0 | 0x47c4e0 | 1 | 2 |
| 4 | 0x47c4e4 | 0x47c4e8 | 1 | 2 |
| 5 | 0x47c4ec | 0x47c514 | 1 | 1 |
| 6 | 0x47c518 | 0x47c530 | 3 | 1 |
| 7 | 0x47c534 | 0x47c53c | 2 | 2 |
| 8 | 0x47c540 | 0x47c544 | 1 | 2 |
| 9 | 0x47c548 | 0x47c59c | 1 | 1 |
| 10 | 0x47c5a0 | 0x47c5ac | 2 | 2 |
| 11 | 0x47c600 | 0x47c618 | 1 | 2 |
| 12 | 0x47c630 | 0x47c638 | 1 | 2 |
| 13 | 0x47c678 | 0x47c67c | 1 | 2 |
| 14 | 0x47c6b4 | 0x47c6b8 | 1 | 2 |
| 15 | 0x47c830 | 0x47c844 | 1 | 1 |
| 16 | 0x47c6bc | 0x47c6c0 | 1 | 2 |
| 17 | 0x47c6c4 | 0x47c6dc | 1 | 1 |
| 18 | 0x47c680 | 0x47c684 | 1 | 2 |
| 19 | 0x47c7f8 | 0x47c810 | 1 | 1 |
| 20 | 0x47c688 | 0x47c68c | 1 | 2 |
| 21 | 0x47c814 | 0x47c82c | 1 | 1 |
| 22 | 0x47c690 | 0x47c694 | 1 | 2 |
| 23 | 0x47c698 | 0x47c6b0 | 1 | 1 |
| 24 | 0x47c63c | 0x47c658 | 1 | 12 |
| 25 | 0x47c7dc | 0x47c7f4 | 1 | 1 |
| 26 | 0x47c7c0 | 0x47c7d8 | 1 | 1 |
| 27 | 0x47c7a4 | 0x47c7bc | 1 | 1 |
| 28 | 0x47c788 | 0x47c7a0 | 1 | 1 |
| 29 | 0x47c76c | 0x47c784 | 1 | 1 |
| 30 | 0x47c750 | 0x47c768 | 1 | 1 |
| 31 | 0x47c734 | 0x47c74c | 1 | 1 |
| 32 | 0x47c718 | 0x47c730 | 1 | 1 |
| 33 | 0x47c6fc | 0x47c714 | 1 | 1 |
| 34 | 0x47c6e0 | 0x47c6f8 | 1 | 1 |
| 35 | 0x47c65c | 0x47c674 | 1 | 1 |
| 36 | 0x47c848 | 0x47c854 | 16 | 1 |
| 37 | 0x47c61c | 0x47c62c | 1 | 1 |
| 38 | 0x47c5b0 | 0x47c5fc | 1 | 1 |
| 39 | 0x47c858 | 0x47c858 | 6 | 1 |
| 40 | 0x47c85c | 0x47c864 | 2 | 2 |
| 41 | 0x47c868 | 0x47c8e4 | 1 | 2 |
| 42 | 0x47c8e8 | 0x47c92c | 1 | 1 |
| 43 | 0x47c930 | 0x47c948 | 2 | 2 |
| 44 | 0x47c94c | 0x47c958 | 1 | 1 |
| 45 | 0x47c95c | 0x47c984 | 2 | 2 |
| 46 | 0x47c988 | 0x47c994 | 1 | 1 |
| 47 | 0x47c998 | 0x47c9b4 | 2 | 2 |
| 48 | 0x47c9b8 | 0x47c9c0 | 1 | 2 |
| 49 | 0x47c9c4 | 0x47ca54 | 1 | 1 |
| 50 | 0x47ca7c | 0x47cb88 | 2 | 2 |
| 51 | 0x47cbdc | 0x47cc78 | 1 | 1 |
| 52 | 0x47cb8c | 0x47cbd4 | 1 | 1 |
| 53 | 0x47cc78 | 0x47cc78 | 2 | 2 |
| 54 | 0x47ca58 | 0x47ca78 | 1 | 1 |
| 55 | 0x47cc7c | 0x47ccac | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x47c3c4\n0x47c403"]
    BB1["Block 1\n0x47c404\n0x47c427"]
    BB2["Block 2\n0x47c428\n0x47c4cf"]
    BB3["Block 3\n0x47c4d0\n0x47c4e3"]
    BB4["Block 4\n0x47c4e4\n0x47c4eb"]
    BB5["Block 5\n0x47c4ec\n0x47c517"]
    BB6["Block 6\n0x47c518\n0x47c533"]
    BB7["Block 7\n0x47c534\n0x47c53f"]
    BB8["Block 8\n0x47c540\n0x47c547"]
    BB9["Block 9\n0x47c548\n0x47c59f"]
    BB10["Block 10\n0x47c5a0\n0x47c5af"]
    BB11["Block 11\n0x47c5b0\n0x47c5ff"]
    BB12["Block 12\n0x47c600\n0x47c61b"]
    BB13["Block 13\n0x47c61c\n0x47c62f"]
    BB14["Block 14\n0x47c630\n0x47c63b"]
    BB15["Block 15\n0x47c63c\n0x47c647"]
    BB16["Block 16\n0x47c648\n0x47c657"]
    BB17["Block 17\n0x47c658\n0x47c65b"]
    BB18["Block 18\n0x47c65c\n0x47c677"]
    BB19["Block 19\n0x47c678\n0x47c67f"]
    BB20["Block 20\n0x47c680\n0x47c687"]
    BB21["Block 21\n0x47c688\n0x47c68f"]
    BB22["Block 22\n0x47c690\n0x47c697"]
    BB23["Block 23\n0x47c698\n0x47c6b3"]
    BB24["Block 24\n0x47c6b4\n0x47c6bb"]
    BB25["Block 25\n0x47c6bc\n0x47c6c3"]
    BB26["Block 26\n0x47c6c4\n0x47c6df"]
    BB27["Block 27\n0x47c6e0\n0x47c6fb"]
    BB28["Block 28\n0x47c6fc\n0x47c717"]
    BB29["Block 29\n0x47c718\n0x47c733"]
    BB30["Block 30\n0x47c734\n0x47c74f"]
    BB31["Block 31\n0x47c750\n0x47c76b"]
    BB32["Block 32\n0x47c76c\n0x47c787"]
    BB33["Block 33\n0x47c788\n0x47c7a3"]
    BB34["Block 34\n0x47c7a4\n0x47c7bf"]
    BB35["Block 35\n0x47c7c0\n0x47c7db"]
    BB36["Block 36\n0x47c7dc\n0x47c7f7"]
    BB37["Block 37\n0x47c7f8\n0x47c813"]
    BB38["Block 38\n0x47c814\n0x47c82f"]
    BB39["Block 39\n0x47c830\n0x47c847"]
    BB40["Block 40\n0x47c848\n0x47c857"]
    BB41["Block 41\n0x47c858\n0x47c85b"]
    BB42["Block 42\n0x47c85c\n0x47c867"]
    BB43["Block 43\n0x47c868\n0x47c8e7"]
    BB44["Block 44\n0x47c8e8\n0x47c92f"]
    BB45["Block 45\n0x47c930\n0x47c94b"]
    BB46["Block 46\n0x47c94c\n0x47c95b"]
    BB47["Block 47\n0x47c95c\n0x47c987"]
    BB48["Block 48\n0x47c988\n0x47c997"]
    BB49["Block 49\n0x47c998\n0x47c9b7"]
    BB50["Block 50\n0x47c9b8\n0x47c9c3"]
    BB51["Block 51\n0x47c9c4\n0x47ca57"]
    BB52["Block 52\n0x47ca58\n0x47ca7b"]
    BB53["Block 53\n0x47ca7c\n0x47cb8b"]
    BB54["Block 54\n0x47cb8c\n0x47cbd7"]
    BB55["Block 55\n0x47cbd8\n0x47cbdb"]
    BB56["Block 56\n0x47cbdc\n0x47cc7b"]
    BB57["Block 57\n0x47cc7c\n0x47ccaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB57
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB42
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB41
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB41
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB41
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB41
    BB17 -->|"COMPUTED JUMP"| BB27
    BB17 -->|"COMPUTED JUMP"| BB28
    BB17 -->|"COMPUTED JUMP"| BB29
    BB17 -->|"COMPUTED JUMP"| BB30
    BB17 -->|"COMPUTED JUMP"| BB31
    BB17 -->|"COMPUTED JUMP"| BB32
    BB17 -->|"COMPUTED JUMP"| BB33
    BB17 -->|"COMPUTED JUMP"| BB34
    BB17 -->|"COMPUTED JUMP"| BB35
    BB17 -->|"COMPUTED JUMP"| BB36
    BB18 -->|"UNCONDITIONAL JUMP"| BB40
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB41
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB40
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB41
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB40
    BB27 -->|"UNCONDITIONAL JUMP"| BB40
    BB28 -->|"UNCONDITIONAL JUMP"| BB40
    BB29 -->|"UNCONDITIONAL JUMP"| BB40
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB7
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB45
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB52
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"CONDITIONAL JUMP"| BB52
    BB56 -->|"FALL THROUGH"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c3c4 | 0x47c403 | 16 |
| 1 | 0x47c404 | 0x47c427 | 9 |
| 2 | 0x47c428 | 0x47c4cf | 42 |
| 3 | 0x47c4d0 | 0x47c4e3 | 5 |
| 4 | 0x47c4e4 | 0x47c4eb | 2 |
| 5 | 0x47c4ec | 0x47c517 | 11 |
| 6 | 0x47c518 | 0x47c533 | 7 |
| 7 | 0x47c534 | 0x47c53f | 3 |
| 8 | 0x47c540 | 0x47c547 | 2 |
| 9 | 0x47c548 | 0x47c59f | 22 |
| 10 | 0x47c5a0 | 0x47c5af | 4 |
| 11 | 0x47c5b0 | 0x47c5ff | 20 |
| 12 | 0x47c600 | 0x47c61b | 7 |
| 13 | 0x47c61c | 0x47c62f | 5 |
| 14 | 0x47c630 | 0x47c63b | 3 |
| 15 | 0x47c63c | 0x47c647 | 3 |
| 16 | 0x47c648 | 0x47c657 | 4 |
| 17 | 0x47c658 | 0x47c65b | 1 |
| 18 | 0x47c65c | 0x47c677 | 7 |
| 19 | 0x47c678 | 0x47c67f | 2 |
| 20 | 0x47c680 | 0x47c687 | 2 |
| 21 | 0x47c688 | 0x47c68f | 2 |
| 22 | 0x47c690 | 0x47c697 | 2 |
| 23 | 0x47c698 | 0x47c6b3 | 7 |
| 24 | 0x47c6b4 | 0x47c6bb | 2 |
| 25 | 0x47c6bc | 0x47c6c3 | 2 |
| 26 | 0x47c6c4 | 0x47c6df | 7 |
| 27 | 0x47c6e0 | 0x47c6fb | 7 |
| 28 | 0x47c6fc | 0x47c717 | 7 |
| 29 | 0x47c718 | 0x47c733 | 7 |
| 30 | 0x47c734 | 0x47c74f | 7 |
| 31 | 0x47c750 | 0x47c76b | 7 |
| 32 | 0x47c76c | 0x47c787 | 7 |
| 33 | 0x47c788 | 0x47c7a3 | 7 |
| 34 | 0x47c7a4 | 0x47c7bf | 7 |
| 35 | 0x47c7c0 | 0x47c7db | 7 |
| 36 | 0x47c7dc | 0x47c7f7 | 7 |
| 37 | 0x47c7f8 | 0x47c813 | 7 |
| 38 | 0x47c814 | 0x47c82f | 7 |
| 39 | 0x47c830 | 0x47c847 | 6 |
| 40 | 0x47c848 | 0x47c857 | 4 |
| 41 | 0x47c858 | 0x47c85b | 1 |
| 42 | 0x47c85c | 0x47c867 | 3 |
| 43 | 0x47c868 | 0x47c8e7 | 32 |
| 44 | 0x47c8e8 | 0x47c92f | 18 |
| 45 | 0x47c930 | 0x47c94b | 7 |
| 46 | 0x47c94c | 0x47c95b | 4 |
| 47 | 0x47c95c | 0x47c987 | 11 |
| 48 | 0x47c988 | 0x47c997 | 4 |
| 49 | 0x47c998 | 0x47c9b7 | 8 |
| 50 | 0x47c9b8 | 0x47c9c3 | 3 |
| 51 | 0x47c9c4 | 0x47ca57 | 37 |
| 52 | 0x47ca58 | 0x47ca7b | 9 |
| 53 | 0x47ca7c | 0x47cb8b | 68 |
| 54 | 0x47cb8c | 0x47cbd7 | 19 |
| 55 | 0x47cbd8 | 0x47cbdb | 1 |
| 56 | 0x47cbdc | 0x47cc7b | 40 |
| 57 | 0x47cc7c | 0x47ccaf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 12 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 24 | 28 |
| 24 | 29 |
| 24 | 30 |
| 24 | 31 |
| 24 | 32 |
| 24 | 33 |
| 24 | 34 |
| 24 | 35 |
| 12 | 36 |
| 11 | 37 |
| 10 | 38 |
| 10 | 39 |
| 7 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 0 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 24 | — | 12 | 0..11 | 35, 39, 34, 33, 32, 31, 30, 29, 28, 27, 26, 25 | out_edges=12 |
| indirect_branch | 24 | 0x47c658 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetMissionTimers * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319dd0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319dd0, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    GetRGBA_callee["GetRGBA"]
    Draw -->|"call"| GetRGBA_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    atoi_callee["atoi"]
    Draw -->|"call"| atoi_callee
    GetRGBA_callee["GetRGBA"]
    Draw -->|"call"| GetRGBA_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    atoi_callee["atoi"]
    Draw -->|"call"| atoi_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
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
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    Draw -->|"call"| DrawBarChart_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47c430` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47c43c` | No | Yes | AsciiToGxtChar |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47c454` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47c494` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x47c4f8` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x47c504` | No | Yes | GxtCharStrcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47c510` | No | Yes | AsciiToGxtChar |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x47c558` | No | Yes | GetRGBA |
| `Get` | `CText` | `0x319730` | `0x47c590` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x47c59c` | No | Yes | GxtCharStrcpy |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x47c5b4` | No | Yes | atoi |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x47c5d0` | No | Yes | GetRGBA |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47c60c` | No | Yes | strcasecmp |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47c628` | No | Yes | AsciiToGxtChar |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x47c630` | No | Yes | atoi |
| `Get` | `CText` | `0x319730` | `0x47c848` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x47c854` | No | Yes | GxtCharStrcpy |
| `SetBackground` | `CFont` | `0x31f520` | `0x47c870` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47c878` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47c880` | No | Yes | SetFontStyle |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47c888` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x47c890` | No | Yes | SetEdge |
| `SetWrapx` | `CFont` | `0x32a390` | `0x47c8a4` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x47c8dc` | No | Yes | SetScale |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47c8f0` | No | No |  |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47c940` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47c958` | No | Yes | SetScale |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47c97c` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47c994` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47caa4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cabc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cad4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47caec` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47cb04` | No | Yes | DrawRect |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47cb1c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cb2c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47cb34` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cb4c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47cb54` | No | Yes | SetDropColor |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47cb5c` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47cb70` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x47cb80` | No | Yes | PrintString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47cb90` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cba8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47cbb0` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47cbc0` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x47cbd0` | No | Yes | PrintString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cc44` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x47cc74` | No | Yes | DrawBarChart |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fac0` | — | — | INDIRECTION | No | Yes |
| `0x8ac0f0` | — | — | DATA | No | Yes |
| `0x929168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWidgetMissionTimers::Draw | CWidgetMissionTimers | WRITE | Yes | Yes |

## Class Context: `CWidgetMissionTimers`

```mermaid
classDiagram
    class CWidgetMissionTimers {
        CWidget super_CWidget
        CWidgetMissionTimers()
        CWidgetMissionTimers()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetMissionTimers()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929130`
