# Function: `Draw`

> **Qualified Name:** `CWidgetVitalStats::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489420` |
| **Signature** | `void Draw(CWidgetVitalStats * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetVitalStats` |
| **Class** | `CWidgetVitalStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 491 |
| **Body Range** | `0x489420` .. `0x489bcb` |

## Function Metadata

**Comment:**

WidgetVitalStats.cpp:33
DWARF DIE: 43c5a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetVitalStats * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x489420
 * Qualified namespace: CWidgetVitalStats
 * Class / struct (namespace): CWidgetVitalStats
 * Signature: void Draw(CWidgetVitalStats * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: GetSkillStatIndex @ 0x32c870 | CWeaponInfo
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: CWidgetVitalStats * | CWidgetVitalStats
 * TYPE: char * | char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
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
 * TYPE: undefined8 | undefined8
 * TYPE: char *[4] | char *[4
 * TYPE: undefined * | undefined
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetVitalStats.cpp:33
   DWARF DIE: 43c5a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetVitalStats * this) */

void __thiscall CWidgetVitalStats::Draw(CWidgetVitalStats *this)

{
  eWeaponType WeaponType;
  char *__s1;
  bool bVar1;
  int iVar2;
  int32 iVar3;
  CPlayerPed *pCVar4;
  CVehicle *pCVar5;
  CTaskSimpleSwim *pCVar6;
  GxtChar *pGVar7;
  UInt8 UVar8;
  UInt8 alpha;
  eWeaponType eVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  undefined1[16] auVar14 [16];
  undefined1[16] auVar15 [16];
  float fVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CRGBA aCStack_150 [2];
  CRGBA aCStack_148 [2];
  CRGBA aCStack_140 [2];
  CRGBA aCStack_138 [2];
  CRGBA aCStack_130 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_128;
  float local_124;
  float local_120;
  float local_11c;
  CRGBA aCStack_118 [2];
  CRGBA aCStack_110 [2];
  CRGBA aCStack_108 [2];
  CRect local_100;
  undefined1[16] local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  char *local_d0 [4];
  undefined *local_b0;
  char *pcStack_a8;
  
                    /* Unresolved local var: char *[6] pszStrings@[DW_OP_breg31(sp): +160]
                       Unresolved local var: int[6] nStats@[DW_OP_breg31(sp): +128]
                       Unresolved local var: eWeaponType CurrentWeaponType@[???]
                       Unresolved local var: int nItemsToDraw@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: CRect RectTitle@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: CRect RectClient@[???]
                       Unresolved local var: float fEdge@[???]
                       Unresolved local var: GxtChar * gxtDayName@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fAvailableWidth@[???]
                       Unresolved local var: CRect RectItems@[???] */
  if ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha == '\0') {
    return;
  }
  pCVar4 = FindPlayerPed(-1);
  if (pCVar4 == (CPlayerPed *)0x0) {
    eVar9 = WEAPONTYPE_UNARMED;
  }
  else {
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar9 = (pCVar4->super_CPed).m_WeaponSlots[(pCVar4->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  }
  local_d0[1] = "STAT022";
  local_d0[0] = "STAT068";
  local_d0[3] = "STAT021";
  local_d0[2] = "STAT023";
  pcStack_a8 = "STAT225";
  local_b0 = &UNK_0083e6b4;
  WeaponType = WEAPONTYPE_MICRO_UZI;
  if (eVar9 != WEAPONTYPE_TEC9) {
    WeaponType = eVar9;
  }
  local_e0 = 0xe100000019;
  uStack_e8 = 0x1500000017;
  local_f0 = 0x1600000040;
  pCVar5 = FindPlayerVehicle(-1,false);
  if (pCVar5 != (CVehicle *)0x0) {
    pCVar5 = FindPlayerVehicle(-1,false);
    if ((pCVar5->m_vehicleType == 4) ||
       (pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 3)) {
      uVar10 = 0xdf;
      local_d0[1] = "STAT223";
    }
    else {
      pCVar5 = FindPlayerVehicle(-1,false);
      if (pCVar5->m_vehicleType == 9) {
        uVar10 = 0xe5;
        local_d0[1] = "STAT229";
      }
      else {
        pCVar5 = FindPlayerVehicle(-1,false);
        bVar1 = pCVar5->m_vehicleType != 10;
        local_d0[1] = "STAT230";
        if (bVar1) {
          local_d0[1] = "STAT160";
        }
        uVar10 = 0xe6;
        if (bVar1) {
          uVar10 = 0xa0;
        }
      }
    }
    local_f0 = CONCAT44(uVar10,(undefined4)local_f0);
  }
  pCVar6 = CPedIntelligence::GetTaskSwim
                     (((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pPedIntelligence
                     );
  if (pCVar6 == (CTaskSimpleSwim *)0x0) {
    if (10 < WeaponType - WEAPONTYPE_PISTOL) {
      lVar12 = 5;
      goto LAB_004895ac;
    }
    pcStack_a8 = "CURWSKL";
  }
  else {
    pcStack_a8 = "STAT225";
  }
  lVar12 = 6;
LAB_004895ac:
  local_100.bottom = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
  local_100.top =
       local_100.bottom + ABS((this->super_CWidget).m_RectScreen.top - local_100.bottom) * 0.2;
  local_100.left = (this->super_CWidget).m_RectScreen.left;
  local_100.right = (this->super_CWidget).m_RectScreen.right;
  fVar16 = (float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha
           / 255.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  UVar8 = (UInt8)(int)(fVar16 * 120.0);
  CRGBA::CRGBA((CRGBA *)&local_128.field_0,'\0','\0','\0',UVar8);
  CRGBA::CRGBA(aCStack_108,'\0','\0','\0',UVar8);
  alpha = (UInt8)(int)(fVar16 * 220.0);
  CRGBA::CRGBA(aCStack_110,'\0','\0','\0',alpha);
  CRGBA::CRGBA(aCStack_118,'\0','\0','\0',alpha);
  CSprite2d::DrawRect(&local_100,(CRGBA *)&local_128.field_0,aCStack_108,aCStack_110,aCStack_118);
                    /* Begin: inline float Height(CRect * this) */
  fVar13 = ABS((this->super_CWidget).m_RectScreen.top - (this->super_CWidget).m_RectScreen.bottom);
                    /* Begin: inline float Max(float v1, float v2) */
  local_128 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(this->super_CWidget).m_RectScreen.left;
  local_120 = (this->super_CWidget).m_RectScreen.right;
  local_11c = fVar13 * 0.01;
  if (local_11c <= 2.0) {
    local_11c = 2.0;
  }
  local_11c = local_100.top + local_11c;
  local_124 = local_11c + fVar13 * ((float)(int)lVar12 / 6.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_108,'\0','\0','\0',UVar8);
  CRGBA::CRGBA(aCStack_110,'\0','\0','\0',UVar8);
  CRGBA::CRGBA(aCStack_118,'\0','\0','\0',alpha);
  CRGBA::CRGBA(aCStack_130,'\0','\0','\0',alpha);
  CSprite2d::DrawRect((CRect *)&local_128.field_0,aCStack_108,aCStack_110,aCStack_118,aCStack_130);
                    /* Begin: inline float Height(CRect * this) */
  fVar20 = ABS(local_124 - local_11c) * 0.075;
  CFont::SetFontStyle('\0');
  CFont::SetOrientation('\x01');
  CFont::SetEdge('\x01');
  UVar8 = (UInt8)(int)(fVar16 * 255.0);
  CRGBA::CRGBA(aCStack_138,0xff,0xff,0xff,UVar8);
  CFont::SetColor((RwRGBA)SUB84(aCStack_138,0));
  CRGBA::CRGBA(aCStack_140,'\0','\0','\0',UVar8);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_140,0));
  CFont::SetProportional('\x01');
                    /* Begin: inline float Height(CRect * this) */
  CFont::SetScale((float)(float16)ZEXT416((uint)(ABS(local_100.top - local_100.bottom) * 0.035)));
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar16 = fVar20 + local_100.left;
  fVar17 = local_100.top + local_100.bottom;
  fVar13 = CFont::GetHeight(false);
  pGVar7 = CText::Get(&TheText,"FEH_STA");
  CFont::PrintString(fVar16,fVar13 * -0.5 + fVar17 * 0.5,pGVar7);
  CFont::RenderFontBuffer();
  CFont::SetOrientation('\x02');
  CFont::SetFontStyle('\x02');
                    /* Begin: inline float Height(CRect * this) */
  CFont::SetScale((float)(float16)ZEXT416((uint)(ABS(local_100.top - local_100.bottom) * 0.0275)));
  sprintf(gString,"DAY_%d",(uint)CClock::CurrentDay);
  pGVar7 = CText::Get(&TheText,gString);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar16 = local_100.right - fVar20;
  fVar17 = local_100.top + local_100.bottom;
  fVar13 = CFont::GetHeight(false);
  CFont::PrintString(fVar16,fVar13 * -0.5 + fVar17 * 0.5,pGVar7);
  CFont::RenderFontBuffer();
  fVar13 = fVar20 + (float)local_128;
  fVar22 = fVar20 + local_11c;
                    /* Begin: inline float Height(CRect * this) */
  fVar23 = ABS((local_124 - fVar20) - fVar22) / (float)(int)lVar12;
  uVar18 = CONCAT44(0,fVar23 * 0.04);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar18;
  fVar20 = local_120 - fVar20;
  CFont::SetScale((float)(float16)auVar14);
  CFont::SetOrientation('\x01');
                    /* Begin: inline float Width(CRect * this) */
  fVar16 = ABS(fVar20 - fVar13);
  fVar17 = fVar16 * 0.5;
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(fVar13 + fVar17)));
  lVar11 = 0;
  do {
                    /* Begin: lexical_block_19
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_19_0
                       Unresolved local var: float fLength@[???] */
    pGVar7 = CText::Get(&TheText,local_d0[lVar11]);
    fVar20 = CFont::GetStringWidth(pGVar7,'\x01','\0');
    if (fVar17 < fVar20) {
      uVar18 = CONCAT44(0,(float)uVar18 * (fVar17 / fVar20));
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar18;
      CFont::SetScale((float)(float16)auVar15);
    }
    __s1 = pcStack_a8;
    lVar11 = lVar11 + 1;
  } while (lVar11 < lVar12);
  lVar11 = 0;
  do {
                    /* Begin: lexical_block_20
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_20_0
                       Unresolved local var: float fBarChartValue@[???]
                       Unresolved local var: float fTop@[???] */
    fVar17 = CStats::GetStatValue((UInt16)*(undefined4 *)((long)&local_f0 + lVar11 * 4));
    fVar17 = (fVar17 / 1000.0) * 100.0;
    if ((lVar11 == 5) && (iVar2 = strcasecmp(__s1,"CURWSKL"), iVar2 == 0)) {
                    /* Begin: lexical_block_20_0_0
                       Unresolved local var: float fSkillRatio@[???]
                       Unresolved local var: float fWeaponStatIncrement@[???]
                       Unresolved local var: int nWeaponStatIndex@[???] */
      iVar3 = CWeaponInfo::GetSkillStatIndex(WeaponType);
      fVar19 = (float)CStats::StatTypesInt[(long)iVar3 + 200];
      fVar21 = CStats::StatReactionValue[(long)iVar3 + -0x39];
      fVar20 = CStats::GetStatValue((UInt16)iVar3);
      fVar17 = 1.0;
      if (fVar20 <= 999.0) {
        fVar17 = ((fVar19 * fVar21) / 1000.0) *
                 (float)(int)((fVar20 + CStats::StatReactionValue[(long)iVar3 + -0x39] * 0.1) /
                             (fVar19 * fVar21));
      }
      fVar17 = fVar17 * 100.0;
    }
    fVar20 = CFont::GetHeight(false);
    fVar19 = fVar22 + (float)(int)lVar11 * fVar23 + (fVar23 - fVar20) * 0.5;
    pGVar7 = CText::Get(&TheText,local_d0[lVar11]);
    CFont::PrintString(fVar13,fVar19,pGVar7);
    fVar20 = CFont::GetHeight(false);
    CRGBA::CRGBA(aCStack_148,200,200,200,UVar8);
    CRGBA::CRGBA(aCStack_150,'\0','\0','\0','\0');
    CSprite2d::DrawBarChart
              ((float)(int)(fVar13 + fVar16 * 0.55),(float)(int)(fVar19 + 2.0),
               (uint16)(int)(fVar16 * 0.44),(uint8)(int)(fVar20 + -2.0),fVar17,'\0','\0','\x01',
               (RwRGBA)SUB84(aCStack_148,0),(RwRGBA)SUB84(aCStack_150,0));
    lVar11 = lVar11 + 1;
  } while (lVar11 < lVar12);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x489454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x489454` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x489454` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100003a5, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x489454` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x489454` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x489454` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x489454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ae, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x489454` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x489458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x489458` | **CBRANCH** | `` | `(ram, 0x489b34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x489460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x489460` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x489460` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x489464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x489464` | **CBRANCH** | `` | `(ram, 0x489480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48946c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 16 | `0x48946c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48946c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x489470` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x489470` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x489470` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x489470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b5, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x489478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 23 | `0x489478` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x489478` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100003cd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x489478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x489478` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48947c` | **BRANCH** | `` | `(ram, 0x489484, 1)` | Unconditional jump to target address |
| 28 | `0x489480` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x489484` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x489484` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x489484` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4894ac` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x83e69c, 8)` | Direct copy/assignment of a value |
| 33 | `0x4894ac` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x83e694, 8)` | Direct copy/assignment of a value |
| 34 | `0x4894c8` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x83e6ac, 8)` | Direct copy/assignment of a value |
| 35 | `0x4894c8` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x83e6a4, 8)` | Direct copy/assignment of a value |
| 36 | `0x4894e0` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x83e6bc, 8)` | Direct copy/assignment of a value |
| 37 | `0x4894e0` | **PTRSUB** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8), (const, 0x83e6b4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4894e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4894ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 40 | `0x4894f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4894f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000796, 4), (unique, 0x1000079a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4894f0` | **COPY** | `(unique, 0x10000796, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 43 | `0x4894f0` | **COPY** | `(unique, 0x1000079a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 44 | `0x489500` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0xe100000019, 8)` | Direct copy/assignment of a value |
| 45 | `0x489504` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x1500000017, 8)` | Direct copy/assignment of a value |
| 46 | `0x489504` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x1600000040, 8)` | Direct copy/assignment of a value |
| 47 | `0x489508` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 48 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x489508` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x489508` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x489508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48950c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x48950c` | **CBRANCH** | `` | `(ram, 0x489554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x489518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 62 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x489518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x489518` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x489518` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48951c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x48951c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x489520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 76 | `0x489524` | **CBRANCH** | `` | `(ram, 0x489540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x489530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 78 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x489530` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x489530` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x489530` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x489534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x489534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x489538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 92 | `0x48953c` | **CBRANCH** | `` | `(ram, 0x489b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x489540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x489540` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x489540` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x489544` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xdf, 4)` | Direct copy/assignment of a value |
| 104 | `0x489548` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e6c4, 8)` | Direct copy/assignment of a value |
| 105 | `0x48954c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x48954c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x48954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x48954c` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x48954c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x489550` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x489550` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 119 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x489554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x489554` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x489554` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x489560` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x489570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000625, 8)` | Load value from memory address |
| 132 | `0x489570` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x489570` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x489570` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x489574` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x489574` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x489574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d5, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x489578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x489578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x489578` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x489578` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x48957c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x48957c` | **CBRANCH** | `` | `(ram, 0x48958c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x489584` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e6bc, 8)` | Direct copy/assignment of a value |
| 153 | `0x489588` | **BRANCH** | `` | `(ram, 0x4895a4, 1)` | Unconditional jump to target address |
| 154 | `0x489590` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x16, 4)` | Integer subtraction |
| 155 | `0x489598` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 156 | `0x489598` | **CBRANCH** | `` | `(ram, 0x489b64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4895a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e6e4, 8)` | Direct copy/assignment of a value |
| 158 | `0x4895a4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 159 | `0x4895a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4895ac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4895ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4895b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x4895b0` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4895b0` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x100003f5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4895b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4895b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x4895b4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4895b4` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000405, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4895b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4895c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x4895c0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4895c0` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000415, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4895c0` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4895c0` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4895c0` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4895c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4895c0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x4895d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x4895d4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 180 | `0x4895d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 181 | `0x4895d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x4895dc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000324, 4)` | P-code operation |
| 183 | `0x4895dc` | **INT_ZEXT** | `(unique, 0x10000324, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x4895e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 185 | `0x4895e0` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4895e0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4895e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000425, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4895e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x4895e4` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4895e4` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x1000043d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4895e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000665, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4895e8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 193 | `0x4895f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 194 | `0x4895f4` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 195 | `0x4895f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x489618` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100007c6, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 197 | `0x489618` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x48f00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x48f00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x489618` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x489618` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x489618` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x489618` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x489618` | **CAST** | `(unique, 0x100007c6, 8)` | `(unique, 0x100007be, 8)` | Type cast without changing bit representation |
| 215 | `0x48961c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x489630` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 217 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x489630` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x489630` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x489630` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48963c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x489648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x435c0000, 4)` | Floating-point multiplication |
| 234 | `0x48964c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 235 | `0x489658` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 236 | `0x489658` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x489658` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x489658` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x489658` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x48965c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x489670` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 254 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x489670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x489670` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x489670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x489674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x489678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x48967c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x489680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x489684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x489688` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100007d6, 8), (u...` | Direct function call |
| 275 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x489688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x489688` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x489688` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x489688` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x489688` | **CAST** | `(unique, 0x100007d6, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 292 | `0x48968c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x48968c` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x48968c` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000495, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x48968c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x489690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x489690` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x489690` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100004a5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x489690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000685, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4896a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 301 | `0x4896a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 302 | `0x4896ac` | **LOAD** | `(unique, 0x100007de, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8)` | Load value from memory address |
| 303 | `0x4896ac` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4896ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4896ac` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4896ac` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| 307 | `0x4896b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x4896b0` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4896b0` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x100004c5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4896b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4896b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 312 | `0x4896b8` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 313 | `0x4896b8` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x4896bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 315 | `0x4896bc` | **CBRANCH** | `` | `(ram, 0x4896c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4896bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 317 | `0x4896c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4896c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x5020, 4)` | Floating-point addition |
| 319 | `0x4896c8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 320 | `0x4896cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 321 | `0x4896cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x4896d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4896f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 324 | `0x4896f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x48f00, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4896f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4896f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48f00, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4896f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5020, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4896f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4896f4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4896f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4896f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x48970c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 345 | `0x48970c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x48970c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x48970c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x48970c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x48970c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x48970c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x48970c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x489710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x489724` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 366 | `0x489724` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x489724` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x489724` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x489724` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x489724` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x489724` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x489724` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x489728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x48973c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 387 | `0x48973c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x48973c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x48973c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x48973c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x48973c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x48973c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x48973c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x489740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x489744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x489748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x48974c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x489750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x489754` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x100007ea, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 412 | `0x489754` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x489754` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x489754` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x489754` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x489754` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x489754` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x489754` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x489754` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x489754` | **CAST** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8)` | Type cast without changing bit representation |
| 433 | `0x48976c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffee4, 4)` | Floating-point subtraction |
| 434 | `0x489770` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 435 | `0x489774` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3d99999a, 4)` | Floating-point multiplication |
| 436 | `0x489778` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 437 | `0x489778` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x489778` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x489778` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x489778` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x489778` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x489778` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x489778` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x489780` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 457 | `0x489780` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x489780` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x489780` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x489780` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x489780` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x489780` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x489780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x489788` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 477 | `0x489788` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x489788` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x489788` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x489788` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x489788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x489788` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x489788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x48978c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 497 | `0x489790` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 498 | `0x489794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4897a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 500 | `0x4897a8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 501 | `0x4897a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4897a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4897a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4897a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4897a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4897a8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4897a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4897ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4897b0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 522 | `0x4897b0` | **SUBPIECE** | `(unique, 0x100007f2, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x4897b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4897b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4897b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4897b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4897b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4897b0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4897b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4897b0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| 543 | `0x4897b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4897c8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 545 | `0x4897c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4897c8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4897c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4897c8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4897c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4897c8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4897c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4897cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4897d0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 566 | `0x4897d0` | **SUBPIECE** | `(unique, 0x100007f6, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x4897d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4897d0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4897d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4897d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4897d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4897d0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4897d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4897d0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| 587 | `0x4897d8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 588 | `0x4897d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4897d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4897d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4897d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4897d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4897d8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4897d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4897ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point subtraction |
| 608 | `0x4897f0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 609 | `0x4897f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d0f5c29, 4)` | Floating-point multiplication |
| 610 | `0x4897f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100007fa, 4)` | Zero-extend integer to a larger bit-width |
| 611 | `0x4897f4` | **CAST** | `(unique, 0x100007fa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 612 | `0x4897f8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 613 | `0x4897f8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100007fe, 16)` | P-code operation |
| 614 | `0x4897f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4897f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4897f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4897f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4897f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4897f8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4897f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4897f8` | **CAST** | `(unique, 0x100007fe, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 634 | `0x489808` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 635 | `0x48980c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point addition |
| 636 | `0x489810` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 637 | `0x489810` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x489810` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x489810` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x489810` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x489810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x489810` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x489810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x489824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 657 | `0x489834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 658 | `0x489834` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 659 | `0x489838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000385, 8), (unique, 0x10000335, 8)` | Direct function call |
| 660 | `0x489838` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x489838` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x489838` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x489838` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x489838` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x489838` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x489838` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x489838` | **COPY** | `(unique, 0x10000335, 8)` | `(const, 0x83af81, 8)` | Direct copy/assignment of a value |
| 680 | `0x489838` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x489844` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 682 | `0x489844` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x489844` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x489844` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x489844` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x489844` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x489844` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x489844` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x489848` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 702 | `0x489848` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x489848` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x489848` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x489848` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x489848` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x489848` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x489848` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x489850` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 722 | `0x489850` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x489850` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x489850` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x489850` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x489850` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x489850` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x489850` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x489858` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 742 | `0x489858` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x489858` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x489858` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x489858` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x489858` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x489858` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x489858` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x48986c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point subtraction |
| 762 | `0x489870` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 763 | `0x489874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ce147ae, 4)` | Floating-point multiplication |
| 764 | `0x489874` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000080e, 4)` | Zero-extend integer to a larger bit-width |
| 765 | `0x489874` | **CAST** | `(unique, 0x1000080e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 766 | `0x489878` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 767 | `0x489878` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000812, 16)` | P-code operation |
| 768 | `0x489878` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x489878` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x489878` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x489878` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x489878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x489878` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x489878` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x489878` | **CAST** | `(unique, 0x10000812, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 788 | `0x48989c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000034d, 8), (unique, 0x10000345, 8),...` | Direct function call |
| 789 | `0x48989c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcbbc1e, 1)` | Zero-extend integer to a larger bit-width |
| 790 | `0x48989c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x48989c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x48989c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x48989c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x48989c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x48989c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x48989c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x48989c` | **COPY** | `(unique, 0x10000345, 8)` | `(const, 0x83e6ec, 8)` | Direct copy/assignment of a value |
| 810 | `0x48989c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4898a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000038d, 8), (unique, 0x10000355, 8)` | Direct function call |
| 812 | `0x4898a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4898a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4898a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4898a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4898a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4898a8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4898a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4898a8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x4898a8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4898bc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 834 | `0x4898c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point addition |
| 835 | `0x4898c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 836 | `0x4898c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4898c4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4898c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4898c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4898c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4898c4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4898c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4898c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 856 | `0x4898cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 857 | `0x4898cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 858 | `0x4898d8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 859 | `0x4898d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4898d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4898d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4898d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4898d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4898d8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4898d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4898dc` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 879 | `0x4898dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4898dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4898dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4898dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4898dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4898dc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4898dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4898ec` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x10000822, 4)` | Floating-point addition |
| 899 | `0x4898ec` | **CAST** | `(unique, 0x10000822, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Type cast without changing bit representation |
| 900 | `0x4898f0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (stack, 0xfffffffffffffee4, 4)` | Floating-point addition |
| 901 | `0x4898f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 902 | `0x4898fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 903 | `0x489900` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 904 | `0x489904` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point division |
| 905 | `0x489908` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 906 | `0x489908` | **PIECE** | `(register, 0x5120, 8)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 907 | `0x48990c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 908 | `0x48990c` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 909 | `0x48990c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5120, 8)` | Direct copy/assignment of a value |
| 910 | `0x489910` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 911 | `0x489914` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 912 | `0x489914` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000826, 16)` | P-code operation |
| 913 | `0x489914` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x489914` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x489914` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x489914` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x489914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x489914` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x489914` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x489914` | **CAST** | `(unique, 0x10000826, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 933 | `0x48991c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 934 | `0x48991c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x48991c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x48991c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x48991c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x48991c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x48991c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x48991c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x489920` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 954 | `0x489924` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 955 | `0x489928` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 956 | `0x48992c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 957 | `0x48992c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000836, 4)` | Zero-extend integer to a larger bit-width |
| 958 | `0x48992c` | **CAST** | `(unique, 0x10000836, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 959 | `0x489930` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 960 | `0x489930` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000083a, 16)` | P-code operation |
| 961 | `0x489930` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x489930` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x489930` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x489930` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x489930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x489930` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x489930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x489930` | **CAST** | `(unique, 0x1000083a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 981 | `0x489934` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 982 | `0x48993c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 983 | `0x48993c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x48993c` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x48993c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x48993c` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x48993c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x48993c` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x48993c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054d, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x489944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000395, 8), (register, 0x4008, 8)` | Direct function call |
| 1007 | `0x489944` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x489944` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x489944` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x489944` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x489944` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x489944` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x489944` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x489944` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x489950` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1028 | `0x489950` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x489950` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x489950` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x489950` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x489950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x489950` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x489950` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x489958` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1048 | `0x489958` | **CBRANCH** | `` | `(ram, 0x48996c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x48995c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1050 | `0x489960` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1051 | `0x489960` | **SUBPIECE** | `(register, 0x5120, 4)` | `(register, 0x5120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1052 | `0x489960` | **PIECE** | `(register, 0x5120, 8)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 1053 | `0x489964` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 1054 | `0x489964` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1055 | `0x489964` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5120, 8)` | Direct copy/assignment of a value |
| 1056 | `0x489968` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1057 | `0x489968` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000084a, 16)` | P-code operation |
| 1058 | `0x489968` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x489968` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x489968` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x489968` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x489968` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x489968` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x489968` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x489968` | **CAST** | `(unique, 0x1000084a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1078 | `0x48996c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 1079 | `0x48996c` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x48996c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x48996c` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x48996c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x48996c` | **COPY** | `(unique, 0x1000078e, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 1100 | `0x489974` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 1101 | `0x489974` | **CBRANCH** | `` | `(ram, 0x48993c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x4899b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 1103 | `0x4899b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1104 | `0x4899c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3ee147ae, 4)` | Floating-point multiplication |
| 1105 | `0x4899c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1106 | `0x4899c8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1107 | `0x4899d8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1108 | `0x4899dc` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1109 | `0x4899e4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Integer multiplication |
| 1110 | `0x4899e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1111 | `0x4899e4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4899e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4899e4` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4899e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4899e4` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x4899e4` | **INT_ADD** | `(unique, 0x10000862, 8)` | `(unique, 0x1000085a, 8), (unique, 0xda00, 8)` | Integer addition |
| 1133 | `0x4899e4` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000575, 8)` | Type cast without changing bit representation |
| 1134 | `0x4899e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000862, 8)` | Type cast without changing bit representation |
| 1135 | `0x4899e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 1136 | `0x4899e8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1137 | `0x4899e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4899e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4899e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4899e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4899e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4899e8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4899e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4899ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1157 | `0x4899f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Integer equality comparison (==) |
| 1158 | `0x4899f4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1159 | `0x4899f8` | **CBRANCH** | `` | `(ram, 0x489a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x489a04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000078e, 8), (unique, 0x1000033d, 8)` | Direct function call |
| 1161 | `0x489a04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x489a04` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x489a04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x489a04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x489a04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x489a04` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x489a04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x489a04` | **COPY** | `(unique, 0x1000033d, 8)` | `(const, 0x83e6e4, 8)` | Direct copy/assignment of a value |
| 1181 | `0x489a08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1182 | `0x489a08` | **CBRANCH** | `` | `(ram, 0x489a74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x489a10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c870, 8), (unique, 0x3b200, 4)` | Direct function call |
| 1184 | `0x489a10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x489a10` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x489a10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x489a10` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x489a10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x489a10` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x489a10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x489a1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1204 | `0x489a20` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc7, 8)` | Integer addition |
| 1205 | `0x489a28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1206 | `0x489a2c` | **LOAD** | `(unique, 0x1000086a, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1207 | `0x489a2c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x489a2c` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0xb700, 8), (const, 0xc8, 8)` | Integer addition |
| 1209 | `0x489a2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000035d, 8), (unique, 0x100005e5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x489a2c` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| 1211 | `0x489a30` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1212 | `0x489a30` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x489a30` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000036d, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x489a34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 1215 | `0x489a34` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1216 | `0x489a34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x489a34` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x489a34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x489a34` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x489a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x489a34` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x489a34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x489a40` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1236 | `0x489a44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x4479c000, 4)` | Floating-point less-than-or-equal |
| 1237 | `0x489a44` | **CBRANCH** | `` | `(ram, 0x489a70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x489a54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1239 | `0x489a58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1240 | `0x489a58` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x489a58` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000375, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x489a5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1243 | `0x489a5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1244 | `0x489a60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1245 | `0x489a64` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1246 | `0x489a68` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1247 | `0x489a6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000086e, 4)` | Floating-point multiplication |
| 1248 | `0x489a6c` | **CAST** | `(unique, 0x1000086e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1249 | `0x489a70` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1250 | `0x489a70` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x489a74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 1252 | `0x489a74` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x489a74` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x489a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x489a74` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x489a74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x489a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1274 | `0x489a7c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1275 | `0x489a80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1276 | `0x489a80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x489a80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x489a80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x489a80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x489a80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x489a80` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x489a80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x489a84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1296 | `0x489a84` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x489a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005a5, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1298 | `0x489a88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1299 | `0x489a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1300 | `0x489a94` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1301 | `0x489a98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000039d, 8), (register, 0x4008, 8)` | Direct function call |
| 1302 | `0x489a98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x489a98` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x489a98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x489a98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x489a98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x489a98` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x489a98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x489a98` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x489aa4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 1323 | `0x489aa4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x489aa4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x489aa4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x489aa4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x489aa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x489aa4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x489aa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x489aac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1343 | `0x489ab0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1344 | `0x489ab8` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1345 | `0x489abc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1346 | `0x489abc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x489abc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x489abc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x489abc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x489abc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x489abc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x489abc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x489ac4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1366 | `0x489ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x489adc` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1368 | `0x489ae0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const, 0...` | Direct function call |
| 1369 | `0x489ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x489ae0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x489ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x489ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x489ae0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x489ae0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x489ae0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x489ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x489af8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1390 | `0x489af8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x489af8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x489af8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x489af8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x489af8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x489af8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x489af8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x489b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x489b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x489b24` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 1412 | `0x489b24` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1413 | `0x489b24` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1414 | `0x489b24` | **SUBPIECE** | `(unique, 0x10000872, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1415 | `0x489b24` | **SUBPIECE** | `(unique, 0x10000876, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1416 | `0x489b24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x489b24` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x489b24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x489b24` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x489b24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x489b24` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x489b24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x489b24` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| 1436 | `0x489b24` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| 1437 | `0x489b28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 1438 | `0x489b30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 1439 | `0x489b30` | **CBRANCH** | `` | `(ram, 0x4899e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1440 | `0x489b34` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 1441 | `0x489b34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1442 | `0x489b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1443 | `0x489b60` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 1444 | `0x489b60` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1445 | `0x489b60` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 1446 | `0x489b60` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1447 | `0x489b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1448 | `0x489b64` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1449 | `0x489b68` | **BRANCH** | `` | `(ram, 0x4895ac, 1)` | Unconditional jump to target address |
| 1450 | `0x489b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1451 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x489b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x489b74` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x489b74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x489b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1463 | `0x489b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x489b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1465 | `0x489b80` | **CBRANCH** | `` | `(ram, 0x489b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1466 | `0x489b88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe5, 4)` | Direct copy/assignment of a value |
| 1467 | `0x489b8c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e6cc, 8)` | Direct copy/assignment of a value |
| 1468 | `0x489b90` | **BRANCH** | `` | `(ram, 0x48954c, 1)` | Unconditional jump to target address |
| 1469 | `0x489b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1470 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x489b9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x489b9c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x489b9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x489ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1482 | `0x489ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x489bac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e6dc, 8)` | Direct copy/assignment of a value |
| 1484 | `0x489bb0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e6d4, 8)` | Direct copy/assignment of a value |
| 1485 | `0x489bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 1486 | `0x489bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1487 | `0x489bc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000079e, 8), (unique, 0x100007a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x489bc0` | **COPY** | `(unique, 0x1000079e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1489 | `0x489bc0` | **COPY** | `(unique, 0x100007a6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1490 | `0x489bc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x489bc4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 1492 | `0x489bc4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xe6, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1170 | 3624 | 2454 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1559 | 3671 | 2112 |
| lVar11 | (register, 0x4098, 8) | ? | — | 1170 | 10774 | 9604 |
| lVar11 | (register, 0x4098, 8) | ? | — | 1116 | 3624 | 2508 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 1277 | 10775 | 9498 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 1244 | 3671 | 2427 |
| uVar10 | (register, 0x4040, 4) | ? | — | 7467 | 8538 | 1071 |
| uVar10 | (register, 0x4040, 4) | ? | — | 7464 | 7467 | 3 |
| uVar10 | (register, 0x4040, 4) | ? | — | 7465 | 7467 | 2 |
| uVar10 | (register, 0x4058, 4) | ? | — | 3491 | 7467 | 3976 |
| uVar10 | (register, 0x4060, 4) | ? | — | 3557 | 7467 | 3910 |
| fVar13 | (register, 0x5000, 4) | ? | — | 521 | 574 | 53 |
| fVar13 | (register, 0x5000, 4) | ? | — | 859 | 869 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 999 | 1000 | 1 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1040 | 1460 | 420 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 1183 | 3667 | 2484 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 293 | 3667 | 3374 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 1685 | 3667 | 1982 |
| auVar15 | (register, 0x5000, 16) | ? | — | 3864 | 10836 | 6972 |
| auVar14 | (register, 0x5000, 16) | ? | — | 3862 | 10833 | 6971 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1282 | 1283 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1417 | 7717 | 6300 |
| fVar17 | (register, 0x5020, 4) | ? | — | 4447 | 7717 | 3270 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1412 | 7717 | 6305 |
| fVar17 | (register, 0x5120, 4) | ? | — | 853 | 887 | 34 |
| fVar17 | (register, 0x5120, 4) | ? | — | 993 | 1005 | 12 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1555 | 7696 | 6141 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1298 | 7696 | 6398 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1417 | 7696 | 6279 |
| fVar17 | (register, 0x5160, 4) | ? | — | 1104 | 1152 | 48 |
| fVar16 | (register, 0x5100, 4) | ? | — | 848 | 898 | 50 |
| fVar16 | (register, 0x5100, 4) | ? | — | 988 | 1012 | 24 |
| fVar16 | (register, 0x5120, 4) | ? | — | 356 | 729 | 373 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1099 | 1237 | 138 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1383 | 10839 | 9456 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1450 | 1466 | 16 |
| uVar18 | (register, 0x5120, 8) | ? | — | 5968 | 5969 | 1 |
| uVar18 | (register, 0x5120, 8) | ? | — | 5940 | 5969 | 29 |
| uVar18 | (register, 0x5120, 8) | ? | — | 5964 | 10811 | 4847 |
| uVar18 | (register, 0x5120, 8) | ? | — | 5962 | 10809 | 4847 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1340 | 1383 | 43 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1136 | 1152 | 16 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1346 | 1396 | 50 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1432 | 1438 | 6 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1481 | 1487 | 6 |
| fVar20 | (register, 0x5160, 4) | ? | — | 716 | 1084 | 368 |
| fVar20 | (register, 0x5180, 4) | ? | — | 1084 | 1094 | 10 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 1071 | 1438 | 367 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 1045 | 1430 | 385 |
| this | (register, 0x4000, 8) | ? | — | 10677 | 10713 | 36 |
| pcStack_a8 | (unique, 0x23700, 8) | ? | — | 286 | 3352 | 3066 |
| pcStack_a8 | (unique, 0x23700, 8) | ? | — | 1681 | 3352 | 1671 |
| pcStack_a8 | (register, 0x4040, 8) | ? | — | 3352 | 9150 | 5798 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1910 | 9085 | 7175 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9085 | 9148 | 63 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9086 | 9149 | 63 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9087 | 9149 | 62 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9147 | 9149 | 2 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9147 | 9148 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9090 | 9148 | 58 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9090 | 9150 | 60 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9091 | 9150 | 59 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9091 | 9092 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9092 | 9093 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9093 | 9094 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9094 | 9095 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9095 | 9096 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9096 | 9097 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9097 | 9098 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9098 | 9099 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9099 | 9100 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9100 | 9101 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9101 | 9102 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9102 | 9103 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9103 | 9104 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9104 | 9105 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9105 | 9106 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9106 | 9107 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9107 | 9108 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9108 | 9109 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9109 | 9110 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9110 | 9111 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9111 | 9112 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9112 | 9113 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9113 | 9114 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9114 | 9115 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9115 | 9116 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9116 | 9117 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9117 | 9118 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9118 | 9119 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9119 | 9120 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9120 | 9121 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9121 | 9122 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9122 | 9123 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9123 | 9124 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9124 | 9146 | 22 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9125 | 9146 | 21 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9125 | 9126 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9126 | 9145 | 19 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9127 | 9145 | 18 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9144 | 10812 | 1668 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9128 | 9144 | 16 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9128 | 9142 | 14 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9129 | 9142 | 13 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9130 | 9131 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9131 | 9142 | 11 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9132 | 9142 | 10 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9132 | 9133 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9133 | 9134 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9134 | 9135 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9135 | 9136 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9136 | 9137 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9137 | 9138 | 1 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9138 | 9144 | 6 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9088 | 9147 | 59 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 9089 | 9147 | 58 |
| __s1 | (unique, 0x1000078e, 8) | ? | — | 1308 | 10812 | 9504 |
| WeaponType | (unique, 0x3b200, 4) | ? | — | 1315 | 2065 | 750 |
| WeaponType | (unique, 0x10000796, 4) | ? | — | 2065 | 10813 | 8748 |
| WeaponType | (unique, 0x1000079a, 4) | ? | — | 2065 | 10814 | 8749 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1308 | 1309 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 1748 | 1758 | 10 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 73 | 10682 | 10609 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1315 | 2725 | 1410 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 279 | 280 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 205 | 206 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 212 | 10684 | 10472 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 231 | 10685 | 10454 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1691 | 10747 | 9056 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1721 | 10748 | 9027 |
| UVar8 | (register, 0x4020, 1) | ? | — | 391 | 3044 | 2653 |
| UVar8 | (register, 0x4020, 1) | ? | — | 754 | 3052 | 2298 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 890 | 898 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 966 | 1012 | 46 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1131 | 1136 | 5 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1452 | 1460 | 8 |
| eVar9 | (unique, 0x48f00, 4) | ? | — | 86 | 7451 | 7365 |
| eVar9 | (register, 0x4040, 4) | ? | — | 183 | 10814 | 10631 |
| eVar9 | (register, 0x4040, 4) | ? | — | 7451 | 7452 | 1 |
| alpha | (register, 0x4020, 1) | ? | — | 437 | 3046 | 2609 |
| local_120 | (unique, 0x48f00, 4) | ? | — | 535 | 8142 | 7607 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8142 | 8143 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8143 | 8144 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8144 | 8145 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8145 | 8146 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8146 | 8147 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8147 | 8148 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8148 | 8149 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8149 | 8150 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8150 | 8151 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8151 | 8152 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8152 | 8153 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8153 | 8154 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8154 | 8155 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8155 | 8156 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8156 | 8157 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8157 | 8158 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8158 | 8159 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8159 | 8160 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8160 | 8161 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8161 | 8162 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8162 | 8163 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8163 | 8164 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8164 | 8165 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8165 | 8166 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8166 | 8167 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1084 | 8168 | 7084 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8168 | 8169 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8169 | 8170 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8170 | 8192 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8171 | 8192 | 21 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8171 | 8172 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8172 | 8191 | 19 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8173 | 8191 | 18 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8190 | 8192 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8174 | 8190 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8174 | 8188 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8175 | 8188 | 13 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8176 | 8177 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8177 | 8188 | 11 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8178 | 8188 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8178 | 8179 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8179 | 8180 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8180 | 8181 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8181 | 8182 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8182 | 8183 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8183 | 8184 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8184 | 8190 | 6 |
| local_11c | (register, 0x5020, 4) | ? | — | 564 | 8210 | 7646 |
| local_11c | (register, 0x5020, 4) | ? | — | 564 | 7531 | 6967 |
| local_11c | (register, 0x5020, 4) | ? | — | 537 | 7531 | 6994 |
| local_11c | (register, 0x5020, 4) | ? | — | 7531 | 7532 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8210 | 8211 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8211 | 8212 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8212 | 8213 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8213 | 8214 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 706 | 8215 | 7509 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8215 | 8216 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8216 | 8217 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8217 | 8218 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8218 | 8219 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8219 | 8220 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8220 | 8221 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8221 | 8222 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8222 | 8223 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8223 | 8224 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8224 | 8225 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8225 | 8226 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8226 | 8227 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8227 | 8228 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8228 | 8229 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8229 | 8230 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8230 | 8231 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8231 | 8232 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8232 | 8233 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8233 | 8234 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8234 | 8235 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1045 | 8236 | 7191 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8236 | 8237 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8237 | 8238 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8238 | 8260 | 22 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8239 | 8260 | 21 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8239 | 8240 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8240 | 8259 | 19 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8241 | 8259 | 18 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8258 | 8260 | 2 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8242 | 8258 | 16 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8242 | 8256 | 14 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8243 | 8256 | 13 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8244 | 8245 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8245 | 8256 | 11 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8246 | 8256 | 10 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8246 | 8247 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8247 | 8248 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8248 | 8249 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8249 | 8250 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8250 | 8251 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8251 | 8252 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8252 | 8258 | 6 |
| local_128 | (unique, 0x48f00, 4) | ? | — | 8006 | 10823 | 2817 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8006 | 8007 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8007 | 8008 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8008 | 8009 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8009 | 8010 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8010 | 8011 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8011 | 8012 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8012 | 8013 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8013 | 8014 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8014 | 8015 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8015 | 8016 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8016 | 8017 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8017 | 8018 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8018 | 8019 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8019 | 8020 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8020 | 8021 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8021 | 8022 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8022 | 8023 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8023 | 8024 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8024 | 8025 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8025 | 8026 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8026 | 8027 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8027 | 8028 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8028 | 8029 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8029 | 8030 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8030 | 8031 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8031 | 10832 | 2801 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8032 | 8033 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8033 | 8034 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8034 | 8056 | 22 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8035 | 8056 | 21 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8035 | 8036 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8036 | 8055 | 19 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8037 | 8055 | 18 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8054 | 8056 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8038 | 8054 | 16 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8038 | 8052 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8039 | 8052 | 13 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8040 | 8041 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8041 | 8052 | 11 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8042 | 8052 | 10 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8042 | 8043 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8043 | 8044 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8044 | 8045 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8045 | 8046 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8046 | 8047 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8047 | 8048 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 8048 | 8054 | 6 |
| local_124 | (register, 0x5000, 4) | ? | — | 575 | 8074 | 7499 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8074 | 8075 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8075 | 8076 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8076 | 8077 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8077 | 8078 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 706 | 8079 | 7373 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8079 | 8080 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8080 | 8081 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8081 | 8082 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8082 | 8083 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8083 | 8084 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8084 | 8085 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8085 | 8086 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8086 | 8087 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8087 | 8088 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8088 | 8089 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8089 | 8090 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8090 | 8091 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8091 | 8092 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8092 | 8093 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8093 | 8094 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8094 | 8095 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8095 | 8096 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8096 | 8097 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8097 | 8098 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8098 | 8099 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1050 | 8100 | 7050 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8100 | 8101 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8101 | 8102 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8102 | 8124 | 22 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8103 | 8124 | 21 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8103 | 8104 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8104 | 8123 | 19 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8105 | 8123 | 18 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8122 | 8124 | 2 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8106 | 8122 | 16 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8106 | 8120 | 14 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8107 | 8120 | 13 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8108 | 8109 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8109 | 8120 | 11 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8110 | 8120 | 10 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8110 | 8111 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8111 | 8112 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8112 | 8113 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8113 | 8114 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8114 | 8115 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8115 | 8116 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 8116 | 8122 | 6 |
| local_100 | (unique, 0x48f00, 4) | ? | — | 351 | 8273 | 7922 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8273 | 8274 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8274 | 8275 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8275 | 8276 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8276 | 8277 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8277 | 8278 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8278 | 8279 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8279 | 8280 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8280 | 8281 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8281 | 8282 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8282 | 8283 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8283 | 8284 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8284 | 8285 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8285 | 8286 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8286 | 8287 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8287 | 8288 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8288 | 8289 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8289 | 8290 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8290 | 8291 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 848 | 8292 | 7444 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8292 | 8293 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8293 | 8294 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8294 | 8295 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8295 | 8296 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8296 | 8297 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8297 | 8298 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8298 | 8299 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8299 | 8300 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8300 | 8301 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8301 | 8302 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8302 | 8303 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8303 | 8304 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8304 | 8305 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8305 | 8306 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8306 | 8328 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8307 | 8328 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8307 | 8308 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8308 | 8327 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8309 | 8327 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8326 | 8328 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8310 | 8326 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8310 | 8324 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8311 | 8324 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8312 | 8313 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8313 | 8324 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8314 | 8324 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8314 | 8315 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8315 | 8316 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8316 | 8317 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8317 | 8318 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8318 | 8319 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8319 | 8320 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 8320 | 8326 | 6 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1913 | 8609 | 6696 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8609 | 8672 | 63 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8610 | 8673 | 63 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8611 | 8673 | 62 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8671 | 8673 | 2 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8671 | 8672 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8614 | 8672 | 58 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8614 | 8615 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8615 | 8616 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8616 | 8617 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8617 | 8618 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8618 | 8619 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8619 | 8620 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8620 | 8621 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8621 | 8622 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8622 | 8623 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8623 | 8624 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8624 | 8625 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8625 | 8626 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8626 | 8627 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8627 | 8628 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8628 | 8629 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8629 | 8630 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8630 | 8631 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8631 | 8632 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8632 | 8633 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8633 | 8634 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8634 | 8635 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8635 | 8636 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8636 | 8637 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8637 | 8638 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8638 | 8639 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8639 | 8640 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8640 | 8641 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8641 | 8642 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8642 | 8643 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8643 | 8644 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8644 | 8645 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8645 | 8646 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8646 | 8647 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8647 | 8648 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8648 | 8670 | 22 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8649 | 8670 | 21 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8649 | 8650 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8650 | 8669 | 19 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8651 | 8669 | 18 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8668 | 8670 | 2 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8652 | 8668 | 16 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8652 | 8666 | 14 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8653 | 8666 | 13 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8654 | 8655 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8655 | 8666 | 11 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8656 | 8666 | 10 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8656 | 8657 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8657 | 8658 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8658 | 8659 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8659 | 8660 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8660 | 8661 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8661 | 8662 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8662 | 8668 | 6 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8612 | 8671 | 59 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 8613 | 8671 | 58 |
| local_d0 | (unique, 0x23700, 8) | ? | — | 252 | 3421 | 3169 |
| local_d0 | (unique, 0x23700, 8) | ? | — | 1712 | 3421 | 1709 |
| local_d0 | (unique, 0x3b500, 8) | ? | — | 2066 | 3421 | 1355 |
| local_d0 | (unique, 0x1000079e, 8) | ? | — | 2066 | 10815 | 8749 |
| local_d0 | (unique, 0x100007a6, 8) | ? | — | 2066 | 10816 | 8750 |
| local_d0 | (register, 0x4048, 8) | ? | — | 3421 | 8877 | 5456 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 1904 | 8813 | 6909 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8813 | 8877 | 64 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8814 | 8815 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8815 | 8816 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8818 | 8877 | 59 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8818 | 8819 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8819 | 8820 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8820 | 8821 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8821 | 8822 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8822 | 8823 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8823 | 8824 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8824 | 8825 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8825 | 8826 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8826 | 8827 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8827 | 8828 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8828 | 8829 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8829 | 8830 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8830 | 8831 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8831 | 8832 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8832 | 8833 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8833 | 8834 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8834 | 8835 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8835 | 8836 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8836 | 8837 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8837 | 8838 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8838 | 8839 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8839 | 8840 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8840 | 8841 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8841 | 8842 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8842 | 8843 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8843 | 8844 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8844 | 8845 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8845 | 8846 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8846 | 8847 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8847 | 8848 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8848 | 8849 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8849 | 8850 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8850 | 8851 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8851 | 8852 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8852 | 8874 | 22 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8853 | 8874 | 21 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8853 | 8854 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | ? | — | 8854 | 8873 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetVitalStats * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (register, 0x4098, 8) | 0x48993c | PTRADD@0x48993c, INT_ADD@0x48996c |
| lVar11 | (register, 0x40d8, 8) | 0x4899e4 | INT_MULT@0x4899e4, INT_EQUAL@0x4899f0, SUBPIECE@0x489a74, PTRADD@0x489a84, INT_ADD@0x48... |
| uVar10 | (register, 0x4040, 4) | 0x48954c | PIECE@0x489550 |
| lVar12 | (register, 0x40d0, 8) | 0x4895ac | SUBPIECE@0x4896b8, INT_SLESS@0x489974, INT_SLESS@0x489b30 |
| fVar17 | (register, 0x5020, 4) | 0x489a70 | FLOAT_MULT@0x489a70 |
| fVar17 | (register, 0x5140, 4) | 0x489a74 | CALL@0x489b24 |
| uVar18 | (register, 0x5120, 8) | 0x48996c | MULTIEQUAL@0x48993c |
| uVar18 | (register, 0x5120, 8) | 0x48993c | SUBPIECE@0x489960, MULTIEQUAL@0x48996c |
| pcStack_a8 | (register, 0x4040, 8) | 0x4895a4 | MULTIEQUAL@0x4895ac |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x489540 | MULTIEQUAL@0x48954c |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x48954c | MULTIEQUAL@0x489554 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x489554 | INDIRECT@0x489578 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x4895ac | INDIRECT@0x489618 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x48993c | INDIRECT@0x489944 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x48996c | MULTIEQUAL@0x48993c, COPY@0x48996c, MULTIEQUAL@0x4899e4 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x4899e4 | INDIRECT@0x4899e8 |
| pcStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x489a74 | INDIRECT@0x489a80 |
| WeaponType | (unique, 0x3b200, 4) | 0x4894f0 | INT_SUB@0x489590, CALL@0x489a10 |
| eVar9 | (register, 0x4040, 4) | 0x489484 | INT_NOTEQUAL@0x4894e8, COPY@0x4894f0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x48993c | INDIRECT@0x489944 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x489a74 | INDIRECT@0x489a80 |
| local_11c | (register, 0x5020, 4) | 0x4896c0 | FLOAT_ADD@0x4896c4 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x48993c | INDIRECT@0x489944 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x489a74 | INDIRECT@0x489a80 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x48993c | INDIRECT@0x489944 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x489a74 | INDIRECT@0x489a80 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x48993c | INDIRECT@0x489944 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x489a74 | INDIRECT@0x489a80 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x48993c | INDIRECT@0x489944 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x489a74 | INDIRECT@0x489a80 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x489540 | MULTIEQUAL@0x48954c |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x48954c | MULTIEQUAL@0x489554 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x489554 | INDIRECT@0x489578 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x48993c | INDIRECT@0x489944 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x4899e4 | INDIRECT@0x4899e8 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x489a74 | INDIRECT@0x489a80 |
| local_d0 | (unique, 0x3b500, 8) | 0x489bc0 | MULTIEQUAL@0x48954c, MULTIEQUAL@0x48954c |
| local_d0 | (register, 0x4048, 8) | 0x48954c | MULTIEQUAL@0x489554 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | 0x489554 | INDIRECT@0x489578 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | 0x48993c | INDIRECT@0x489944 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_d0 | (stack, 0xffffffffffffff38, 8) | 0x489a74 | INDIRECT@0x489a80 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x489540 | MULTIEQUAL@0x48954c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x48954c | SUBPIECE@0x489550 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x489554 | INDIRECT@0x489578 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x48993c | INDIRECT@0x489944 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x489a74 | INDIRECT@0x489a80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x489540 | MULTIEQUAL@0x48954c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x48954c | MULTIEQUAL@0x489554 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x489554 | INDIRECT@0x489578 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x48993c | INDIRECT@0x489944 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x489a74 | INDIRECT@0x489a80 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x489540 | MULTIEQUAL@0x48954c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x48954c | MULTIEQUAL@0x489554 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x489554 | INDIRECT@0x489578 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x48993c | INDIRECT@0x489944 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x48996c | MULTIEQUAL@0x48993c, MULTIEQUAL@0x4899e4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4899e4 | INDIRECT@0x4899e8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x489a74 | INDIRECT@0x489a80 |

### SSA Def-Use Graph

Nodes: 704 | Edges: 1544

## Decompiler AST

Nodes: 3025 | Edges: 3024

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x489420 | — |
| block_1 | BlockNode | B1 | 0x489b34 | — |
| block_2 | BlockNode | B2 | 0x48945c | — |
| block_3 | BlockNode | B3 | 0x489480 | — |
| block_4 | BlockNode | B4 | 0x489468 | — |
| block_5 | BlockNode | B5 | 0x489484 | — |
| block_6 | BlockNode | B6 | 0x4894f0 | — |
| block_7 | BlockNode | B7 | 0x4894f0 | — |
| block_8 | BlockNode | B8 | 0x489510 | — |
| block_9 | BlockNode | B9 | 0x489528 | — |
| block_10 | BlockNode | B10 | 0x489540 | — |
| block_11 | BlockNode | B11 | 0x489b6c | — |
| block_12 | BlockNode | B12 | 0x489b94 | — |
| block_13 | BlockNode | B13 | 0x489bc0 | — |
| block_14 | BlockNode | B14 | 0x489bc0 | — |
| block_15 | BlockNode | B15 | 0x489bc4 | — |
| block_16 | BlockNode | B16 | 0x489b84 | — |
| block_17 | BlockNode | B17 | 0x48954c | — |
| block_18 | BlockNode | B18 | 0x489554 | — |
| block_19 | BlockNode | B19 | 0x48958c | — |
| block_20 | BlockNode | B20 | 0x48959c | — |
| block_21 | BlockNode | B21 | 0x489b64 | — |
| block_22 | BlockNode | B22 | 0x489580 | — |
| block_23 | BlockNode | B23 | 0x4895a4 | — |
| block_24 | BlockNode | B24 | 0x4895ac | — |
| block_25 | BlockNode | B25 | 0x4896bc | — |
| block_26 | BlockNode | B26 | 0x4896c0 | — |
| block_27 | BlockNode | B27 | 0x48993c | — |
| block_28 | BlockNode | B28 | 0x48995c | — |
| block_29 | BlockNode | B29 | 0x48996c | — |
| block_30 | BlockNode | B30 | 0x489978 | — |
| block_31 | BlockNode | B31 | 0x4899e4 | — |
| block_32 | BlockNode | B32 | 0x4899fc | — |
| block_33 | BlockNode | B33 | 0x489a0c | — |
| block_34 | BlockNode | B34 | 0x489a48 | — |
| block_35 | BlockNode | B35 | 0x489a70 | — |
| block_36 | BlockNode | B36 | 0x489a74 | — |
| block_37 | BlockNode | B37 | 0x489b34 | — |
| stmt_0 | StmtNode | load | 0x489454 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x489454 | 1 |
| expr_3 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x489454 | 2 |
| expr_5 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100003a5, 8), (const, 0x55, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x489454 | 3 |
| expr_7 | ExprNode | (unique, 0x100006bd, 8) (unique, 0x100005f5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x489454 | 4 |
| expr_9 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x100006bd, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x489454 | 5 |
| expr_11 | ExprNode | (unique, 0x1000075d, 8) (unique, 0x1000072d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x489454 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007ae, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x489454 | 7 |
| expr_15 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x1000075d, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x489458 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x489458 | 9 |
| expr_19 | ExprNode | None (ram, 0x489b34, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x489460 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x489460 | 11 |
| expr_23 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x489460 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x489464 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x489464 | 14 |
| expr_29 | ExprNode | None (ram, 0x489480, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x48946c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48946c | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48946c | 17 |
| expr_35 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | load | 0x489470 | 18 |
| expr_37 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x489470 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x489470 | 20 |
| expr_41 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x489470 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b5, 8), (const, 0x8dc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x489478 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000073d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x489478 | 23 |
| expr_47 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x489478 | 24 |
| expr_49 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100003cd, 8), (const, 0x730, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x489478 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x489478 | 26 |
| expr_53 | ExprNode | (unique, 0x1000073d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x48947c | 27 |
| expr_55 | ExprNode | None (ram, 0x489484, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x489480 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x489484 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x489484 | 30 |
| expr_61 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x489484 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4894ac | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x83e69c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4894ac | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff30, 8) (const, 0x83e694, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4894c8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 8) (const, 0x83e6ac, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4894c8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x83e6a4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4894e0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x83e6bc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4894e0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8), (const, 0x83e6b4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4894e8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4894ec | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (const, 0x1c, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4894f0 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4894f0 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000796, 4), (unique, 0x1000079a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4894f0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000796, 4) (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4894f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000079a, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x489500 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0xe100000019, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x489504 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0x1500000017, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x489504 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x1600000040, 8) | — | — |
| stmt_94 | StmtNode | call | 0x489508 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_96 | StmtNode | assignment | 0x489508 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xcd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x489508 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xcd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x489508 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xcd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x489508 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xcd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x489508 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xcd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x489508 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x489508 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xcd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x489508 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x489508 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xcd, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x489508 | 57 |
| expr_115 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0xcd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x489508 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48950c | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x48950c | 60 |
| expr_121 | ExprNode | None (ram, 0x489554, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x489518 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_124 | StmtNode | assignment | 0x489518 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xd4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x489518 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xd4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x489518 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xd4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x489518 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xd4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x489518 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xd4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x489518 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x489518 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xd4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x489518 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x489518 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x489518 | 71 |
| expr_143 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0xd4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x489518 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd4, 4) | — | — |
| stmt_146 | StmtNode | load | 0x48951c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48951c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x489520 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x489524 | 76 |
| expr_153 | ExprNode | None (ram, 0x489540, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x489530 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_156 | StmtNode | assignment | 0x489530 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x489530 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xe7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x489530 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x489530 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xe7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x489530 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xe7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x489530 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x489530 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xe7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x489530 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x489530 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xe7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x489530 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0xe7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x489530 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe7, 4) | — | — |
| stmt_178 | StmtNode | load | 0x489534 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x489534 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x489538 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x48953c | 92 |
| expr_185 | ExprNode | None (ram, 0x489b6c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x489540 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x489540 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x489540 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x489540 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x489540 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x489540 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x489540 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x489540 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x489540 | 101 |
| expr_203 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x489540 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x489544 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (const, 0xdf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x489548 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (const, 0x83e6c4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48954c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x48954c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x48954c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x48954c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x48954c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x48954c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x48954c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x48954c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x48954c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x48954c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x48954c | 115 |
| expr_231 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)... | — | — |
| stmt_232 | StmtNode | assignment | 0x48954c | 116 |
| expr_233 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_234 | StmtNode | assignment | 0x489550 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x489550 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff10, 8) (register, 0x4040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x489554 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x489554 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x489554 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x489554 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x489554 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (register, 0x4... | — | — |
| stmt_248 | StmtNode | assignment | 0x489554 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x489554 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x489554 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x489554 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x489554 | 128 |
| expr_257 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x489554 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x489560 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_262 | StmtNode | load | 0x489570 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000625, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x489570 | 132 |
| expr_265 | ExprNode | (unique, 0x1000037d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x489570 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x489570 | 134 |
| expr_269 | ExprNode | (unique, 0x10000625, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x489574 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x489574 | 136 |
| expr_273 | ExprNode | (unique, 0x100006d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x489574 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006d5, 8), (const, 0x538, 8) | — | — |
| stmt_276 | StmtNode | call | 0x489578 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x489578 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x117, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x489578 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x117, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x489578 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x117, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x489578 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x117, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x489578 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x117, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x489578 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x117, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x489578 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x117, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x489578 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x117, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x489578 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x117, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x489578 | 148 |
| expr_297 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x117, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x489578 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x117, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48957c | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x48957c | 151 |
| expr_303 | ExprNode | None (ram, 0x48958c, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x489584 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (const, 0x83e6bc, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x489588 | 153 |
| expr_307 | ExprNode | None (ram, 0x4895a4, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x489590 | 154 |
| expr_309 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3b200, 4), (const, 0x16, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x489598 | 155 |
| expr_311 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 4), (unique, 0x78c00, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x489598 | 156 |
| expr_313 | ExprNode | None (ram, 0x489b64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4895a0 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (const, 0x83e6e4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4895a4 | 158 |
| expr_317 | ExprNode | (register, 0x40d0, 8) (const, 0x6, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4895a4 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4895ac | 160 |
| expr_321 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4895ac | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_324 | StmtNode | load | 0x4895b0 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4895b0 | 163 |
| expr_327 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4895b0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x100003f5, 8), (const, 0x2c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4895b0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062d, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4895b4 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4895b4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4895b4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000405, 8), (const, 0x2c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4895b4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063d, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4895c0 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4895c0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4895c0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000415, 8), (const, 0x55, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4895c0 | 173 |
| expr_347 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x1000064d, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4895c0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x100006f5, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4895c0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x1000074d, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4895c0 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007b6, 8), (const, 0x3, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4895c0 | 177 |
| expr_355 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x1000076d, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4895d0 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4895d4 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4895d8 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4895d8 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4895dc | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (unique, 0x10000324, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4895dc | 183 |
| expr_367 | ExprNode | (unique, 0x10000324, 4) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | load | 0x4895e0 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000435, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4895e0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4895e0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000435, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4895e0 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000425, 8), (const, 0x2c, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4895e4 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4895e4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4895e4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000665, 8) (unique, 0x1000043d, 8), (const, 0x2c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4895e4 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000665, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4895e8 | 192 |
| expr_385 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4895f0 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42f00000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4895f4 | 194 |
| expr_389 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4895f8 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x489618 | 196 |
| expr_393 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100007c6, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x489618 | 197 |
| expr_395 | ExprNode | (register, 0x4020, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x489618 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff00, 4) (unique, 0x48f00, 4), (const, 0x187, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x489618 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff04, 4) (register, 0x5020, 4), (const, 0x187, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x489618 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x48f00, 4), (const, 0x187, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x489618 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff0c, 4) (register, 0x5000, 4), (const, 0x187, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x489618 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x187, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x489618 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x187, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x489618 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x187, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x489618 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x187, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x489618 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x187, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x489618 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x187, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x489618 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x187, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x489618 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x187, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x489618 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x187, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x489618 | 211 |
| expr_423 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x187, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x489618 | 212 |
| expr_425 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x187, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x489618 | 213 |
| expr_427 | ExprNode | (unique, 0x100007be, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x489618 | 214 |
| expr_429 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100007be, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x48961c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x489630 | 216 |
| expr_433 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_434 | StmtNode | assignment | 0x489630 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x197, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x489630 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x197, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x489630 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x197, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x489630 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x197, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x489630 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x197, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x489630 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x197, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x489630 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x197, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x489630 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x197, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x489630 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x197, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x489630 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x197, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x489630 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x197, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x489630 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x197, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x489630 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x197, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x489630 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x489454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x489454 | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x489454 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x55, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100003a5, 8), (const, 0x55, 8) | inferred |
| 3 | 0x489454 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x489454 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 5 | 0x489454 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x1000075d, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x489454 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ae, 8), (const, 0x3, 8) | inferred |
| 7 | 0x489454 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x0, 4)) | (unique, 0x100007ae, 8) | (unique, 0x1000075d, 8), (const, 0x0, 4) | inferred |
| 8 | 0x489458 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x489458 | if ((unique, 0x31500, 1)) goto (ram, 0x489b34, 1) |  | (ram, 0x489b34, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x489460 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 11 | 0x489460 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x44, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x44, 4) | inferred |
| 12 | 0x489460 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x44, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x44, 4) | inferred |
| 13 | 0x489464 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x489464 | if ((unique, 0x31600, 1)) goto (ram, 0x489480, 1) |  | (ram, 0x489480, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x48946c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 16 | 0x48946c | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x49, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x49, 4) | inferred |
| 17 | 0x48946c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x49, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x49, 4) | inferred |
| 18 | 0x489470 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x489470 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x489470 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x489470 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b5, 8), (const, 0x8dc, 8) | inferred |
| 22 | 0x489478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000073d, 8) | exact |
| 23 | 0x489478 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x489478 | (unique, 0x10000615, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x730, 8)) | (unique, 0x10000615, 8) | (unique, 0x100003cd, 8), (const, 0x730, 8) | inferred |
| 25 | 0x489478 | (unique, 0xc000, 8) = ptradd((unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x489478 | (unique, 0x1000073d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x48947c | branch((ram, 0x489484, 1)) |  | (ram, 0x489484, 1) | inferred |
| 28 | 0x489480 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x489484 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x489484 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 31 | 0x489484 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 32 | 0x4894ac | (stack, 0xffffffffffffff38, 8) = copy((const, 0x83e69c, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x83e69c, 8) | inferred |
| 33 | 0x4894ac | (stack, 0xffffffffffffff30, 8) = copy((const, 0x83e694, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0x83e694, 8) | inferred |
| 34 | 0x4894c8 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x83e6ac, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x83e6ac, 8) | inferred |
| 35 | 0x4894c8 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x83e6a4, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x83e6a4, 8) | inferred |
| 36 | 0x4894e0 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x83e6bc, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x83e6bc, 8) | inferred |
| 37 | 0x4894e0 | (stack, 0xffffffffffffff50, 8) = ptrsub((const, 0x0, 8), (const, 0x83e6b4, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8), (const, 0x83e6b4, 8) | inferred |
| 38 | 0x4894e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x20, 4) | inferred |
| 39 | 0x4894ec | (register, 0x4048, 4) = copy((const, 0x1c, 4)) | (register, 0x4048, 4) | (const, 0x1c, 4) | inferred |
| 40 | 0x4894f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4894f0 | (unique, 0x3b200, 4) = phi((unique, 0x10000796, 4), (unique, 0x1000079a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000796, 4), (unique, 0x1000079a, 4) | inferred |
| 42 | 0x4894f0 | (unique, 0x10000796, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000796, 4) | (register, 0x4048, 4) | inferred |
| 43 | 0x4894f0 | (unique, 0x1000079a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000079a, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x489500 | (stack, 0xffffffffffffff20, 8) = copy((const, 0xe100000019, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0xe100000019, 8) | inferred |
| 45 | 0x489504 | (stack, 0xffffffffffffff18, 8) = copy((const, 0x1500000017, 8)) | (stack, 0xffffffffffffff18, 8) | (const, 0x1500000017, 8) | inferred |
| 46 | 0x489504 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x1600000040, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x1600000040, 8) | inferred |
| 47 | 0x489508 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 48 | 0x489508 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xcd, 4) | inferred |
| 49 | 0x489508 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xcd, 4) | inferred |
| 50 | 0x489508 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xcd, 4) | inferred |
| 51 | 0x489508 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xcd, 4) | inferred |
| 52 | 0x489508 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xcd, 4) | inferred |
| 53 | 0x489508 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | inferred |
| 54 | 0x489508 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xcd, 4) | inferred |
| 55 | 0x489508 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcd, 4) | inferred |
| 56 | 0x489508 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xcd, 4) | inferred |
| 57 | 0x489508 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0xcd, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0xcd, 4) | inferred |
| 58 | 0x489508 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 59 | 0x48950c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x48950c | if ((unique, 0x31600, 1)) goto (ram, 0x489554, 1) |  | (ram, 0x489554, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x489518 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 62 | 0x489518 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd4, 4) | inferred |
| 63 | 0x489518 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xd4, 4) | inferred |
| 64 | 0x489518 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd4, 4) | inferred |
| 65 | 0x489518 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd4, 4) | inferred |
| 66 | 0x489518 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xd4, 4) | inferred |
| 67 | 0x489518 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd4, 4) | inferred |
| 68 | 0x489518 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd4, 4) | inferred |
| 69 | 0x489518 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd4, 4) | inferred |
| 70 | 0x489518 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd4, 4) | inferred |
| 71 | 0x489518 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0xd4, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0xd4, 4) | inferred |
| 72 | 0x489518 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd4, 4) | inferred |
| 73 | 0x48951c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x48951c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 75 | 0x489520 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 76 | 0x489524 | if ((register, 0x108, 1)) goto (ram, 0x489540, 1) |  | (ram, 0x489540, 1), (register, 0x108, 1) | inferred |
| 77 | 0x489530 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 78 | 0x489530 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe7, 4) | inferred |
| 79 | 0x489530 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe7, 4) | inferred |
| 80 | 0x489530 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe7, 4) | inferred |
| 81 | 0x489530 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe7, 4) | inferred |
| 82 | 0x489530 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xe7, 4) | inferred |
| 83 | 0x489530 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe7, 4) | inferred |
| 84 | 0x489530 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xe7, 4) | inferred |
| 85 | 0x489530 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe7, 4) | inferred |
| 86 | 0x489530 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe7, 4) | inferred |
| 87 | 0x489530 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0xe7, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0xe7, 4) | inferred |
| 88 | 0x489530 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe7, 4) | inferred |
| 89 | 0x489534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x489534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 91 | 0x489538 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 92 | 0x48953c | if ((register, 0x108, 1)) goto (ram, 0x489b6c, 1) |  | (ram, 0x489b6c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x489540 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 94 | 0x489540 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 95 | 0x489540 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 96 | 0x489540 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 97 | 0x489540 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 98 | 0x489540 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 99 | 0x489540 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 100 | 0x489540 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 101 | 0x489540 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 102 | 0x489540 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 103 | 0x489544 | (register, 0x4040, 4) = copy((const, 0xdf, 4)) | (register, 0x4040, 4) | (const, 0xdf, 4) | inferred |
| 104 | 0x489548 | (unique, 0x23700, 8) = copy((const, 0x83e6c4, 8)) | (unique, 0x23700, 8) | (const, 0x83e6c4, 8) | inferred |
| 105 | 0x48954c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8), (... | inferred |
| 106 | 0x48954c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4060, 4), (register, 0x4058, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4060, 4)... | inferred |
| 107 | 0x48954c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 108 | 0x48954c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 109 | 0x48954c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 110 | 0x48954c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 111 | 0x48954c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 112 | 0x48954c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 113 | 0x48954c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 114 | 0x48954c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 115 | 0x48954c | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0... | inferred |
| 116 | 0x48954c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 117 | 0x489550 | (stack, 0xffffffffffffff10, 4) = subpiece((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 118 | 0x489550 | (stack, 0xffffffffffffff10, 8) = piece((register, 0x4040, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 8) | (register, 0x4040, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 119 | 0x489554 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 120 | 0x489554 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 121 | 0x489554 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 122 | 0x489554 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 123 | 0x489554 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (register, 0x4048, 8) | inferred |
| 124 | 0x489554 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 125 | 0x489554 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 126 | 0x489554 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 127 | 0x489554 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 128 | 0x489554 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 129 | 0x489554 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 130 | 0x489560 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 131 | 0x489570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000625, 8) | exact |
| 132 | 0x489570 | (unique, 0x1000037d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000037d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 133 | 0x489570 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 134 | 0x489570 | (unique, 0x10000625, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 135 | 0x489574 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x489574 | (unique, 0x100006d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x489574 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d5, 8), (const, 0x538, 8) | inferred |
| 138 | 0x489578 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x489578 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x117, 4) | inferred |
| 140 | 0x489578 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x117, 4) | inferred |
| 141 | 0x489578 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x117, 4) | inferred |
| 142 | 0x489578 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x117, 4) | inferred |
| 143 | 0x489578 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x117, 4) | inferred |
| 144 | 0x489578 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x117, 4) | inferred |
| 145 | 0x489578 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x117, 4) | inferred |
| 146 | 0x489578 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x117, 4) | inferred |
| 147 | 0x489578 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x117, 4) | inferred |
| 148 | 0x489578 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x117, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x117, 4) | inferred |
| 149 | 0x489578 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x117, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x117, 4) | inferred |
| 150 | 0x48957c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x48957c | if ((unique, 0x31600, 1)) goto (ram, 0x48958c, 1) |  | (ram, 0x48958c, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x489584 | (unique, 0x23700, 8) = copy((const, 0x83e6bc, 8)) | (unique, 0x23700, 8) | (const, 0x83e6bc, 8) | inferred |
| 153 | 0x489588 | branch((ram, 0x4895a4, 1)) |  | (ram, 0x4895a4, 1) | inferred |
| 154 | 0x489590 | (unique, 0x78c00, 4) = (unique, 0x3b200, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (unique, 0x3b200, 4), (const, 0x16, 4) | exact |
| 155 | 0x489598 | (unique, 0x1d00, 1) = int_less((const, 0xa, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xa, 4), (unique, 0x78c00, 4) | inferred |
| 156 | 0x489598 | if ((unique, 0x1d00, 1)) goto (ram, 0x489b64, 1) |  | (ram, 0x489b64, 1), (unique, 0x1d00, 1) | inferred |
| 157 | 0x4895a0 | (unique, 0x23700, 8) = copy((const, 0x83e6e4, 8)) | (unique, 0x23700, 8) | (const, 0x83e6e4, 8) | inferred |
| 158 | 0x4895a4 | (register, 0x40d0, 8) = copy((const, 0x6, 8)) | (register, 0x40d0, 8) | (const, 0x6, 8) | inferred |
| 159 | 0x4895a4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x4895ac | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 161 | 0x4895ac | (stack, 0xffffffffffffff58, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 162 | 0x4895b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x4895b0 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4895b0 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x2c, 8)) | (unique, 0x1000062d, 8) | (unique, 0x100003f5, 8), (const, 0x2c, 8) | inferred |
| 165 | 0x4895b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062d, 8), (const, 0xc, 8) | inferred |
| 166 | 0x4895b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x4895b4 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4895b4 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x2c, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000405, 8), (const, 0x2c, 8) | inferred |
| 169 | 0x4895b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063d, 8), (const, 0x4, 8) | inferred |
| 170 | 0x4895c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x4895c0 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4895c0 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x55, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000415, 8), (const, 0x55, 8) | inferred |
| 173 | 0x4895c0 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4895c0 | (unique, 0x1000074d, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4895c0 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x1000074d, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4895c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b6, 8), (const, 0x3, 8) | inferred |
| 177 | 0x4895c0 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x0, 4)) | (unique, 0x100007b6, 8) | (unique, 0x1000076d, 8), (const, 0x0, 4) | inferred |
| 178 | 0x4895d0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x4895d4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 180 | 0x4895d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 181 | 0x4895d8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x4895dc | (register, 0x5040, 4) = int2float((unique, 0x10000324, 4)) | (register, 0x5040, 4) | (unique, 0x10000324, 4) | inferred |
| 183 | 0x4895dc | (unique, 0x10000324, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000324, 4) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x4895e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000435, 8) | exact |
| 185 | 0x4895e0 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4895e0 | (unique, 0x10000435, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4895e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000425, 8), (const, 0x2c, 8) | inferred |
| 188 | 0x4895e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x4895e4 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4895e4 | (unique, 0x10000665, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x2c, 8)) | (unique, 0x10000665, 8) | (unique, 0x1000043d, 8), (const, 0x2c, 8) | inferred |
| 191 | 0x4895e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000665, 8), (const, 0x8, 8) | inferred |
| 192 | 0x4895e8 | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 193 | 0x4895f0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x42f00000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42f00000, 4) | inferred |
| 194 | 0x4895f4 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x4895f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 196 | 0x489618 | (ram, 0x327980, 8)((unique, 0x100007c6, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100007c6, 8), (const, 0x0, 1), (cons... | inferred |
| 197 | 0x489618 | (register, 0x4020, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 198 | 0x489618 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x48f00, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x48f00, 4), (const, 0x187, 4) | inferred |
| 199 | 0x489618 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5020, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5020, 4), (const, 0x187, 4) | inferred |
| 200 | 0x489618 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x48f00, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x48f00, 4), (const, 0x187, 4) | inferred |
| 201 | 0x489618 | (stack, 0xffffffffffffff0c, 4) = indirect((register, 0x5000, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5000, 4), (const, 0x187, 4) | inferred |
| 202 | 0x489618 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x187, 4) | inferred |
| 203 | 0x489618 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x187, 4) | inferred |
| 204 | 0x489618 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x187, 4) | inferred |
| 205 | 0x489618 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x187, 4) | inferred |
| 206 | 0x489618 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x187, 4) | inferred |
| 207 | 0x489618 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x187, 4) | inferred |
| 208 | 0x489618 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x187, 4) | inferred |
| 209 | 0x489618 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x187, 4) | inferred |
| 210 | 0x489618 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x187, 4) | inferred |
| 211 | 0x489618 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x187, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x187, 4) | inferred |
| 212 | 0x489618 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x187, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x187, 4) | inferred |
| 213 | 0x489618 | (unique, 0x100007be, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007be, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 214 | 0x489618 | (unique, 0x100007c6, 8) = cast((unique, 0x100007be, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100007be, 8) | inferred |
| 215 | 0x48961c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 216 | 0x489630 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 217 | 0x489630 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x197, 4) | inferred |
| 218 | 0x489630 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x197, 4) | inferred |
| 219 | 0x489630 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x197, 4) | inferred |
| 220 | 0x489630 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x197, 4) | inferred |
| 221 | 0x489630 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x197, 4) | inferred |
| 222 | 0x489630 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x197, 4) | inferred |
| 223 | 0x489630 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x197, 4) | inferred |
| 224 | 0x489630 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x197, 4) | inferred |
| 225 | 0x489630 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x197, 4) | inferred |
| 226 | 0x489630 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x197, 4) | inferred |
| 227 | 0x489630 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x197, 4) | inferred |
| 228 | 0x489630 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x197, 4) | inferred |
| 229 | 0x489630 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x197, 4) | inferred |
| 230 | 0x489630 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x197, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x197, 4) | inferred |
| 231 | 0x489630 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x197, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x197, 4) | inferred |
| 232 | 0x48963c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 233 | 0x489648 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x435c0000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x435c0000, 4) | inferred |
| 234 | 0x48964c | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x489658 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 236 | 0x489658 | (register, 0x4020, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 237 | 0x489658 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1b5, 4) | inferred |
| 238 | 0x489658 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1b5, 4) | inferred |
| 239 | 0x489658 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b5, 4) | inferred |
| 240 | 0x489658 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1b5, 4) | inferred |
| 241 | 0x489658 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1b5, 4) | inferred |
| 242 | 0x489658 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1b5, 4) | inferred |
| 243 | 0x489658 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4) | inferred |
| 244 | 0x489658 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4) | inferred |
| 245 | 0x489658 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1b5, 4) | inferred |
| 246 | 0x489658 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4) | inferred |
| 247 | 0x489658 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1b5, 4) | inferred |
| 248 | 0x489658 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b5, 4) | inferred |
| 249 | 0x489658 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4) | inferred |
| 250 | 0x489658 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x1b5, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x1b5, 4) | inferred |
| 251 | 0x489658 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b5, 4) | inferred |
| 252 | 0x48965c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 253 | 0x489670 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 254 | 0x489670 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c5, 4) | inferred |
| 255 | 0x489670 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1c5, 4) | inferred |
| 256 | 0x489670 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1c5, 4) | inferred |
| 257 | 0x489670 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1c5, 4) | inferred |
| 258 | 0x489670 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4) | inferred |
| 259 | 0x489670 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1c5, 4) | inferred |
| 260 | 0x489670 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1c5, 4) | inferred |
| 261 | 0x489670 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4) | inferred |
| 262 | 0x489670 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4) | inferred |
| 263 | 0x489670 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4) | inferred |
| 264 | 0x489670 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1c5, 4) | inferred |
| 265 | 0x489670 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c5, 4) | inferred |
| 266 | 0x489670 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c5, 4) | inferred |
| 267 | 0x489670 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x1c5, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x1c5, 4) | inferred |
| 268 | 0x489670 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c5, 4) | inferred |
| 269 | 0x489674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 270 | 0x489678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 271 | 0x48967c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 272 | 0x489680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 273 | 0x489684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 274 | 0x489688 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x100007d6, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100007d6, 8), ... | inferred |
| 275 | 0x489688 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1ea, 4) | inferred |
| 276 | 0x489688 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1ea, 4) | inferred |
| 277 | 0x489688 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1ea, 4) | inferred |
| 278 | 0x489688 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1ea, 4) | inferred |
| 279 | 0x489688 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1ea, 4) | inferred |
| 280 | 0x489688 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1ea, 4) | inferred |
| 281 | 0x489688 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ea, 4) | inferred |
| 282 | 0x489688 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4) | inferred |
| 283 | 0x489688 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1ea, 4) | inferred |
| 284 | 0x489688 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ea, 4) | inferred |
| 285 | 0x489688 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ea, 4) | inferred |
| 286 | 0x489688 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ea, 4) | inferred |
| 287 | 0x489688 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ea, 4) | inferred |
| 288 | 0x489688 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x1ea, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x1ea, 4) | inferred |
| 289 | 0x489688 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ea, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ea, 4) | inferred |
| 290 | 0x489688 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007ce, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 291 | 0x489688 | (unique, 0x100007d6, 8) = cast((unique, 0x100007ce, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100007ce, 8) | inferred |
| 292 | 0x48968c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x48968c | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x48968c | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x2c, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000495, 8), (const, 0x2c, 8) | inferred |
| 295 | 0x48968c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000675, 8), (const, 0x4, 8) | inferred |
| 296 | 0x489690 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x489690 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x489690 | (unique, 0x10000685, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x2c, 8)) | (unique, 0x10000685, 8) | (unique, 0x100004a5, 8), (const, 0x2c, 8) | inferred |
| 299 | 0x489690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000685, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000685, 8), (const, 0xc, 8) | inferred |
| 300 | 0x4896a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x4896a4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 302 | 0x4896ac | (unique, 0x100007de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007de, 4) | (const, 0x1b1, 4), (unique, 0x1000071d, 8) | exact |
| 303 | 0x4896ac | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4896ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b5, 8), (const, 0x2c, 8) | inferred |
| 305 | 0x4896ac | (unique, 0x1000071d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4896ac | (unique, 0x48f00, 4) = cast((unique, 0x100007de, 4)) | (unique, 0x48f00, 4) | (unique, 0x100007de, 4) | inferred |
| 307 | 0x4896b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x4896b0 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4896b0 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x2c, 8)) | (unique, 0x1000069d, 8) | (unique, 0x100004c5, 8), (const, 0x2c, 8) | inferred |
| 310 | 0x4896b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069d, 8), (const, 0x8, 8) | inferred |
| 311 | 0x4896b4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 312 | 0x4896b8 | (register, 0x5140, 4) = int2float((register, 0x40d0, 4)) | (register, 0x5140, 4) | (register, 0x40d0, 4) | inferred |
| 313 | 0x4896b8 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 314 | 0x4896bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 315 | 0x4896bc | if ((unique, 0x177b00, 1)) goto (ram, 0x4896c0, 1) |  | (ram, 0x4896c0, 1), (unique, 0x177b00, 1) | inferred |
| 316 | 0x4896bc | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 317 | 0x4896c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 318 | 0x4896c4 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff04, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff04, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x4896c8 | (register, 0x5040, 4) = float_div((register, 0x5140, 4), (const, 0x40c00000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (const, 0x40c00000, 4) | inferred |
| 320 | 0x4896cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 321 | 0x4896cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x4896d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 323 | 0x4896f4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 324 | 0x4896f4 | (stack, 0xfffffffffffffed8, 4) = indirect((unique, 0x48f00, 4), (const, 0x257, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x48f00, 4), (const, 0x257, 4) | inferred |
| 325 | 0x4896f4 | (stack, 0xfffffffffffffedc, 4) = indirect((register, 0x5000, 4), (const, 0x257, 4)) | (stack, 0xfffffffffffffedc, 4) | (register, 0x5000, 4), (const, 0x257, 4) | inferred |
| 326 | 0x4896f4 | (stack, 0xfffffffffffffee0, 4) = indirect((unique, 0x48f00, 4), (const, 0x257, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x48f00, 4), (const, 0x257, 4) | inferred |
| 327 | 0x4896f4 | (stack, 0xfffffffffffffee4, 4) = indirect((register, 0x5020, 4), (const, 0x257, 4)) | (stack, 0xfffffffffffffee4, 4) | (register, 0x5020, 4), (const, 0x257, 4) | inferred |
| 328 | 0x4896f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x257, 4) | inferred |
| 329 | 0x4896f4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x257, 4) | inferred |
| 330 | 0x4896f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x257, 4) | inferred |
| 331 | 0x4896f4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x257, 4) | inferred |
| 332 | 0x4896f4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x257, 4) | inferred |
| 333 | 0x4896f4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x257, 4) | inferred |
| 334 | 0x4896f4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x257, 4) | inferred |
| 335 | 0x4896f4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x257, 4) | inferred |
| 336 | 0x4896f4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x257, 4) | inferred |
| 337 | 0x4896f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x257, 4) | inferred |
| 338 | 0x4896f4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x257, 4) | inferred |
| 339 | 0x4896f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x257, 4) | inferred |
| 340 | 0x4896f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x257, 4) | inferred |
| 341 | 0x4896f4 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x257, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x257, 4) | inferred |
| 342 | 0x4896f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x257, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x257, 4) | inferred |
| 343 | 0x4896f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 344 | 0x48970c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 345 | 0x48970c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x267, 4) | inferred |
| 346 | 0x48970c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x267, 4) | inferred |
| 347 | 0x48970c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x267, 4) | inferred |
| 348 | 0x48970c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x267, 4) | inferred |
| 349 | 0x48970c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x267, 4) | inferred |
| 350 | 0x48970c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x267, 4) | inferred |
| 351 | 0x48970c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x267, 4) | inferred |
| 352 | 0x48970c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x267, 4) | inferred |
| 353 | 0x48970c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x267, 4) | inferred |
| 354 | 0x48970c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x267, 4) | inferred |
| 355 | 0x48970c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x267, 4) | inferred |
| 356 | 0x48970c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x267, 4) | inferred |
| 357 | 0x48970c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x267, 4) | inferred |
| 358 | 0x48970c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x267, 4) | inferred |
| 359 | 0x48970c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x267, 4) | inferred |
| 360 | 0x48970c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x267, 4) | inferred |
| 361 | 0x48970c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x267, 4) | inferred |
| 362 | 0x48970c | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x267, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x267, 4) | inferred |
| 363 | 0x48970c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x267, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x267, 4) | inferred |
| 364 | 0x489710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 365 | 0x489724 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 366 | 0x489724 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x277, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x277, 4) | inferred |
| 367 | 0x489724 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x277, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x277, 4) | inferred |
| 368 | 0x489724 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x277, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x277, 4) | inferred |
| 369 | 0x489724 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x277, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x277, 4) | inferred |
| 370 | 0x489724 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x277, 4) | inferred |
| 371 | 0x489724 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x277, 4) | inferred |
| 372 | 0x489724 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x277, 4) | inferred |
| 373 | 0x489724 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x277, 4) | inferred |
| 374 | 0x489724 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x277, 4) | inferred |
| 375 | 0x489724 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x277, 4) | inferred |
| 376 | 0x489724 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x277, 4) | inferred |
| 377 | 0x489724 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x277, 4) | inferred |
| 378 | 0x489724 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x277, 4) | inferred |
| 379 | 0x489724 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x277, 4) | inferred |
| 380 | 0x489724 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x277, 4) | inferred |
| 381 | 0x489724 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x277, 4) | inferred |
| 382 | 0x489724 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x277, 4) | inferred |
| 383 | 0x489724 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x277, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x277, 4) | inferred |
| 384 | 0x489724 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x277, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x277, 4) | inferred |
| 385 | 0x489728 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 386 | 0x48973c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 387 | 0x48973c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x287, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x287, 4) | inferred |
| 388 | 0x48973c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x287, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x287, 4) | inferred |
| 389 | 0x48973c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x287, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x287, 4) | inferred |
| 390 | 0x48973c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x287, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x287, 4) | inferred |
| 391 | 0x48973c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x287, 4) | inferred |
| 392 | 0x48973c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x287, 4) | inferred |
| 393 | 0x48973c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x287, 4) | inferred |
| 394 | 0x48973c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x287, 4) | inferred |
| 395 | 0x48973c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x287, 4) | inferred |
| 396 | 0x48973c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x287, 4) | inferred |
| 397 | 0x48973c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x287, 4) | inferred |
| 398 | 0x48973c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x287, 4) | inferred |
| 399 | 0x48973c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x287, 4) | inferred |
| 400 | 0x48973c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x287, 4) | inferred |
| 401 | 0x48973c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x287, 4) | inferred |
| 402 | 0x48973c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x287, 4) | inferred |
| 403 | 0x48973c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x287, 4) | inferred |
| 404 | 0x48973c | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x287, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x287, 4) | inferred |
| 405 | 0x48973c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x287, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x287, 4) | inferred |
| 406 | 0x489740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 407 | 0x489744 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 408 | 0x489748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 409 | 0x48974c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 410 | 0x489750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 411 | 0x489754 | (ram, 0x330620, 8)((unique, 0x100007ea, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x100007ea, 8), (unique, 0x23700, 8), ... | inferred |
| 412 | 0x489754 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2ac, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2ac, 4) | inferred |
| 413 | 0x489754 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2ac, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2ac, 4) | inferred |
| 414 | 0x489754 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2ac, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2ac, 4) | inferred |
| 415 | 0x489754 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2ac, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2ac, 4) | inferred |
| 416 | 0x489754 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2ac, 4) | inferred |
| 417 | 0x489754 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2ac, 4) | inferred |
| 418 | 0x489754 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2ac, 4) | inferred |
| 419 | 0x489754 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2ac, 4) | inferred |
| 420 | 0x489754 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2ac, 4) | inferred |
| 421 | 0x489754 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2ac, 4) | inferred |
| 422 | 0x489754 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2ac, 4) | inferred |
| 423 | 0x489754 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2ac, 4) | inferred |
| 424 | 0x489754 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2ac, 4) | inferred |
| 425 | 0x489754 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2ac, 4) | inferred |
| 426 | 0x489754 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2ac, 4) | inferred |
| 427 | 0x489754 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2ac, 4) | inferred |
| 428 | 0x489754 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2ac, 4) | inferred |
| 429 | 0x489754 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x2ac, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x2ac, 4) | inferred |
| 430 | 0x489754 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ac, 4) | inferred |
| 431 | 0x489754 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007e2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 432 | 0x489754 | (unique, 0x100007ea, 8) = cast((unique, 0x100007e2, 8)) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8) | inferred |
| 433 | 0x48976c | (register, 0x5000, 4) = float_sub((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffee4, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 434 | 0x489770 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 435 | 0x489774 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3d99999a, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3d99999a, 4) | inferred |
| 436 | 0x489778 | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 437 | 0x489778 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2d2, 4) | inferred |
| 438 | 0x489778 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2d2, 4) | inferred |
| 439 | 0x489778 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2d2, 4) | inferred |
| 440 | 0x489778 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2d2, 4) | inferred |
| 441 | 0x489778 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2d2, 4) | inferred |
| 442 | 0x489778 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2d2, 4) | inferred |
| 443 | 0x489778 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2d2, 4) | inferred |
| 444 | 0x489778 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2d2, 4) | inferred |
| 445 | 0x489778 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2d2, 4) | inferred |
| 446 | 0x489778 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2d2, 4) | inferred |
| 447 | 0x489778 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2d2, 4) | inferred |
| 448 | 0x489778 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2d2, 4) | inferred |
| 449 | 0x489778 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2d2, 4) | inferred |
| 450 | 0x489778 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2d2, 4) | inferred |
| 451 | 0x489778 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2d2, 4) | inferred |
| 452 | 0x489778 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2d2, 4) | inferred |
| 453 | 0x489778 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2d2, 4) | inferred |
| 454 | 0x489778 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x2d2, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x2d2, 4) | inferred |
| 455 | 0x489778 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d2, 4) | inferred |
| 456 | 0x489780 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 457 | 0x489780 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2d5, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2d5, 4) | inferred |
| 458 | 0x489780 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2d5, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2d5, 4) | inferred |
| 459 | 0x489780 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2d5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2d5, 4) | inferred |
| 460 | 0x489780 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2d5, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2d5, 4) | inferred |
| 461 | 0x489780 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2d5, 4) | inferred |
| 462 | 0x489780 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2d5, 4) | inferred |
| 463 | 0x489780 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2d5, 4) | inferred |
| 464 | 0x489780 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2d5, 4) | inferred |
| 465 | 0x489780 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2d5, 4) | inferred |
| 466 | 0x489780 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2d5, 4) | inferred |
| 467 | 0x489780 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2d5, 4) | inferred |
| 468 | 0x489780 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2d5, 4) | inferred |
| 469 | 0x489780 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2d5, 4) | inferred |
| 470 | 0x489780 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2d5, 4) | inferred |
| 471 | 0x489780 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2d5, 4) | inferred |
| 472 | 0x489780 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2d5, 4) | inferred |
| 473 | 0x489780 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2d5, 4) | inferred |
| 474 | 0x489780 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x2d5, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x2d5, 4) | inferred |
| 475 | 0x489780 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d5, 4) | inferred |
| 476 | 0x489788 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 477 | 0x489788 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2d8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2d8, 4) | inferred |
| 478 | 0x489788 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2d8, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2d8, 4) | inferred |
| 479 | 0x489788 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2d8, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2d8, 4) | inferred |
| 480 | 0x489788 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2d8, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2d8, 4) | inferred |
| 481 | 0x489788 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2d8, 4) | inferred |
| 482 | 0x489788 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2d8, 4) | inferred |
| 483 | 0x489788 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2d8, 4) | inferred |
| 484 | 0x489788 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2d8, 4) | inferred |
| 485 | 0x489788 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2d8, 4) | inferred |
| 486 | 0x489788 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2d8, 4) | inferred |
| 487 | 0x489788 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2d8, 4) | inferred |
| 488 | 0x489788 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2d8, 4) | inferred |
| 489 | 0x489788 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2d8, 4) | inferred |
| 490 | 0x489788 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2d8, 4) | inferred |
| 491 | 0x489788 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2d8, 4) | inferred |
| 492 | 0x489788 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4) | inferred |
| 493 | 0x489788 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2d8, 4) | inferred |
| 494 | 0x489788 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x2d8, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x2d8, 4) | inferred |
| 495 | 0x489788 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d8, 4) | inferred |
| 496 | 0x48978c | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x437f0000, 4) | inferred |
| 497 | 0x489790 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 498 | 0x489794 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 499 | 0x4897a8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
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

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x489420\n0x489458"]
    BB1["Block 1\n0x489b34\n0x489b60"]
    BB2["Block 2\n0x48945c\n0x489464"]
    BB3["Block 3\n0x489480\n0x489480"]
    BB4["Block 4\n0x489468\n0x48947c"]
    BB5["Block 5\n0x489484\n0x4894f0"]
    BB6["Block 6\n0x4894f0\n0x4894f0"]
    BB7["Block 7\n0x4894f0\n0x48950c"]
    BB8["Block 8\n0x489510\n0x489524"]
    BB9["Block 9\n0x489528\n0x48953c"]
    BB10["Block 10\n0x489540\n0x489548"]
    BB11["Block 11\n0x489b6c\n0x489b80"]
    BB12["Block 12\n0x489b94\n0x489bc0"]
    BB13["Block 13\n0x489bc0\n0x489bc0"]
    BB14["Block 14\n0x489bc0\n0x489bc4"]
    BB15["Block 15\n0x489bc4\n0x489bc4"]
    BB16["Block 16\n0x489b84\n0x489b90"]
    BB17["Block 17\n0x48954c\n0x489550"]
    BB18["Block 18\n0x489554\n0x48957c"]
    BB19["Block 19\n0x48958c\n0x489598"]
    BB20["Block 20\n0x48959c\n0x4895a0"]
    BB21["Block 21\n0x489b64\n0x489b68"]
    BB22["Block 22\n0x489580\n0x489588"]
    BB23["Block 23\n0x4895a4\n0x4895a8"]
    BB24["Block 24\n0x4895ac\n0x4896bc"]
    BB25["Block 25\n0x4896bc\n0x4896bc"]
    BB26["Block 26\n0x4896c0\n0x489938"]
    BB27["Block 27\n0x48993c\n0x489958"]
    BB28["Block 28\n0x48995c\n0x489968"]
    BB29["Block 29\n0x48996c\n0x489974"]
    BB30["Block 30\n0x489978\n0x4899e0"]
    BB31["Block 31\n0x4899e4\n0x4899f8"]
    BB32["Block 32\n0x4899fc\n0x489a08"]
    BB33["Block 33\n0x489a0c\n0x489a44"]
    BB34["Block 34\n0x489a48\n0x489a6c"]
    BB35["Block 35\n0x489a70\n0x489a70"]
    BB36["Block 36\n0x489a74\n0x489b30"]
    BB37["Block 37\n0x489b34\n0x489b60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB37
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489420 | 0x489458 | 0 | 2 |
| 1 | 0x489b34 | 0x489b60 | 1 | 0 |
| 2 | 0x48945c | 0x489464 | 1 | 2 |
| 3 | 0x489480 | 0x489480 | 1 | 1 |
| 4 | 0x489468 | 0x48947c | 1 | 1 |
| 5 | 0x489484 | 0x4894f0 | 2 | 2 |
| 6 | 0x4894f0 | 0x4894f0 | 1 | 1 |
| 7 | 0x4894f0 | 0x48950c | 2 | 2 |
| 8 | 0x489510 | 0x489524 | 1 | 2 |
| 9 | 0x489528 | 0x48953c | 1 | 2 |
| 10 | 0x489540 | 0x489548 | 2 | 1 |
| 11 | 0x489b6c | 0x489b80 | 1 | 2 |
| 12 | 0x489b94 | 0x489bc0 | 1 | 2 |
| 13 | 0x489bc0 | 0x489bc0 | 1 | 1 |
| 14 | 0x489bc0 | 0x489bc4 | 2 | 2 |
| 15 | 0x489bc4 | 0x489bc4 | 1 | 1 |
| 16 | 0x489b84 | 0x489b90 | 1 | 1 |
| 17 | 0x48954c | 0x489550 | 4 | 1 |
| 18 | 0x489554 | 0x48957c | 2 | 2 |
| 19 | 0x48958c | 0x489598 | 1 | 2 |
| 20 | 0x48959c | 0x4895a0 | 1 | 1 |
| 21 | 0x489b64 | 0x489b68 | 1 | 1 |
| 22 | 0x489580 | 0x489588 | 1 | 1 |
| 23 | 0x4895a4 | 0x4895a8 | 2 | 1 |
| 24 | 0x4895ac | 0x4896bc | 2 | 2 |
| 25 | 0x4896bc | 0x4896bc | 1 | 1 |
| 26 | 0x4896c0 | 0x489938 | 2 | 1 |
| 27 | 0x48993c | 0x489958 | 2 | 2 |
| 28 | 0x48995c | 0x489968 | 1 | 1 |
| 29 | 0x48996c | 0x489974 | 2 | 2 |
| 30 | 0x489978 | 0x4899e0 | 1 | 1 |
| 31 | 0x4899e4 | 0x4899f8 | 2 | 2 |
| 32 | 0x4899fc | 0x489a08 | 1 | 2 |
| 33 | 0x489a0c | 0x489a44 | 1 | 2 |
| 34 | 0x489a48 | 0x489a6c | 1 | 1 |
| 35 | 0x489a70 | 0x489a70 | 2 | 1 |
| 36 | 0x489a74 | 0x489b30 | 3 | 2 |
| 37 | 0x489b34 | 0x489b60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x489420\n0x48945b"]
    BB1["Block 1\n0x48945c\n0x489467"]
    BB2["Block 2\n0x489468\n0x48947f"]
    BB3["Block 3\n0x489480\n0x489483"]
    BB4["Block 4\n0x489484\n0x48950f"]
    BB5["Block 5\n0x489510\n0x489527"]
    BB6["Block 6\n0x489528\n0x48953f"]
    BB7["Block 7\n0x489540\n0x48954b"]
    BB8["Block 8\n0x48954c\n0x489553"]
    BB9["Block 9\n0x489554\n0x48957f"]
    BB10["Block 10\n0x489580\n0x48958b"]
    BB11["Block 11\n0x48958c\n0x48959b"]
    BB12["Block 12\n0x48959c\n0x4895a3"]
    BB13["Block 13\n0x4895a4\n0x4895ab"]
    BB14["Block 14\n0x4895ac\n0x48989b"]
    BB15["Block 15\n0x48989c\n0x48993b"]
    BB16["Block 16\n0x48993c\n0x48995b"]
    BB17["Block 17\n0x48995c\n0x48996b"]
    BB18["Block 18\n0x48996c\n0x489977"]
    BB19["Block 19\n0x489978\n0x4899e3"]
    BB20["Block 20\n0x4899e4\n0x4899fb"]
    BB21["Block 21\n0x4899fc\n0x489a0b"]
    BB22["Block 22\n0x489a0c\n0x489a47"]
    BB23["Block 23\n0x489a48\n0x489a6f"]
    BB24["Block 24\n0x489a70\n0x489a73"]
    BB25["Block 25\n0x489a74\n0x489b33"]
    BB26["Block 26\n0x489b34\n0x489b63"]
    BB27["Block 27\n0x489b64\n0x489b6b"]
    BB28["Block 28\n0x489b6c\n0x489b83"]
    BB29["Block 29\n0x489b84\n0x489b93"]
    BB30["Block 30\n0x489b94\n0x489bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB20
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"UNCONDITIONAL JUMP"| BB14
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB8
    BB30 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x489420 | 0x48945b | 15 |
| 1 | 0x48945c | 0x489467 | 3 |
| 2 | 0x489468 | 0x48947f | 6 |
| 3 | 0x489480 | 0x489483 | 1 |
| 4 | 0x489484 | 0x48950f | 35 |
| 5 | 0x489510 | 0x489527 | 6 |
| 6 | 0x489528 | 0x48953f | 6 |
| 7 | 0x489540 | 0x48954b | 3 |
| 8 | 0x48954c | 0x489553 | 2 |
| 9 | 0x489554 | 0x48957f | 11 |
| 10 | 0x489580 | 0x48958b | 3 |
| 11 | 0x48958c | 0x48959b | 4 |
| 12 | 0x48959c | 0x4895a3 | 2 |
| 13 | 0x4895a4 | 0x4895ab | 2 |
| 14 | 0x4895ac | 0x48989b | 188 |
| 15 | 0x48989c | 0x48993b | 40 |
| 16 | 0x48993c | 0x48995b | 8 |
| 17 | 0x48995c | 0x48996b | 4 |
| 18 | 0x48996c | 0x489977 | 3 |
| 19 | 0x489978 | 0x4899e3 | 27 |
| 20 | 0x4899e4 | 0x4899fb | 6 |
| 21 | 0x4899fc | 0x489a0b | 4 |
| 22 | 0x489a0c | 0x489a47 | 15 |
| 23 | 0x489a48 | 0x489a6f | 10 |
| 24 | 0x489a70 | 0x489a73 | 1 |
| 25 | 0x489a74 | 0x489b33 | 48 |
| 26 | 0x489b34 | 0x489b63 | 12 |
| 27 | 0x489b64 | 0x489b6b | 2 |
| 28 | 0x489b6c | 0x489b83 | 6 |
| 29 | 0x489b84 | 0x489b93 | 4 |
| 30 | 0x489b94 | 0x489bcb | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 14 | 15 |
| 11 | 16 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 18 | 23 |
| 18 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 31 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetVitalStats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    FindPlayerPed_callee["FindPlayerPed"]
    Draw -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
    GetTaskSwim_callee["GetTaskSwim"]
    Draw -->|"call"| GetTaskSwim_callee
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
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetStatValue_callee["GetStatValue"]
    Draw -->|"call"| GetStatValue_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    GetSkillStatIndex_callee["GetSkillStatIndex"]
    Draw -->|"call"| GetSkillStatIndex_callee
    GetStatValue_callee["GetStatValue"]
    Draw -->|"call"| GetStatValue_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    Draw -->|"call"| DrawBarChart_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x489460` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x48946c` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x489508` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x489518` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x489530` | No | Yes | FindPlayerVehicle |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x489578` | No | Yes | GetTaskSwim |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489618` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489630` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489658` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489670` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x489688` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4896f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48970c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489724` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48973c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x489754` | No | Yes | DrawRect |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x489778` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x489780` | No | Yes | SetOrientation |
| `SetEdge` | `CFont` | `0x319c70` | `0x489788` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4897a8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4897b0` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4897c8` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4897d0` | No | Yes | SetDropColor |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4897d8` | No | Yes | SetProportional |
| `SetScale` | `CFont` | `0x320440` | `0x4897f8` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x489810` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x489838` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x489844` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x489848` | No | Yes | RenderFontBuffer |
| `SetOrientation` | `CFont` | `0x32f160` | `0x489850` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x489858` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x489878` | No | Yes | SetScale |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x48989c` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x4898a8` | No | Yes | Get |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4898c4` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x4898d8` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4898dc` | No | Yes | RenderFontBuffer |
| `SetScale` | `CFont` | `0x320440` | `0x489914` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x48991c` | No | Yes | SetOrientation |
| `SetWrapx` | `CFont` | `0x32a390` | `0x489930` | No | Yes | SetWrapx |
| `Get` | `CText` | `0x319730` | `0x489944` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x489950` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x489968` | No | Yes | SetScale |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4899e8` | No | Yes | GetStatValue |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x489a04` | No | Yes | strcasecmp |
| `GetSkillStatIndex` | `CWeaponInfo` | `0x32c870` | `0x489a10` | No | Yes | GetSkillStatIndex |
| `GetStatValue` | `CStats` | `0x32a930` | `0x489a34` | No | Yes | GetStatValue |
| `GetHeight` | `CFont` | `0x32deb0` | `0x489a80` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x489a98` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x489aa4` | No | Yes | PrintString |
| `GetHeight` | `CFont` | `0x32deb0` | `0x489abc` | No | Yes | GetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489ae0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489af8` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x489b24` | No | Yes | DrawBarChart |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x489b74` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x489b9c` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870270` | — | — | INDIRECTION | No | Yes |
| `0x8ae0c8` | — | — | DATA | No | Yes |
| `0x92b540` | — | — | DATA | No | Yes |

## Class Context: `CWidgetVitalStats`

```mermaid
classDiagram
    class CWidgetVitalStats {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetVitalStats()
        CWidgetVitalStats()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetVitalStats()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b508`
