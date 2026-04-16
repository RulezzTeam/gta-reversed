# Function: `Draw`

> **Qualified Name:** `CWidgetPlayerInfo::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47cefc` |
| **Signature** | `void Draw(CWidgetPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 541 |
| **Body Range** | `0x47cefc` .. `0x47d76f` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:105
DWARF DIE: 3a1325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47cefc
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void Draw(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsPedShootable @ 0x328170 | CPed
 * CALLEE: FindPlayerSlotWithPedPointer @ 0x31ee70 | CWorld
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: RenderHealthBar @ 0x47d770 | CWidgetPlayerInfo
 * CALLEE: RenderArmorBar @ 0x47d93c | CWidgetPlayerInfo
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: RenderBreathBar @ 0x47dae4 | CWidgetPlayerInfo
 * CALLEE: DrawWeaponIcon @ 0x47dc3c | CWidgetPlayerInfo
 * CALLEE: Draw @ 0x324a10 | CHoldEffect
 * CALLEE: DrawAmmo @ 0x47de18 | CWidgetPlayerInfo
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
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: CRect[25] | CRect[25
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:105
   DWARF DIE: 3a1325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetPlayerInfo * this) */

void __thiscall CWidgetPlayerInfo::Draw(CWidgetPlayerInfo *this)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  Int32 IVar5;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  CPlayerPed *pCVar6;
  CTaskSimpleJetPack *pCVar7;
  CTaskSimpleSwim *pCVar8;
  CWidgetPlayerInfo *extraout_x0;
  CWidgetPlayerInfo *this_00;
  CWidgetPlayerInfo *this_01;
  CHoldEffect *this_02;
  CWidgetPlayerInfo *extraout_x0_00;
  UInt8 UVar9;
  UInt8 UVar10;
  uint8 uVar11;
  CPlayerPedData *pCVar12;
  CVehicle *pCVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  CRect RectWeapon;
  CRect RectWeapon_00;
  CVector2D CVar17;
  undefined1[8] auStack_2d8 [8];
  undefined1[8] auStack_2d0 [8];
  CRGBA aCStack_2c8 [2];
  undefined1[8] auStack_2c0 [8];
  CRGBA aCStack_2b8 [2];
  CRect local_2b0 [25];
  CRGBA aCStack_120 [50];
  long local_58;
  
                    /* Unresolved local var: bool bArmed@[???]
                       Unresolved local var: bool bRed@[???] */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  emu_GammaSet('\x01');
  iVar2 = (this->super_CWidget).m_nTouchIndex;
  if ((CWidgetPlayerInfo *)CWidget::m_pInitialTouchWidget[iVar2] == this) {
    CVar17 = CTouchInterface::GetTouchPosition(iVar2);
    iVar2 = (this->super_CWidget).m_nTouchIndex;
    if (CVar17.x < CWidget::m_vecTouchAnchor[iVar2].x - CWidget::SWIPE_DISTANCE) {
      this->m_fSwipeLeftTime = 0.66;
    }
    CVar17 = CTouchInterface::GetTouchPosition(iVar2);
    if (CWidget::m_vecTouchAnchor[(this->super_CWidget).m_nTouchIndex].x + CWidget::SWIPE_DISTANCE <
        CVar17.x) {
      this->m_fSwipeRightTime = 0.66;
    }
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  fVar15 = (float)((double)this->m_fSwipeLeftTime - CWidget::m_fElapsedTime);
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  this->m_fSwipeLeftTime = fVar15;
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (((pCVar6 == (CPlayerPed *)0x0) ||
      ((((((pCVar6->super_CPed).m_WeaponSlots[0].m_eWeaponType == WEAPONTYPE_UNARMED &&
          ((pCVar6->super_CPed).m_WeaponSlots[1].m_eWeaponType == WEAPONTYPE_UNARMED)) &&
         ((pCVar6->super_CPed).m_WeaponSlots[2].m_eWeaponType == WEAPONTYPE_UNARMED)) &&
        ((((pCVar6->super_CPed).m_WeaponSlots[3].m_eWeaponType == WEAPONTYPE_UNARMED &&
          ((pCVar6->super_CPed).m_WeaponSlots[4].m_eWeaponType == WEAPONTYPE_UNARMED)) &&
         (((pCVar6->super_CPed).m_WeaponSlots[5].m_eWeaponType == WEAPONTYPE_UNARMED &&
          (((pCVar6->super_CPed).m_WeaponSlots[6].m_eWeaponType == WEAPONTYPE_UNARMED &&
           ((pCVar6->super_CPed).m_WeaponSlots[7].m_eWeaponType == WEAPONTYPE_UNARMED)))))))) &&
       (((pCVar6->super_CPed).m_WeaponSlots[8].m_eWeaponType == WEAPONTYPE_UNARMED &&
        (((((pCVar6->super_CPed).m_WeaponSlots[9].m_eWeaponType == WEAPONTYPE_UNARMED &&
           ((pCVar6->super_CPed).m_WeaponSlots[10].m_eWeaponType == WEAPONTYPE_UNARMED)) &&
          ((pCVar6->super_CPed).m_WeaponSlots[0xb].m_eWeaponType == WEAPONTYPE_UNARMED)) &&
         ((pCVar6->super_CPed).m_WeaponSlots[0xc].m_eWeaponType == WEAPONTYPE_UNARMED)))))))) ||
     ((((bVar4 = CPed::IsPedShootable(&pCVar6->super_CPed), !bVar4 ||
        ((pCVar6->super_CPed).m_nPedState == PED_ANSWER_MOBILE)) ||
       (((IVar5 = CWorld::FindPlayerSlotWithPedPointer(pCVar6),
         CWorld::Players[IVar5].pRemoteVehicle != (CVehicle *)0x0 ||
         ((bVar4 = CDarkel::FrenzyOnGoing(), bVar4 ||
          ((pCVar6->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0)))) ||
        (pCVar7 = CPedIntelligence::GetTaskJetPack((pCVar6->super_CPed).m_pPedIntelligence),
        pCVar7 != (CTaskSimpleJetPack *)0x0)))) ||
      ((pCVar6->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0)))) {
LAB_0047d100:
    uVar14 = 1;
  }
  else {
    pCVar12 = (pCVar6->super_CPed).m_pPlayerData;
    uVar1 = *(ushort *)&pCVar12->field_0x48;
    if ((uVar1 >> 3 & 1) != 0) goto LAB_0047d100;
    uVar14 = 1;
    if (((uVar1 >> 0xb & 1) == 0) && (pCVar12->m_bDontAllowWeaponChange == false)) {
      if ((ushort)TheCamera.PlayerWeaponMode.Mode - 7 < 0x2e) {
        uVar14 = (uint)(0x308b08000003 >>
                       ((ulong)((ushort)TheCamera.PlayerWeaponMode.Mode - 7 & 0xffff) & 0x3f)) & 1;
      }
      else {
        uVar14 = 0;
      }
    }
  }
  if (0.0 < this->m_fSwipeLeftTime) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CRect RectLeftSwipe@[???]
                       Begin: inline float Width(CRect * this) */
    local_2b0[0].bottom = (this->m_RectWeapon).bottom;
    local_2b0[0].right = (this->m_RectWeapon).left;
    local_2b0[0].top = (this->m_RectWeapon).top;
    local_2b0[0].left =
         local_2b0[0].right + ABS((this->m_RectWeapon).right - local_2b0[0].right) * -0.2;
                    /* Begin: inline float Height(CRect * this) */
    fVar15 = ABS(local_2b0[0].top - local_2b0[0].bottom) * 0.1;
    local_2b0[0].bottom = local_2b0[0].bottom + fVar15;
    local_2b0[0].top = local_2b0[0].top - fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                     field_0.field_0.alpha);
    if (uVar14 == 0) {
      UVar9 = 0xff;
      UVar10 = 0xff;
    }
    else {
      UVar9 = '\0';
      UVar10 = '\0';
    }
    CRGBA::CRGBA(aCStack_120,0xff,UVar9,UVar10,(UInt8)(int)(this->m_fSwipeLeftTime * fVar15));
    CSprite2d::Draw(&this->m_SpriteSwipe,local_2b0,aCStack_120);
  }
  fVar16 = (float)((double)this->m_fSwipeRightTime - CWidget::m_fElapsedTime);
  fVar15 = fVar16;
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar16 <= 0.0) {
    fVar15 = 0.0;
  }
  this->m_fSwipeRightTime = fVar15;
  if (0.0 < fVar16) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CRect RectRightSwipe@[???] */
    local_2b0[0].right = (this->m_RectWeapon).right;
    local_2b0[0].bottom = (this->m_RectWeapon).bottom;
                    /* Begin: inline float Width(CRect * this) */
    local_2b0[0].top = (this->m_RectWeapon).top;
    local_2b0[0].left =
         local_2b0[0].right + ABS(local_2b0[0].right - (this->m_RectWeapon).left) * 0.2;
                    /* Begin: inline float Height(CRect * this) */
    fVar16 = ABS(local_2b0[0].top - local_2b0[0].bottom) * 0.1;
    local_2b0[0].bottom = local_2b0[0].bottom + fVar16;
    local_2b0[0].top = local_2b0[0].top - fVar16;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    fVar16 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                     field_0.field_0.alpha);
    if (uVar14 == 0) {
      UVar9 = 0xff;
      UVar10 = 0xff;
    }
    else {
      UVar9 = '\0';
      UVar10 = '\0';
    }
    CRGBA::CRGBA(aCStack_120,0xff,UVar9,UVar10,(UInt8)(int)(fVar15 * fVar16));
    CSprite2d::Draw(&this->m_SpriteSwipe,local_2b0,aCStack_120);
  }
  if ((FrontEndMenuManager.m_PrefsDisplayHud != '\0') && (CTheScripts::bDisplayHud != '\0')) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: char[200] TempString@[DW_OP_breg31(sp): +448]
                       Unresolved local var: GxtChar[200] GxtTempString@[DW_OP_breg31(sp): +48]
                       Unresolved local var: CPed * pPlayerPed@[???]
                       Unresolved local var: float fTextX@[???] */
    pCVar6 = CWorld::Players[CWorld::PlayerInFocus].pPed;
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\0');
    uVar11 = '\x03';
    if (CFont::UsingEFIGSLanguage == '\0') {
      uVar11 = '\x05';
    }
    CFont::SetFontStyle(uVar11);
    CFont::SetOrientation('\x02');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\x01');
                    /* Begin: inline float Width(CRect * this) */
    CFont::SetScale((float)(float16)ZEXT416((uint)(ABS((this->super_CWidget).m_RectScreen.right -
                                                       (this->super_CWidget).m_RectScreen.left) *
                                                  0.006)));
    CRGBA::CRGBA(aCStack_2b8,'\0','\0','\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_2b8,0));
    CHudColours::GetRGB(&HudColour,'\x05',
                        (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0
                        .alpha);
    CFont::SetColor((RwRGBA)SUB84(auStack_2c0,0));
                    /* Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
    sprintf((char *)aCStack_120,"%02d:%02d",(uint)CClock::ms_nGameClockHours,
            (uint)CClock::ms_nGameClockMinutes);
    AsciiToGxtChar((Char *)aCStack_120,(GxtChar *)local_2b0);
    if (this->m_bAltDrawingMode == false) {
      fVar15 = (this->super_CWidget).m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
      fVar15 = fVar15 + ABS((this->super_CWidget).m_RectScreen.right - fVar15) * 0.55;
    }
    else {
      fVar15 = (this->super_CWidget).m_RectScreen.right;
    }
    fVar16 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    CFont::PrintString(fVar15,fVar16 + ABS((this->super_CWidget).m_RectScreen.top - fVar16) * 0.05,
                       (GxtChar *)local_2b0);
    CFont::SetProportional('\0');
    CFont::SetBackground('\0','\0');
    CFont::SetOrientation('\x02');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    uVar11 = '\x03';
    if (CFont::UsingEFIGSLanguage == '\0') {
      uVar11 = '\x05';
    }
    CFont::SetFontStyle(uVar11);
    CFont::SetDropShadowPosition('\0');
    CRGBA::CRGBA(aCStack_2c8,'\0','\0','\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_2c8,0));
    CFont::SetEdge('\x01');
                    /* Begin: inline float Width(CRect * this) */
    CFont::SetScale((float)(float16)ZEXT416((uint)(ABS((this->super_CWidget).m_RectScreen.right -
                                                       (this->super_CWidget).m_RectScreen.left) *
                                                  0.00525)));
    uVar11 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    if (CWorld::Players[CWorld::PlayerInFocus].DisplayScore < 0) {
      CHudColours::GetRGB(&HudColour,'\0',uVar11);
      Color = SUB84(auStack_2d8,0);
    }
    else {
      CHudColours::GetRGB(&HudColour,'\x01',uVar11);
      Color = SUB84(auStack_2d0,0);
    }
    CFont::SetColor((CRGBA)Color);
    sprintf((char *)aCStack_120,"$%d",CWorld::Players[CWorld::PlayerInFocus].DisplayScore);
    AsciiToGxtChar((Char *)aCStack_120,(GxtChar *)local_2b0);
    if (9999999 < CWorld::Players[CWorld::PlayerInFocus].DisplayScore) {
                    /* Begin: inline float Width(CRect * this) */
      CFont::SetScale((float)(float16)ZEXT416((uint)(ABS((this->super_CWidget).m_RectScreen.right -
                                                         (this->super_CWidget).m_RectScreen.left) *
                                                    0.00485)));
    }
    fVar16 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    CFont::PrintString(fVar15,fVar16 + ABS((this->super_CWidget).m_RectScreen.top - fVar16) * 0.255,
                       (GxtChar *)local_2b0);
    if (this->m_bAltDrawingMode != false) goto LAB_0047d6dc;
    fVar15 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    RenderHealthBar(this,(uint)CWorld::PlayerInFocus,
                    fVar15 + ABS((this->super_CWidget).m_RectScreen.top - fVar15) * 0.455);
    fVar15 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    RenderArmorBar(this,(uint)CWorld::PlayerInFocus,
                   fVar15 + ABS((this->super_CWidget).m_RectScreen.top - fVar15) * 0.565);
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
      fVar15 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
      RenderHealthBar(this,1,fVar15 + ABS((this->super_CWidget).m_RectScreen.top - fVar15) * 1.455);
      fVar15 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
      RenderArmorBar(this,1,fVar15 + ABS((this->super_CWidget).m_RectScreen.top - fVar15) * 1.565);
    }
    pCVar8 = CPedIntelligence::GetTaskSwim((pCVar6->super_CPed).m_pPedIntelligence);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((pCVar8 != (CTaskSimpleSwim *)0x0) ||
        ((((((pCVar6->super_CPed).m_nPedFlags.field_0x1 & 1) != 0 &&
           (pCVar13 = (pCVar6->super_CPed).m_pMyVehicle, pCVar13 != (CVehicle *)0x0)) &&
          (((pCVar13->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)) &&
         (((byte)(pCVar13->m_nVehicleFlags).field_0x3 >> 6 & 1) != 0)))) ||
       ((fVar16 = ((pCVar6->super_CPed).m_pPlayerData)->m_fBreath,
        fVar15 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER),
        this_00 = extraout_x0_00, fVar16 < fVar15 &&
        (CTimer::m_snTimeInMilliseconds < this->m_LastBreathTime + 500)))) {
      fVar15 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
      RenderBreathBar(this,(uint)CWorld::PlayerInFocus,
                      fVar15 + ABS((this->super_CWidget).m_RectScreen.top - fVar15) * 0.675);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_LastBreathTime = CTimer::m_snTimeInMilliseconds;
      this_00 = extraout_x0;
    }
    fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                     field_0.field_0.alpha);
    DrawWeaponIcon(this_00,&pCVar6->super_CPed,this->m_RectWeapon,fVar15);
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_5_17
                       Unresolved local var: CRect rectPlayerTwoWeapon@[???]
                       Begin: inline float Height(CRect * this) */
      RectWeapon.right = (this->m_RectWeapon).right;
      RectWeapon.left = (this->m_RectWeapon).left;
      fVar15 = ABS((this->super_CWidget).m_RectScreen.top -
                   (this->super_CWidget).m_RectScreen.bottom);
      RectWeapon.bottom = (this->m_RectWeapon).bottom + fVar15;
      RectWeapon.top = (this->m_RectWeapon).top + fVar15;
      fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                       field_0.field_0.alpha);
      DrawWeaponIcon(this_01,&(CWorld::Players[1].pPed)->super_CPed,RectWeapon,fVar15);
    }
    this_02 = (this->super_CWidget).m_pHoldEffect;
    if (this_02 != (CHoldEffect *)0x0) {
      CHoldEffect::Draw(this_02);
    }
    fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                     field_0.field_0.alpha);
    DrawAmmo(this,&pCVar6->super_CPed,this->m_RectWeapon,fVar15);
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_5_19
                       Unresolved local var: CRect rectPlayerTwoWeapon@[???]
                       Begin: inline float Height(CRect * this) */
      RectWeapon_00.right = (this->m_RectWeapon).right;
      RectWeapon_00.left = (this->m_RectWeapon).left;
      fVar15 = ABS((this->super_CWidget).m_RectScreen.top -
                   (this->super_CWidget).m_RectScreen.bottom);
      RectWeapon_00.bottom = (this->m_RectWeapon).bottom + fVar15;
      RectWeapon_00.top = (this->m_RectWeapon).top + fVar15;
      fVar15 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                       field_0.field_0.alpha);
      DrawAmmo(this,&(CWorld::Players[1].pPed)->super_CPed,RectWeapon_00,fVar15);
    }
    DrawWanted(this);
  }
  emu_GammaSet('\0');
LAB_0047d6dc:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47cf1c` | **CALLOTHER** | `(unique, 0x1000020a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47cf20` | **INT_ADD** | `(unique, 0x10001419, 8)` | `(unique, 0x1000020a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47cf20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47cf20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001419, 8)` | Type cast without changing bit representation |
| 4 | `0x47cf30` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 5 | `0x47cf30` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47cf30` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47cf30` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47cf30` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x47cf30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x47cf30` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x47cf30` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x47cf30` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x47cf30` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x47cf30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x47cf30` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x47cf30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47cf30` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47cf30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x47cf30` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x47cf30` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x47cf38` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x47cf38` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x47cf38` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47cf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051b, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47cf40` | **LOAD** | `(unique, 0x10001421, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x47cf40` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47cf40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004a3, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x47cf40` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001421, 8)` | Type cast without changing bit representation |
| 29 | `0x47cf44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 30 | `0x47cf48` | **CBRANCH** | `` | `(ram, 0x47cfb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x47cf4c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 32 | `0x47cf4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x47cf4c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x47cf4c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47cf4c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47cf4c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47cf4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47cf4c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47cf4c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47cf4c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47cf4c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47cf4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47cf4c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47cf4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47cf4c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x47cf4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47cf4c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x47cf4c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x47cf50` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x47cf50` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x47cf50` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x47cf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x47cf68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c64, 8)` | Load value from memory address |
| 54 | `0x47cf68` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x47cf68` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004ab, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x47cf68` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x47cf70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x9d8e88, 4)` | Floating-point subtraction |
| 58 | `0x47cf74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 59 | `0x47cf78` | **CBRANCH** | `` | `(ram, 0x47cf88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x47cf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4)` | Store value to memory address |
| 61 | `0x47cf84` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47cf84` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47cf84` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47cf84` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47cf84` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47cf84` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x47cf84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x47cf84` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47cf84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x47cf84` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x47cf84` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47cf84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x47cf88` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 74 | `0x47cf88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x47cf88` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x47cf88` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47cf88` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47cf88` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47cf88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47cf88` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x47cf88` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x47cf88` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x47cf88` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x47cf88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x47cf88` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x47cf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x47cf88` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x47cf88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x47cf88` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x47cf88` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x47cf88` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x47cf8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x47cf8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x47cf8c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x47cf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000553, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x47cf98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c74, 8)` | Load value from memory address |
| 107 | `0x47cf98` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x47cf98` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x47cf98` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x47cf9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x9d8e88, 4)` | Floating-point addition |
| 111 | `0x47cfa4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 112 | `0x47cfa4` | **CBRANCH** | `` | `(ram, 0x47cfb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x47cfb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4)` | Store value to memory address |
| 114 | `0x47cfb0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47cfb0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x47cfb0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47cfb0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47cfb0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47cfb0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47cfb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x47cfb0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x47cfb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x47cfb0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47cfb0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47cfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x47cfb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x47cfb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x47cfb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x47cfb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x47cfb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x47cfb4` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x47cfb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x47cfb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x47cfc4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 145 | `0x47cfcc` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9d8df0, 8)` | Floating-point subtraction |
| 146 | `0x47cfd0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 147 | `0x47cfd8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 148 | `0x47cfd8` | **CBRANCH** | `` | `(ram, 0x47cfdc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x47cfd8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x47cfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x47cfdc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x47cfdc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x47cfdc` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x47cfdc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x47cfdc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x47cfdc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x47cfdc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47cfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x47cfdc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x47cfdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x47cfdc` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x47cfdc` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x47cfdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x47cfe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 165 | `0x47cfe0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x47cfe0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47cfe0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47cfe0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47cfe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x47cfe0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x47cfe0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x47cfe0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x47cfe0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x47cfe0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x47cfe0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x47cfe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x47cfe0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x47cfe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x47cfe0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47cfe0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47cfe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 182 | `0x47cfe8` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x47cfec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000593, 8)` | Load value from memory address |
| 184 | `0x47cfec` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47cfec` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x47cfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000583, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x47cff0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x47cff0` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x47cff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 190 | `0x47cff4` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x47cff4` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x47cff4` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x1000059b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x47cff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c84, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x47cff8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x47cff8` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x47cffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 197 | `0x47cffc` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x47cffc` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x47cffc` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x100005b3, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47cffc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c94, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x47d000` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x47d000` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x47d004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005db, 8)` | Load value from memory address |
| 204 | `0x47d004` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x47d004` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x47d004` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x100005cb, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x47d004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca4, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x47d008` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x47d008` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 210 | `0x47d00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 211 | `0x47d00c` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x47d00c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x47d00c` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x100005e3, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x47d00c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb4, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x47d010` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x47d010` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x47d014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 218 | `0x47d014` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x47d014` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x47d014` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x100005fb, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x47d014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc4, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x47d018` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 223 | `0x47d018` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x47d01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000623, 8)` | Load value from memory address |
| 225 | `0x47d01c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x47d01c` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x47d01c` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000613, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x47d01c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd4, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x47d020` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 230 | `0x47d020` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x47d024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8)` | Load value from memory address |
| 232 | `0x47d024` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x47d024` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47d024` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x1000062b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x47d024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce4, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x47d028` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x47d028` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x47d02c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000653, 8)` | Load value from memory address |
| 239 | `0x47d02c` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x47d02c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x47d02c` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000643, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x47d02c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf4, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x47d030` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 244 | `0x47d030` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 245 | `0x47d034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 246 | `0x47d034` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x47d034` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x47d034` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0x1000065b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x47d034` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d04, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x47d038` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x47d038` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 252 | `0x47d03c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000683, 8)` | Load value from memory address |
| 253 | `0x47d03c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x47d03c` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x47d03c` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000673, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x47d03c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d14, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x47d040` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 258 | `0x47d040` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x47d044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 260 | `0x47d044` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x47d044` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x47d044` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x1000068b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x47d044` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d24, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x47d048` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x47d048` | **CBRANCH** | `` | `(ram, 0x47d054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x47d04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8)` | Load value from memory address |
| 267 | `0x47d04c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x47d04c` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x47d04c` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x100006a3, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x47d04c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d34, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x47d050` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x47d050` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x47d058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328170, 8), (unique, 0x10001429, 8)` | Direct function call |
| 274 | `0x47d058` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x47d058` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x47d058` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x47d058` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x47d058` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x47d058` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x47d058` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x47d058` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x47d058` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x47d058` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x47d058` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x47d058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x47d058` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x47d058` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x47d058` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x47d058` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x47d058` | **PTRSUB** | `(unique, 0x10001429, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x47d05c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 292 | `0x47d05c` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x47d060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x47d060` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x47d060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006bb, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x47d064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 297 | `0x47d068` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x47d070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee70, 8), (register, 0x4000, 8)` | Direct function call |
| 299 | `0x47d070` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x47d070` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x47d070` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x47d070` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x47d070` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x47d070` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x47d070` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x47d070` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x47d070` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x47d070` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x47d070` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x47d070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x47d070` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x47d070` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47d070` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x47d070` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x47d080` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 316 | `0x47d084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x47d084` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x47d084` | **PTRADD** | `(unique, 0x10000c13, 8)` | `(unique, 0x100004c3, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x47d084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c13, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x47d088` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x47d088` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 322 | `0x47d08c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 323 | `0x47d08c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x47d08c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x47d08c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x47d08c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x47d08c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x47d08c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x47d08c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47d08c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x47d08c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x47d08c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47d08c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47d08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x47d08c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x47d08c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x47d08c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x47d08c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x47d090` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 340 | `0x47d094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x47d094` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x47d094` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x47d094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x47d098` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x47d098` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 346 | `0x47d09c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x47d09c` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x47d09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x47d0a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 350 | `0x47d0a0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x47d0a0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x47d0a0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x47d0a0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x47d0a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x47d0a0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x47d0a0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x47d0a0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x47d0a0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x47d0a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x47d0a0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x47d0a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47d0a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x47d0a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47d0a0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x47d0a0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x47d0a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x47d0a4` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 368 | `0x47d0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x47d0a8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x47d0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f3, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x47d0ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x47d0ac` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x47d0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x47d0b0` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x47d0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000703, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x47d0b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001431, 8)` | Load value from memory address |
| 377 | `0x47d0b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x47d0b4` | **CAST** | `(unique, 0x10001431, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 379 | `0x47d0b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000408, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 380 | `0x47d0b8` | **CBRANCH** | `` | `(ram, 0x47d100, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 381 | `0x47d0b8` | **INT_RIGHT** | `(unique, 0x10000406, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x47d0b8` | **INT_AND** | `(unique, 0x10000408, 2)` | `(unique, 0x10000406, 2), (const, 0x1, 2)` | Bitwise AND |
| 383 | `0x47d0bc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 384 | `0x47d0c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e5, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 385 | `0x47d0c0` | **CBRANCH** | `` | `(ram, 0x47d104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x47d0c0` | **INT_RIGHT** | `(unique, 0x100002e3, 2)` | `(unique, 0x4a500, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x47d0c0` | **INT_AND** | `(unique, 0x100002e5, 2)` | `(unique, 0x100002e3, 2), (const, 0x1, 2)` | Bitwise AND |
| 388 | `0x47d0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 389 | `0x47d0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x47d0c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 391 | `0x47d0c8` | **CBRANCH** | `` | `(ram, 0x47d104, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 392 | `0x47d0d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 393 | `0x47d0d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10001439, 2)` | Zero-extend integer to a larger bit-width |
| 394 | `0x47d0d8` | **CAST** | `(unique, 0x10001439, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 395 | `0x47d0e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 396 | `0x47d0e0` | **CBRANCH** | `` | `(ram, 0x47d764, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x47d0ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 398 | `0x47d0ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 399 | `0x47d0f4` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 400 | `0x47d0f4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x308b08000003, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 401 | `0x47d0f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 402 | `0x47d0f8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x47d0fc` | **BRANCH** | `` | `(ram, 0x47d104, 1)` | Unconditional jump to target address |
| 404 | `0x47d100` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 405 | `0x47d100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x47d100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x47d100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x47d100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x47d100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x47d100` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x47d100` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x47d100` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x47d104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x47d104` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x24300, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x47d104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x47d104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x47d104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x47d104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x47d104` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x47d104` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x47d104` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x47d104` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x47d104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x47d10c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 441 | `0x47d10c` | **CBRANCH** | `` | `(ram, 0x47d198, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 442 | `0x47d110` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 443 | `0x47d110` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 444 | `0x47d110` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x47d110` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x47d110` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000072b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x47d110` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000073b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x47d114` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000753, 8)` | Load value from memory address |
| 449 | `0x47d114` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 450 | `0x47d114` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x47d114` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x47d114` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x47d114` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000075b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x47d128` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 455 | `0x47d12c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 456 | `0x47d130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 457 | `0x47d130` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 458 | `0x47d134` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 459 | `0x47d138` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 460 | `0x47d13c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 461 | `0x47d140` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 462 | `0x47d144` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 463 | `0x47d150` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x47d150` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x47d150` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x1000076b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x47d150` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x10000d8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x47d150` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x47d150` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(unique, 0x1000123d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x47d150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000143b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x47d150` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(unique, 0x10001305, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 471 | `0x47d154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x47d158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x47d160` | **CALLOTHER** | `(unique, 0x10001443, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 474 | `0x47d160` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 475 | `0x47d160` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001443, 4)` | Type cast without changing bit representation |
| 476 | `0x47d164` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 477 | `0x47d168` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 478 | `0x47d16c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 479 | `0x47d16c` | **CBRANCH** | `` | `(ram, 0x47d17c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 480 | `0x47d170` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 481 | `0x47d174` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 482 | `0x47d178` | **BRANCH** | `` | `(ram, 0x47d184, 1)` | Unconditional jump to target address |
| 483 | `0x47d17c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 484 | `0x47d180` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 485 | `0x47d184` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (register...` | Direct function call |
| 486 | `0x47d184` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x47d184` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(register, 0x5020, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x47d184` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(register, 0x5080, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x47d184` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(register, 0x5060, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x47d184` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(register, 0x5040, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x47d184` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x47d184` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x47d184` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x47d184` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x47d184` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x47d184` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x47d184` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x47d184` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x47d184` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47d184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47d184` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x47d184` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x47d184` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x47d184` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x47d188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x47d18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x47d194` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 508 | `0x47d194` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x47d194` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x47d194` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x47d194` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x47d194` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x47d194` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x47d194` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x47d194` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x47d194` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x47d194` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x47d194` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x47d194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x47d194` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x47d194` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x47d194` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x47d194` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x47d198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x47d198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x47d198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x47d198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x47d198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x47d198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x47d198` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x47d198` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x47d198` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x47d198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x47d1a0` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 543 | `0x47d1a4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9d8df0, 8)` | Floating-point subtraction |
| 544 | `0x47d1a8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 545 | `0x47d1b4` | **CBRANCH** | `` | `(ram, 0x47d1b8, 1), (unique, 0x10000457, 1)` | Conditional branch based on boolean condition |
| 546 | `0x47d1b4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000457, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 547 | `0x47d1b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x47d1b4` | **COPY** | `(unique, 0x10001415, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 549 | `0x47d1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 550 | `0x47d1b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001415, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x47d1b8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x47d1b8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x47d1b8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x47d1b8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x47d1b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x47d1b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x47d1b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x47d1b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x47d1b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x47d1b8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x47d1b8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x47d1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x47d1bc` | **CBRANCH** | `` | `(ram, 0x47d248, 1), (unique, 0x10000456, 1)` | Conditional branch based on boolean condition |
| 564 | `0x47d1bc` | **FLOAT_LESS** | `(unique, 0x10000456, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 565 | `0x47d1c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 566 | `0x47d1c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 567 | `0x47d1c0` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x47d1c0` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x47d1c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x47d1c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x47d1c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8)` | Load value from memory address |
| 572 | `0x47d1c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 573 | `0x47d1c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x47d1c4` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x47d1c4` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x47d1c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x47d1d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 578 | `0x47d1dc` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 579 | `0x47d1e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 580 | `0x47d1e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 581 | `0x47d1e4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 582 | `0x47d1e8` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 583 | `0x47d1ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 584 | `0x47d1f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 585 | `0x47d1f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 586 | `0x47d200` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 587 | `0x47d200` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x47d200` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x100007eb, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x47d200` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(unique, 0x10000db4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x47d200` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0x100010ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x47d200` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0x1000124d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x47d200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001447, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x47d200` | **PTRSUB** | `(unique, 0x10001447, 8)` | `(unique, 0x10001315, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 594 | `0x47d204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x47d208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x47d210` | **CALLOTHER** | `(unique, 0x1000144f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 597 | `0x47d210` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 598 | `0x47d210` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000144f, 4)` | Type cast without changing bit representation |
| 599 | `0x47d214` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 600 | `0x47d218` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 601 | `0x47d21c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 602 | `0x47d21c` | **CBRANCH** | `` | `(ram, 0x47d22c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 603 | `0x47d220` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 604 | `0x47d224` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 605 | `0x47d228` | **BRANCH** | `` | `(ram, 0x47d234, 1)` | Unconditional jump to target address |
| 606 | `0x47d22c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 607 | `0x47d230` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 608 | `0x47d234` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (register...` | Direct function call |
| 609 | `0x47d234` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x47d234` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(register, 0x5060, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x47d234` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(register, 0x5080, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x47d234` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(register, 0x5020, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x47d234` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(register, 0x5040, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x47d234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x47d234` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x47d234` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x47d234` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x47d234` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x47d234` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x47d234` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x47d234` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x47d234` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x47d234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x47d234` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x47d234` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x47d234` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x47d234` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x47d238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x47d23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x47d244` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 631 | `0x47d244` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x47d244` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x47d244` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x47d244` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x47d244` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x47d244` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x47d244` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x47d244` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x47d244` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x47d244` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x47d244` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x47d244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x47d244` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x47d244` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x47d244` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x47d244` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x47d248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x47d248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x47d248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x47d248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x47d248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x47d248` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x47d248` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x47d248` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x47d254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1de59, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 664 | `0x47d254` | **CBRANCH** | `` | `(ram, 0x47d6d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x47d264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 666 | `0x47d264` | **CBRANCH** | `` | `(ram, 0x47d6d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 667 | `0x47d27c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 668 | `0x47d28c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dc4, 8)` | Load value from memory address |
| 669 | `0x47d28c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x47d28c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004bb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x47d28c` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x47d290` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 673 | `0x47d290` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x47d290` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x47d290` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x47d290` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x47d290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x47d290` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x47d290` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x47d290` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x47d290` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x47d290` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x47d290` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x47d290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x47d290` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x47d290` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x47d290` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x47d290` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x47d298` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x0, 1)` | Direct function call |
| 690 | `0x47d298` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x47d298` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x47d298` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x47d298` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x47d298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x47d298` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x47d298` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x47d298` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x47d298` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x47d298` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x47d298` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x47d298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x47d298` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x47d298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x47d298` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x47d298` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x47d2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1773, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 707 | `0x47d2b0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 708 | `0x47d2b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x47d2b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 710 | `0x47d2b4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x47d2b8` | **CALL** | `` | `(ram, 0x3200a0, 8), (unique, 0x3b200, 1)` | Direct function call |
| 712 | `0x47d2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x47d2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x47d2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x47d2b8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x47d2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x47d2b8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x47d2b8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x47d2b8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x47d2b8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x47d2b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x47d2b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x47d2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x47d2b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x47d2b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x47d2b8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x47d2b8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x47d2c0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 729 | `0x47d2c0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x47d2c0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x47d2c0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x47d2c0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x47d2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x47d2c0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x47d2c0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x47d2c0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x47d2c0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x47d2c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x47d2c0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x47d2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x47d2c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x47d2c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x47d2c0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x47d2c0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x47d2c4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 746 | `0x47d2c8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 747 | `0x47d2c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10001453, 16)` | P-code operation |
| 748 | `0x47d2c8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x47d2c8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x47d2c8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x47d2c8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x47d2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x47d2c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x47d2c8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x47d2c8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x47d2c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x47d2c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x47d2c8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x47d2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x47d2c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x47d2c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x47d2c8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x47d2c8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x47d2c8` | **CAST** | `(unique, 0x10001453, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 765 | `0x47d2d0` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 766 | `0x47d2d0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x47d2d0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x47d2d0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x47d2d0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x47d2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x47d2d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x47d2d0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x47d2d0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x47d2d0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x47d2d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x47d2d0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x47d2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x47d2d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x47d2d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x47d2d0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x47d2d0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x47d2d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x47d2d4` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x47d2d4` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10000823, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x47d2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dcc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x47d2d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000843, 8)` | Load value from memory address |
| 787 | `0x47d2d8` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x47d2d8` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x47d2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000833, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x47d2e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 791 | `0x47d2e8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 792 | `0x47d2f0` | **FLOAT_MULT** | `(unique, 0x1000047c, 4)` | `(register, 0x5000, 4), (const, 0x3bc49ba6, 4)` | Floating-point multiplication |
| 793 | `0x47d2f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001463, 4)` | Zero-extend integer to a larger bit-width |
| 794 | `0x47d2f4` | **CAST** | `(unique, 0x10001463, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| 795 | `0x47d2f8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 796 | `0x47d2f8` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10001467, 16)` | P-code operation |
| 797 | `0x47d2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x47d2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x47d2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x47d2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x47d2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x47d2f8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x47d2f8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x47d2f8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x47d2f8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x47d2f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x47d2f8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x47d2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x47d2f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x47d2f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x47d2f8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x47d2f8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x47d2f8` | **CAST** | `(unique, 0x10001467, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 814 | `0x47d2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 815 | `0x47d2fc` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x47d2fc` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x1000084b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x47d2fc` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x10000de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x47d2fc` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0x100010c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x47d2fc` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(unique, 0x1000125d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x47d2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001477, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x47d2fc` | **PTRSUB** | `(unique, 0x10001477, 8)` | `(unique, 0x10001325, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 822 | `0x47d300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x47d310` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 824 | `0x47d310` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x47d310` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x47d310` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x47d310` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x47d310` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x47d310` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x47d310` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x47d310` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x47d310` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x47d310` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x47d310` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x47d310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x47d310` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x47d310` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x47d310` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x47d310` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x47d314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x47d318` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 842 | `0x47d318` | **SUBPIECE** | `(unique, 0x1000147f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 843 | `0x47d318` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x47d318` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x47d318` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x47d318` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x47d318` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x47d318` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x47d318` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x47d318` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x47d318` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x47d318` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x47d318` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x47d318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x47d318` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x47d318` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x47d318` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x47d318` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x47d318` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000147f, 4)` | Type cast without changing bit representation |
| 860 | `0x47d320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 861 | `0x47d320` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x47d320` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x1000086b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x47d320` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x10000df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x47d320` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0x100010d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x47d320` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x47d320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001483, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x47d320` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(unique, 0x10001335, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 868 | `0x47d330` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000503, 8), (const, 0x5, 1), (unique...` | Direct function call |
| 869 | `0x47d330` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x47d330` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x47d330` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x47d330` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x47d330` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x47d330` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x47d330` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x47d330` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x47d330` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x47d330` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x47d330` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x47d330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x47d330` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x47d330` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x47d330` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x47d330` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x47d330` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x47d334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x47d338` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 888 | `0x47d338` | **SUBPIECE** | `(unique, 0x1000148b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 889 | `0x47d338` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x47d338` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x47d338` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x47d338` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x47d338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x47d338` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x47d338` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x47d338` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x47d338` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x47d338` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x47d338` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x47d338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x47d338` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x47d338` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x47d338` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x47d338` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x47d338` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000148b, 4)` | Type cast without changing bit representation |
| 906 | `0x47d35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x47d360` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000148f, 8), (unique, 0x10000493, 8),...` | Direct function call |
| 908 | `0x47d360` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 909 | `0x47d360` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 910 | `0x47d360` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x47d360` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x47d360` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x47d360` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x47d360` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x47d360` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x47d360` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x47d360` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x47d360` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x47d360` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x47d360` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x47d360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x47d360` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x47d360` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x47d360` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x47d360` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x47d360` | **COPY** | `(unique, 0x10000493, 8)` | `(const, 0x83e1da, 8)` | Direct copy/assignment of a value |
| 927 | `0x47d360` | **CAST** | `(unique, 0x1000148f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 928 | `0x47d364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x47d368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x47d36c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001497, 8), (unique, 0x1000149f, 8)` | Direct function call |
| 931 | `0x47d36c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x47d36c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x47d36c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x47d36c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x47d36c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x47d36c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x47d36c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x47d36c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x47d36c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x47d36c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x47d36c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x47d36c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x47d36c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x47d36c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x47d36c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x47d36c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x47d36c` | **CAST** | `(unique, 0x10001497, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 948 | `0x47d36c` | **CAST** | `(unique, 0x1000149f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 949 | `0x47d370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 950 | `0x47d370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x47d374` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 952 | `0x47d374` | **CBRANCH** | `` | `(ram, 0x47d380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 953 | `0x47d378` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 954 | `0x47d378` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x47d378` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x100008a3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x47d378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x47d37c` | **BRANCH** | `` | `(ram, 0x47d39c, 1)` | Unconditional jump to target address |
| 958 | `0x47d380` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c3, 8)` | Load value from memory address |
| 959 | `0x47d380` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x47d380` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x47d380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x47d384` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 963 | `0x47d384` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x47d384` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x100008cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x47d384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e1c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x47d390` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 967 | `0x47d394` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 968 | `0x47d398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 969 | `0x47d398` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 970 | `0x47d39c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 971 | `0x47d39c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x47d39c` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x47d39c` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x100008db, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x47d39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x47d3a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 976 | `0x47d3a0` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x47d3a0` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x100008eb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x47d3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x47d3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x47d3b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 981 | `0x47d3b4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 982 | `0x47d3b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 983 | `0x47d3b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 984 | `0x47d3c0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 985 | `0x47d3c0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x47d3c0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x47d3c0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x47d3c0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x47d3c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x47d3c0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x47d3c0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x47d3c0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x47d3c0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x47d3c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x47d3c0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x47d3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x47d3c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x47d3c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x47d3c0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x47d3c0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x47d3c0` | **CAST** | `(unique, 0x100014a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1002 | `0x47d3c8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x0, 1)` | Direct function call |
| 1003 | `0x47d3c8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x47d3c8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x47d3c8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x47d3c8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x47d3c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x47d3c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x47d3c8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x47d3c8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x47d3c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x47d3c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x47d3c8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x47d3c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x47d3c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x47d3c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x47d3c8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x47d3c8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x47d3d4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 1020 | `0x47d3d4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x47d3d4` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x47d3d4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x47d3d4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x47d3d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x47d3d4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x47d3d4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x47d3d4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x47d3d4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x47d3d4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x47d3d4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x47d3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x47d3d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x47d3d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x47d3d4` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x47d3d4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x47d3dc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 1037 | `0x47d3dc` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x47d3dc` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x47d3dc` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x47d3dc` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x47d3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x47d3dc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x47d3dc` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x47d3dc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x47d3dc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x47d3dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x47d3dc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x47d3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x47d3dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x47d3dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x47d3dc` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x47d3dc` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x47d3e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 1054 | `0x47d3e4` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 1055 | `0x47d3e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100014af, 16)` | P-code operation |
| 1056 | `0x47d3e4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x47d3e4` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x47d3e4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x47d3e4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x47d3e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x47d3e4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x47d3e4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x47d3e4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x47d3e4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x47d3e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x47d3e4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x47d3e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x47d3e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x47d3e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x47d3e4` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x47d3e4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x47d3e4` | **CAST** | `(unique, 0x100014af, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1073 | `0x47d3f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1773, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1074 | `0x47d3f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1075 | `0x47d3f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x47d3f8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1077 | `0x47d3f8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x47d3fc` | **CALL** | `` | `(ram, 0x3200a0, 8), (unique, 0x3b200, 1)` | Direct function call |
| 1079 | `0x47d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x47d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x47d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x47d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x47d3fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x47d3fc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x47d3fc` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x47d3fc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x47d3fc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x47d3fc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x47d3fc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x47d3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x47d3fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x47d3fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x47d3fc` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x47d3fc` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x47d404` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 1096 | `0x47d404` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x47d404` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x47d404` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x47d404` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x47d404` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x47d404` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x47d404` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x47d404` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x47d404` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x47d404` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x47d404` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x47d404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x47d404` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x47d404` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x47d404` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x47d404` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x47d408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1113 | `0x47d408` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x47d408` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000903, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x47d408` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x10000e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x47d408` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x10001105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x47d408` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x1000127d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x47d408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014bf, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x47d408` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x10001345, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1120 | `0x47d40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x47d41c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1122 | `0x47d41c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x47d41c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x47d41c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x47d41c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x47d41c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x47d41c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x47d41c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x47d41c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x47d41c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x47d41c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x47d41c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x47d41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x47d41c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x47d41c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x47d41c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x47d41c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x47d420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x47d424` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1140 | `0x47d424` | **SUBPIECE** | `(unique, 0x100014c7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1141 | `0x47d424` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x47d424` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x47d424` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x47d424` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x47d424` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x47d424` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x47d424` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x47d424` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x47d424` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x47d424` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x47d424` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x47d424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x47d424` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x47d424` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x47d424` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x47d424` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x47d424` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100014c7, 4)` | Type cast without changing bit representation |
| 1158 | `0x47d42c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 1159 | `0x47d42c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x47d42c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x47d42c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x47d42c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x47d42c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x47d42c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x47d42c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x47d42c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x47d42c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x47d42c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x47d42c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x47d42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x47d42c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x47d42c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x47d42c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x47d42c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x47d430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1176 | `0x47d430` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x47d430` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000923, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x47d430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x47d434` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000943, 8)` | Load value from memory address |
| 1180 | `0x47d434` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x47d434` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x47d434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000933, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x47d440` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1184 | `0x47d444` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1185 | `0x47d448` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bac0831, 4)` | Floating-point multiplication |
| 1186 | `0x47d448` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100014cb, 4)` | Zero-extend integer to a larger bit-width |
| 1187 | `0x47d448` | **CAST** | `(unique, 0x100014cb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1188 | `0x47d44c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 1189 | `0x47d44c` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100014cf, 16)` | P-code operation |
| 1190 | `0x47d44c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x47d44c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x47d44c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x47d44c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x47d44c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x47d44c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x47d44c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x47d44c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x47d44c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x47d44c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x47d44c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x47d44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x47d44c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x47d44c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x47d44c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x47d44c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x47d44c` | **CAST** | `(unique, 0x100014cf, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1207 | `0x47d450` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1208 | `0x47d45c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1209 | `0x47d45c` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x47d45c` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x1000094b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x47d45c` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x47d45c` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(unique, 0x1000111d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x47d45c` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x1000128d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x47d45c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014df, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x47d45c` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(unique, 0x10001355, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1216 | `0x47d468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1217 | `0x47d468` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x47d468` | **PTRADD** | `(unique, 0x10000c23, 8)` | `(unique, 0x100004d3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x47d468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c23, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x47d470` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1221 | `0x47d470` | **CBRANCH** | `` | `(ram, 0x47d488, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x47d47c` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x1000050b, 8), (const, 0x1, 1), (unique...` | Direct function call |
| 1223 | `0x47d47c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x47d47c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x47d47c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x47d47c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x47d47c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x47d47c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x47d47c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x47d47c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x47d47c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x47d47c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x47d47c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x47d47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x47d47c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x47d47c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x47d47c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x47d47c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x47d47c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x47d480` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1241 | `0x47d480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x47d484` | **BRANCH** | `` | `(ram, 0x47d498, 1)` | Unconditional jump to target address |
| 1243 | `0x47d490` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000513, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 1244 | `0x47d490` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x47d490` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x47d490` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x47d490` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x47d490` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x47d490` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x47d490` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x47d490` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x47d490` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x47d490` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x47d490` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x47d490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x47d490` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x47d490` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x47d490` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x47d490` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x47d490` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x47d494` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1262 | `0x47d494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd28, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x47d498` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x100014e7, 4)` | Direct function call |
| 1264 | `0x47d498` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x47d498` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x47d498` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x47d498` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x47d498` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x47d498` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x47d498` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x47d498` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x47d498` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x47d498` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x47d498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x47d498` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x47d498` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x47d498` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x47d498` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x47d498` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x47d498` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x47d498` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x47d498` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x47d498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x47d498` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x47d498` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x47d498` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x47d498` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x47d498` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x47d498` | **CAST** | `(unique, 0x100014e7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1298 | `0x47d49c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1299 | `0x47d4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1300 | `0x47d4b0` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x47d4b0` | **PTRADD** | `(unique, 0x10000c33, 8)` | `(unique, 0x100004e3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1302 | `0x47d4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c33, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x47d4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x47d4b8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100014eb, 8), (unique, 0x1000049b, 8),...` | Direct function call |
| 1305 | `0x47d4b8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x47d4b8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x47d4b8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x47d4b8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x47d4b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x47d4b8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x47d4b8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x47d4b8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x47d4b8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x47d4b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x47d4b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x47d4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x47d4b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x47d4b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x47d4b8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x47d4b8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x47d4b8` | **COPY** | `(unique, 0x1000049b, 8)` | `(const, 0x83e1e4, 8)` | Direct copy/assignment of a value |
| 1322 | `0x47d4b8` | **CAST** | `(unique, 0x100014eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1323 | `0x47d4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x47d4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x47d4c4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100014f3, 8), (unique, 0x100014fb, 8)` | Direct function call |
| 1326 | `0x47d4c4` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x47d4c4` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x47d4c4` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x47d4c4` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x47d4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x47d4c4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x47d4c4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x47d4c4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x47d4c4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x47d4c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x47d4c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x47d4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x47d4c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x47d4c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x47d4c4` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x47d4c4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x47d4c4` | **CAST** | `(unique, 0x100014f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1343 | `0x47d4c4` | **CAST** | `(unique, 0x100014fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1344 | `0x47d4c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1345 | `0x47d4d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1346 | `0x47d4d8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x47d4d8` | **PTRADD** | `(unique, 0x10000c43, 8)` | `(unique, 0x100004f3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1348 | `0x47d4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c43, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x47d4e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x98967f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1350 | `0x47d4e0` | **CBRANCH** | `` | `(ram, 0x47d504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x47d4e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1352 | `0x47d4e4` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x47d4e4` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x1000099b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x47d4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x47d4e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bb, 8)` | Load value from memory address |
| 1356 | `0x47d4e8` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x47d4e8` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x47d4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ab, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x47d4f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1360 | `0x47d4f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1361 | `0x47d4fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b9eecc0, 4)` | Floating-point multiplication |
| 1362 | `0x47d4fc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001503, 4)` | Zero-extend integer to a larger bit-width |
| 1363 | `0x47d4fc` | **CAST** | `(unique, 0x10001503, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1364 | `0x47d500` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 1365 | `0x47d500` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10001507, 16)` | P-code operation |
| 1366 | `0x47d500` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x47d500` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x47d500` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x47d500` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x47d500` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x47d500` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x47d500` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x47d500` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x47d500` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x47d500` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x47d500` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x47d500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x47d500` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x47d500` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x47d500` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x47d500` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x47d500` | **CAST** | `(unique, 0x10001507, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1383 | `0x47d504` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1384 | `0x47d504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x47d504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x47d504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x47d504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x47d504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x47d504` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x47d504` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x47d504` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x47d504` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x47d504` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x100009c3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x47d504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e9c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x47d508` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1404 | `0x47d508` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x47d508` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x100009d3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x47d508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x47d514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x47d518` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1409 | `0x47d51c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1410 | `0x47d520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e828f5c, 4)` | Floating-point multiplication |
| 1411 | `0x47d520` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1412 | `0x47d528` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1413 | `0x47d528` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x47d528` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x47d528` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x47d528` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x47d528` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x47d528` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x47d528` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x47d528` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x47d528` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x47d528` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x47d528` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x47d528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x47d528` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x47d528` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x47d528` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x47d528` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x47d528` | **CAST** | `(unique, 0x10001517, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1430 | `0x47d52c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1431 | `0x47d52c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x47d530` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1433 | `0x47d530` | **CBRANCH** | `` | `(ram, 0x47d6dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1434 | `0x47d534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1435 | `0x47d534` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x47d534` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x100009f3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x47d534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x47d538` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1439 | `0x47d538` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x47d538` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000a03, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x47d538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x47d548` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1443 | `0x47d54c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1444 | `0x47d550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ee8f5c3, 4)` | Floating-point multiplication |
| 1445 | `0x47d550` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1446 | `0x47d558` | **CALL** | `` | `(ram, 0x47d770, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1447 | `0x47d558` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1448 | `0x47d558` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x47d558` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x47d558` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x47d558` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x47d558` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x47d558` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x47d558` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x47d558` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x47d558` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x47d558` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x47d558` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x47d558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x47d558` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x47d558` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x47d558` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x47d558` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x47d55c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1465 | `0x47d55c` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x47d55c` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x10000a13, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x47d55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000edc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x47d560` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1469 | `0x47d560` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x47d560` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000a23, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x47d560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x47d570` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1473 | `0x47d574` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1474 | `0x47d578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f10a3d7, 4)` | Floating-point multiplication |
| 1475 | `0x47d578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1476 | `0x47d580` | **CALL** | `` | `(ram, 0x47d93c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1477 | `0x47d580` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1478 | `0x47d580` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x47d580` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x47d580` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x47d580` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x47d580` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x47d580` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x47d580` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x47d580` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x47d580` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x47d580` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x47d580` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x47d580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x47d580` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x47d580` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x47d580` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x47d580` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x47d588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1495 | `0x47d588` | **CBRANCH** | `` | `(ram, 0x47d5dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1496 | `0x47d58c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1497 | `0x47d58c` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x47d58c` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000a33, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x47d58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x47d590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1501 | `0x47d590` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x47d590` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000a43, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x47d590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f0c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x47d5a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1505 | `0x47d5a4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1506 | `0x47d5a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fba3d71, 4)` | Floating-point multiplication |
| 1507 | `0x47d5a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1508 | `0x47d5b0` | **CALL** | `` | `(ram, 0x47d770, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 1509 | `0x47d5b0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x47d5b0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x47d5b0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x47d5b0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x47d5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x47d5b0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x47d5b0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x47d5b0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x47d5b0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x47d5b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x47d5b0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x47d5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x47d5b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x47d5b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x47d5b0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x47d5b0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x47d5b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1526 | `0x47d5b4` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x47d5b4` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000a53, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x47d5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x47d5b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1530 | `0x47d5b8` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x47d5b8` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000a63, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x47d5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x47d5c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1534 | `0x47d5cc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1535 | `0x47d5d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fc851ec, 4)` | Floating-point multiplication |
| 1536 | `0x47d5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1537 | `0x47d5d8` | **CALL** | `` | `(ram, 0x47d93c, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 1538 | `0x47d5d8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x47d5d8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x47d5d8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x47d5d8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x47d5d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x47d5d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x47d5d8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x47d5d8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x47d5d8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x47d5d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x47d5d8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x47d5d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x47d5d8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x47d5d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x47d5d8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x47d5d8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x47d5dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1555 | `0x47d5dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x47d5dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x47d5dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x47d5dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x47d5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x47d5dc` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x47d5dc` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x47d5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001185, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x47d5e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 1574 | `0x47d5e0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x47d5e0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x47d5e0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x47d5e0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x47d5e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x47d5e0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x47d5e0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x47d5e0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x47d5e0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x47d5e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x47d5e0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x47d5e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x47d5e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x47d5e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x47d5e0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x47d5e0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x47d5e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1591 | `0x47d5e4` | **CBRANCH** | `` | `(ram, 0x47d70c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1592 | `0x47d5e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1593 | `0x47d5e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x47d5e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x47d5e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x47d5e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x47d5e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x47d5e8` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x47d5e8` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x47d5e8` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000a7b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x47d5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x47d5ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1613 | `0x47d5ec` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x47d5ec` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000a8b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x47d5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x47d5fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1617 | `0x47d600` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1618 | `0x47d604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f2ccccd, 4)` | Floating-point multiplication |
| 1619 | `0x47d604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1620 | `0x47d60c` | **CALL** | `` | `(ram, 0x47dae4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1621 | `0x47d60c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x47d60c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1623 | `0x47d60c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x47d60c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x47d60c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x47d60c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x47d60c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x47d60c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x47d60c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x47d60c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x47d60c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x47d60c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x47d60c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x47d60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x47d60c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x47d60c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x47d60c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x47d60c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x47d61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1640 | `0x47d61c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x47d61c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x47d61c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x47d61c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x47d61c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x47d61c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x47d61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x47d61c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x47d61c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x47d61c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x47d61c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x47d61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x47d61c` | **COPY** | `(unique, 0x100013fd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1653 | `0x47d620` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1654 | `0x47d620` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100013fd, 8), (unique, 0x10001405, 8), (unique, 0x10001405...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x47d620` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 1656 | `0x47d620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x47d620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x47d620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x47d620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x47d620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x47d620` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x47d620` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x47d620` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x47d620` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x47d620` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000aa3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x47d620` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x10000f5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x47d620` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0x100011a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x47d620` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x100012a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x47d620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001520, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x47d620` | **PTRSUB** | `(unique, 0x10001520, 8)` | `(unique, 0x10001365, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1679 | `0x47d624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x47d628` | **LOAD** | `(unique, 0x10000436, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1681 | `0x47d630` | **CALLOTHER** | `(unique, 0x10001528, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1682 | `0x47d630` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001528, 4)` | Type cast without changing bit representation |
| 1683 | `0x47d634` | **CALL** | `` | `(ram, 0x47dc3c, 8), (register, 0x4000, 8), (unique, 0x1000152c, 8), (...` | Direct function call |
| 1684 | `0x47d634` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x47d634` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x47d634` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x47d634` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x47d634` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x47d634` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x47d634` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x47d634` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x47d634` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x47d634` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x47d634` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x47d634` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x47d634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x47d634` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x47d634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x47d634` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x47d634` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x47d634` | **PTRSUB** | `(unique, 0x1000152c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1702 | `0x47d63c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1703 | `0x47d63c` | **CBRANCH** | `` | `(ram, 0x47d66c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x47d640` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1705 | `0x47d640` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x47d640` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000abb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x47d640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x47d644` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1709 | `0x47d644` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x47d644` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000acb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x47d644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x47d648` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1713 | `0x47d648` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1714 | `0x47d648` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x47d648` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x47d648` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000adb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x47d648` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aeb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x47d64c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b03, 8)` | Load value from memory address |
| 1719 | `0x47d64c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1720 | `0x47d64c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x47d64c` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x47d64c` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x47d64c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x47d650` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1725 | `0x47d650` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 1726 | `0x47d650` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x47d650` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000b1b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x47d650` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x10000fa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x47d650` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(unique, 0x100011c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x47d650` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x100012b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x47d650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001534, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x47d650` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(unique, 0x10001375, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1733 | `0x47d654` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1734 | `0x47d658` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1735 | `0x47d65c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1736 | `0x47d660` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1737 | `0x47d664` | **CALLOTHER** | `(unique, 0x1000153c, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1738 | `0x47d664` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000153c, 4)` | Type cast without changing bit representation |
| 1739 | `0x47d668` | **CALL** | `` | `(ram, 0x47dc3c, 8), (register, 0x4000, 8), (unique, 0x10001540, 8), (...` | Direct function call |
| 1740 | `0x47d668` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(VARIABLE, 0x30, 8), (VARIABLE, 0x0, 8)` | Concatenate two values into a larger one |
| 1741 | `0x47d668` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1742 | `0x47d668` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1743 | `0x47d668` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x47d668` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x47d668` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x47d668` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x47d668` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x47d668` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x47d668` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x47d668` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x47d668` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x47d668` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x47d668` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x47d668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x47d668` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x47d668` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x47d668` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x47d668` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x47d668` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1760 | `0x47d66c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1761 | `0x47d66c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x47d66c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x47d66c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x47d66c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x47d66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x47d66c` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x47d66c` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x47d66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2b, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x47d670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1780 | `0x47d670` | **CBRANCH** | `` | `(ram, 0x47d678, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x47d674` | **CALL** | `` | `(ram, 0x324a10, 8), (register, 0x4000, 8)` | Direct function call |
| 1782 | `0x47d674` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x47d674` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x47d674` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x47d674` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x47d674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x47d674` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x47d674` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x47d674` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x47d674` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x47d674` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x47d674` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x47d674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x47d674` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x47d674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x47d674` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x47d674` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x47d678` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1799 | `0x47d678` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 1800 | `0x47d678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x47d678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x47d678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x47d678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x47d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x47d678` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x47d678` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x47d678` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x47d678` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x47d678` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000b3b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x47d678` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x47d678` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x100011d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x47d678` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x100012c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x47d678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001548, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x47d678` | **PTRSUB** | `(unique, 0x10001548, 8)` | `(unique, 0x10001385, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1823 | `0x47d67c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x47d680` | **LOAD** | `(unique, 0x10000446, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1825 | `0x47d688` | **CALLOTHER** | `(unique, 0x10001550, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1826 | `0x47d688` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001550, 4)` | Type cast without changing bit representation |
| 1827 | `0x47d690` | **CALL** | `` | `(ram, 0x47de18, 8), (register, 0x4000, 8), (unique, 0x10001554, 8), (...` | Direct function call |
| 1828 | `0x47d690` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x47d690` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x47d690` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x47d690` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x47d690` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x47d690` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x47d690` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x47d690` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x47d690` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x47d690` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x47d690` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x47d690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x47d690` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x47d690` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x47d690` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x47d690` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x47d690` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1845 | `0x47d698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1846 | `0x47d698` | **CBRANCH** | `` | `(ram, 0x47d6cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1847 | `0x47d69c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1848 | `0x47d69c` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x47d69c` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000b53, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x47d69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fcc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x47d6a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1852 | `0x47d6a0` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x47d6a0` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000b63, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x47d6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x47d6a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1856 | `0x47d6a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1857 | `0x47d6a4` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x47d6a4` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x47d6a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x47d6a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b83, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x47d6a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9b, 8)` | Load value from memory address |
| 1862 | `0x47d6a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1863 | `0x47d6a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x47d6a8` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x47d6a8` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x47d6a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ba3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x47d6ac` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1868 | `0x47d6ac` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 1869 | `0x47d6ac` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x47d6ac` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10000bb3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x47d6ac` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x10001004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x47d6ac` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100011f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x47d6ac` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(unique, 0x100012d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x47d6ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000155c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x47d6ac` | **PTRSUB** | `(unique, 0x1000155c, 8)` | `(unique, 0x10001395, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1876 | `0x47d6b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1877 | `0x47d6b4` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1878 | `0x47d6b8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1879 | `0x47d6bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1880 | `0x47d6c0` | **CALLOTHER** | `(unique, 0x10001564, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1881 | `0x47d6c0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001564, 4)` | Type cast without changing bit representation |
| 1882 | `0x47d6c8` | **CALL** | `` | `(ram, 0x47de18, 8), (register, 0x4000, 8), (unique, 0x10001568, 8), (...` | Direct function call |
| 1883 | `0x47d6c8` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(VARIABLE, 0x30, 8), (VARIABLE, 0x0, 8)` | Concatenate two values into a larger one |
| 1884 | `0x47d6c8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1885 | `0x47d6c8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1886 | `0x47d6c8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x47d6c8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x47d6c8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x47d6c8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x47d6c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x47d6c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x47d6c8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x47d6c8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x47d6c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x47d6c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x47d6c8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x47d6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x47d6c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x47d6c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x47d6c8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x47d6c8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x47d6c8` | **PTRSUB** | `(unique, 0x10001568, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1903 | `0x47d6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x47d6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x47d6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x47d6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x47d6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x47d6cc` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x47d6d0` | **CALL** | `` | `(ram, 0x47e118, 8), (register, 0x4000, 8)` | Direct function call |
| 1920 | `0x47d6d0` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x47d6d0` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x47d6d0` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x47d6d0` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x47d6d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x47d6d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x47d6d0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x47d6d0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x47d6d0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x47d6d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x47d6d0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x47d6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x47d6d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x47d6d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x47d6d0` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x47d6d0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x47d6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x47d6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x47d6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x47d6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x47d6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x47d6d4` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x47d6d8` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 1953 | `0x47d6d8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x47d6d8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x47d6d8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x47d6d8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x47d6d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x47d6d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x47d6d8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x47d6d8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x47d6d8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x47d6d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x47d6d8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x47d6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x47d6d8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x47d6d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x47d6d8` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x47d6d8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x47d6dc` | **INT_ADD** | `(unique, 0x10001570, 8)` | `(unique, 0x1000020a, 8), (const, 0x28, 8)` | Integer addition |
| 1970 | `0x47d6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1971 | `0x47d6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x47d6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x47d6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x47d6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x47d6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (ram, 0xd1de59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x47d6dc` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x47d6dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001570, 8)` | Type cast without changing bit representation |
| 1988 | `0x47d6e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 1989 | `0x47d6e8` | **CBRANCH** | `` | `(ram, 0x47d76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1990 | `0x47d708` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1991 | `0x47d708` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 1992 | `0x47d708` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |
| 1993 | `0x47d708` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 1994 | `0x47d708` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 1995 | `0x47d708` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1996 | `0x47d708` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1997 | `0x47d708` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1998 | `0x47d708` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 1999 | `0x47d708` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2000 | `0x47d708` | **COPY** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1)` | Direct copy/assignment of a value |
| 2001 | `0x47d708` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 2002 | `0x47d70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bc3, 8)` | Load value from memory address |
| 2003 | `0x47d70c` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x47d70c` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x10001205, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x47d70c` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x100012e5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x47d710` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000041e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2007 | `0x47d710` | **CBRANCH** | `` | `(ram, 0x47d72c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2008 | `0x47d710` | **INT_AND** | `(unique, 0x1000041e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2009 | `0x47d714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2010 | `0x47d714` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x47d714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001215, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x47d718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2013 | `0x47d718` | **CBRANCH** | `` | `(ram, 0x47d72c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2014 | `0x47d71c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2015 | `0x47d71c` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x47d71c` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0x10000bdb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x47d71c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000101c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x47d720` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000041f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2019 | `0x47d720` | **CBRANCH** | `` | `(ram, 0x47d72c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2020 | `0x47d720` | **INT_AND** | `(unique, 0x1000041f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2021 | `0x47d724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2022 | `0x47d724` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x47d724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000beb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x47d728` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000421, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2025 | `0x47d728` | **CBRANCH** | `` | `(ram, 0x47d5e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2026 | `0x47d728` | **INT_RIGHT** | `(unique, 0x10000420, 1)` | `(unique, 0x1000151f, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2027 | `0x47d728` | **INT_AND** | `(unique, 0x10000421, 1)` | `(unique, 0x10000420, 1), (const, 0x1, 1)` | Bitwise AND |
| 2028 | `0x47d728` | **CAST** | `(unique, 0x1000151f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2029 | `0x47d72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2030 | `0x47d72c` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x47d72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000122d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x47d734` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2033 | `0x47d734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x47d738` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 2035 | `0x47d738` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x47d738` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x47d738` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x47d738` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x47d738` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x47d738` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x47d738` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x47d738` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x47d738` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x47d738` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x47d738` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x47d738` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x47d738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x47d738` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x47d738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x47d738` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x47d738` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x47d73c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2053 | `0x47d740` | **CBRANCH** | `` | `(ram, 0x47d620, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2054 | `0x47d740` | **COPY** | `(unique, 0x10001405, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2055 | `0x47d748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2056 | `0x47d748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x47d750` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer addition |
| 2058 | `0x47d75c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2059 | `0x47d75c` | **CBRANCH** | `` | `(ram, 0x47d5e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2060 | `0x47d764` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2061 | `0x47d768` | **BRANCH** | `` | `(ram, 0x47d104, 1)` | Unconditional jump to target address |
| 2062 | `0x47d76c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2063 | `0x47d76c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2064 | `0x47d76c` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x47d76c` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x47d76c` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x47d76c` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x47d76c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x47d76c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x47d76c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 2071 | `0x47d76c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x47d76c` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |
| 2073 | `0x47d76c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x47d76c` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 2075 | `0x47d76c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x47d76c` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 2077 | `0x47d76c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x47d76c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2079 | `0x47d76c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x47d76c` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2081 | `0x47d76c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x47d76c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2083 | `0x47d76c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x47d76c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 2085 | `0x47d76c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x47d76c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2087 | `0x47d76c` | **INDIRECT** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x47d76c` | **COPY** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1)` | Direct copy/assignment of a value |
| 2089 | `0x47d76c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x47d76c` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5000, 4) | ? | — | 574 | 10062 | 9488 |
| fVar16 | (register, 0x5000, 4) | ? | — | 994 | 1030 | 36 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1293 | 1329 | 36 |
| fVar16 | (register, 0x5020, 4) | ? | — | 725 | 10071 | 9346 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 678 | 688 | 10 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1852 | 7459 | 5607 |
| RectWeapon | (VARIABLE, 0x10, 16) | ? | — | 1641 | 2111 | 470 |
| RectWeapon_00 | (VARIABLE, 0x10, 16) | ? | — | 1752 | 2129 | 377 |
| CVar17 | (VARIABLE, 0x0, 8) | ? | — | 69 | 2139 | 2070 |
| CVar17 | (VARIABLE, 0x0, 8) | ? | — | 119 | 2141 | 2022 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 340 | 9645 | 9305 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1829 | 9799 | 7970 |
| uVar14 | (unique, 0x24300, 4) | ? | — | 390 | 7168 | 6778 |
| uVar14 | (register, 0x40b8, 4) | ? | — | 529 | 7168 | 6639 |
| uVar14 | (register, 0x40b8, 4) | ? | — | 7168 | 7171 | 3 |
| uVar14 | (register, 0x40b8, 4) | ? | — | 7168 | 7170 | 2 |
| uVar14 | (register, 0x40b8, 4) | ? | — | 7168 | 7169 | 1 |
| fVar15 | (unique, 0x10001415, 4) | ? | — | 7498 | 10062 | 2564 |
| fVar15 | (register, 0x5000, 4) | ? | — | 210 | 7489 | 7279 |
| fVar15 | (register, 0x5000, 4) | ? | — | 186 | 7489 | 7303 |
| fVar15 | (register, 0x5000, 4) | ? | — | 7488 | 7489 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 614 | 7498 | 6884 |
| fVar15 | (register, 0x5000, 4) | ? | — | 7498 | 7502 | 4 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1921 | 1950 | 29 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1341 | 1373 | 32 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1378 | 1410 | 32 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1419 | 1449 | 30 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1454 | 1484 | 30 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1858 | 7459 | 5601 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1495 | 1527 | 32 |
| fVar15 | (register, 0x5020, 4) | ? | — | 522 | 10069 | 9547 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1572 | 10098 | 8526 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1624 | 1634 | 10 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1641 | 10101 | 8460 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1682 | 10104 | 8422 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1734 | 1744 | 10 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1752 | 10107 | 8355 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 475 | 485 | 10 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1035 | 7290 | 6255 |
| fVar15 | (register, 0x5100, 4) | ? | — | 987 | 7290 | 6303 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1950 | 7290 | 5340 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 3157 | 10060 | 6903 |
| UVar9 | (register, 0x4010, 1) | ? | — | 537 | 8633 | 8096 |
| UVar9 | (register, 0x4010, 1) | ? | — | 8631 | 8633 | 2 |
| UVar9 | (register, 0x4010, 1) | ? | — | 8632 | 8633 | 1 |
| UVar9 | (register, 0x4010, 1) | ? | — | 740 | 8642 | 7902 |
| UVar9 | (register, 0x4010, 1) | ? | — | 8640 | 8642 | 2 |
| UVar9 | (register, 0x4010, 1) | ? | — | 8641 | 8642 | 1 |
| UVar10 | (register, 0x4018, 1) | ? | — | 537 | 8636 | 8099 |
| UVar10 | (register, 0x4018, 1) | ? | — | 8634 | 8636 | 2 |
| UVar10 | (register, 0x4018, 1) | ? | — | 8635 | 8636 | 1 |
| UVar10 | (register, 0x4018, 1) | ? | — | 740 | 8645 | 7905 |
| UVar10 | (register, 0x4018, 1) | ? | — | 8643 | 8645 | 2 |
| UVar10 | (register, 0x4018, 1) | ? | — | 8644 | 8645 | 1 |
| uVar11 | (unique, 0x3b200, 1) | ? | — | 826 | 8651 | 7825 |
| uVar11 | (unique, 0x3b200, 1) | ? | — | 1080 | 8658 | 7578 |
| uVar11 | (unique, 0x4a100, 1) | ? | — | 1157 | 1912 | 755 |
| uVar11 | (register, 0x4040, 1) | ? | — | 8649 | 8651 | 2 |
| uVar11 | (register, 0x4040, 1) | ? | — | 8656 | 8658 | 2 |
| uVar11 | (register, 0x4048, 1) | ? | — | 8650 | 8651 | 1 |
| uVar11 | (register, 0x4048, 1) | ? | — | 8657 | 8658 | 1 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 3158 | 10059 | 6901 |
| this_00 | (unique, 0x100013fd, 8) | ? | — | 3172 | 10059 | 6887 |
| this_00 | (unique, 0x10001405, 8) | ? | — | 3172 | 10060 | 6888 |
| this_00 | (register, 0x4000, 8) | ? | — | 1572 | 3172 | 1600 |
| this_01 | (register, 0x4000, 8) | ? | — | 1641 | 3159 | 1518 |
| this_02 | (register, 0x4000, 8) | ? | — | 1643 | 1647 | 4 |
| Color | (register, 0x4000, 4) | ? | — | 7324 | 10089 | 2765 |
| Color | (register, 0x4000, 4) | ? | — | 7322 | 7324 | 2 |
| Color | (register, 0x4000, 4) | ? | — | 7323 | 7324 | 1 |
| this | (register, 0x4000, 8) | ? | — | 61 | 9803 | 9742 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 212 | 10065 | 9853 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 793 | 10105 | 9312 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 332 | 333 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1491 | 1492 | 1 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 48 | 69 | 21 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 71 | 119 | 48 |
| lVar3 | (unique, 0x1000020a, 8) | ? | — | 37 | 2091 | 2054 |
| bVar4 | (register, 0x4000, 1) | ? | — | 283 | 286 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 319 | 324 | 5 |
| IVar5 | (register, 0x4000, 4) | ? | — | 305 | 310 | 5 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 342 | 7468 | 7126 |
| local_58 | (register, 0x4040, 8) | ? | — | 38 | 7802 | 7764 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7802 | 7874 | 72 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7803 | 7804 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7804 | 7874 | 70 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7805 | 7874 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7805 | 7871 | 66 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7806 | 7871 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7807 | 7871 | 64 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7808 | 7871 | 63 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7809 | 7872 | 63 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7871 | 7872 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7810 | 7873 | 63 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7810 | 7811 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7811 | 7873 | 62 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7812 | 7873 | 61 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7812 | 7813 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7813 | 7870 | 57 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7814 | 7870 | 56 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7814 | 7815 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7815 | 7816 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7816 | 7817 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7817 | 7818 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7818 | 7819 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7819 | 7820 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7820 | 7821 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7821 | 7822 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7822 | 7823 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7823 | 7824 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7824 | 7825 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7825 | 7826 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7826 | 7827 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7827 | 7828 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7828 | 7829 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7829 | 7830 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7830 | 7831 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7831 | 7832 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7832 | 7833 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7833 | 7834 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7834 | 7835 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7835 | 7836 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7836 | 7837 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7837 | 7839 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7839 | 7869 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7838 | 7869 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7840 | 7841 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7840 | 7869 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7841 | 7842 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7842 | 7868 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7843 | 7868 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7844 | 7868 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7844 | 7867 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7845 | 7846 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7846 | 7866 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7847 | 7848 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7848 | 7866 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7849 | 7866 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7849 | 7864 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7851 | 7864 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7851 | 7865 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7852 | 7865 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7852 | 7863 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7853 | 7863 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7854 | 7863 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7854 | 7862 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7855 | 7862 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7855 | 7861 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7856 | 7861 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7857 | 7861 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7857 | 7860 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7858 | 7860 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7858 | 7867 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1768 | 7867 | 6099 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7850 | 7865 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7859 | 7859 | 0 |
| local_2b0 | (register, 0x5020, 4) | ? | — | 464 | 7518 | 7054 |
| local_2b0 | (register, 0x5060, 4) | ? | — | 667 | 7520 | 6853 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7510 | 7510 | 0 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7510 | 7582 | 72 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7511 | 7512 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7512 | 7582 | 70 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7513 | 7582 | 69 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7513 | 7579 | 66 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7514 | 7579 | 65 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7515 | 7579 | 64 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7516 | 7579 | 63 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7517 | 7580 | 63 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7579 | 7580 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7580 | 7581 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7518 | 7519 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7519 | 7581 | 62 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7578 | 7581 | 3 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7520 | 7521 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7521 | 7578 | 57 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7522 | 7578 | 56 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7522 | 7523 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7523 | 7524 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7524 | 7525 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7525 | 7526 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7526 | 7527 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7527 | 7528 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7528 | 7529 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7529 | 7530 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7530 | 7531 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7531 | 7532 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7532 | 7533 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7533 | 7534 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7534 | 7535 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7535 | 7536 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7536 | 7537 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7537 | 7538 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7538 | 7539 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7539 | 7540 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7540 | 7541 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7541 | 7542 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7542 | 7543 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7543 | 7544 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7544 | 7545 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7545 | 7547 | 2 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7547 | 7577 | 30 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7546 | 7577 | 31 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7548 | 7549 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7548 | 7577 | 29 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7549 | 7550 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7550 | 7576 | 26 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7551 | 7576 | 25 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7552 | 7576 | 24 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7552 | 7575 | 23 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7553 | 7554 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7554 | 7574 | 20 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7555 | 7556 | 1 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7556 | 7574 | 18 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7557 | 7574 | 17 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7557 | 7572 | 15 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7559 | 7572 | 13 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7559 | 7573 | 14 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7560 | 7573 | 13 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7560 | 7571 | 11 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7561 | 7571 | 10 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7562 | 7571 | 9 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7562 | 7570 | 8 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7563 | 7570 | 7 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7563 | 7569 | 6 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7564 | 7569 | 5 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7565 | 7569 | 4 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7565 | 7568 | 3 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7566 | 7568 | 2 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7566 | 7575 | 9 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7567 | 7575 | 8 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7558 | 7573 | 15 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | ? | — | 7567 | 7567 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (register, 0x40b8, 4) | 0x47d104 | INT_EQUAL@0x47d16c, INT_EQUAL@0x47d21c |
| fVar15 | (register, 0x5000, 4) | 0x47cfdc | STORE@0x47cfdc |
| fVar15 | (register, 0x5000, 4) | 0x47d1b8 | STORE@0x47d1b8, FLOAT_MULT@0x47d214 |
| fVar15 | (register, 0x5100, 4) | 0x47d39c | CALL@0x47d3c0, CALL@0x47d528 |
| UVar9 | (register, 0x4010, 1) | 0x47d184 | CALL@0x47d184 |
| UVar9 | (register, 0x4010, 1) | 0x47d234 | CALL@0x47d234 |
| UVar10 | (register, 0x4018, 1) | 0x47d184 | CALL@0x47d184 |
| UVar10 | (register, 0x4018, 1) | 0x47d234 | CALL@0x47d234 |
| uVar11 | (unique, 0x3b200, 1) | 0x47d2b4 | CALL@0x47d2b8 |
| uVar11 | (unique, 0x3b200, 1) | 0x47d3f8 | CALL@0x47d3fc |
| this_00 | (register, 0x4000, 8) | 0x47d620 | CALL@0x47d634 |
| Color | (register, 0x4000, 4) | 0x47d498 | CAST@0x47d498 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47cfb4 | INDIRECT@0x47cfe0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d100 | MULTIEQUAL@0x47d104 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d104 | INDIRECT@0x47d184, MULTIEQUAL@0x47d198 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d198 | INDIRECT@0x47d234, MULTIEQUAL@0x47d248 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d248 | INDIRECT@0x47d290, MULTIEQUAL@0x47d6d4, MULTIEQUAL@0x47d6d4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d498 | INDIRECT@0x47d498 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d504 | INDIRECT@0x47d528 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d5dc | INDIRECT@0x47d5e0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d5e8 | INDIRECT@0x47d60c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d620 | INDIRECT@0x47d634 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d66c | INDIRECT@0x47d674, MULTIEQUAL@0x47d678 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d678 | INDIRECT@0x47d690 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d6cc | INDIRECT@0x47d6d0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d6d4 | INDIRECT@0x47d6d8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47d6dc | INT_EQUAL@0x47d6e4, INDIRECT@0x47d76c |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47cfb4 | INDIRECT@0x47cfe0 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d100 | MULTIEQUAL@0x47d104 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d104 | MULTIEQUAL@0x47d198 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d198 | MULTIEQUAL@0x47d248 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d248 | INDIRECT@0x47d290, MULTIEQUAL@0x47d6d4, MULTIEQUAL@0x47d6d4 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d498 | INDIRECT@0x47d498 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d504 | INDIRECT@0x47d528 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d5dc | INDIRECT@0x47d5e0 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d5e8 | INDIRECT@0x47d60c |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d620 | INDIRECT@0x47d634 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d66c | INDIRECT@0x47d674, MULTIEQUAL@0x47d678 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d678 | INDIRECT@0x47d690 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d6cc | INDIRECT@0x47d6d0 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d6d4 | INDIRECT@0x47d6d8 |
| local_2b0 | (stack, 0xfffffffffffffd50, 4) | 0x47d6dc | INDIRECT@0x47d76c |

### SSA Def-Use Graph

Nodes: 232 | Edges: 653

## Decompiler AST

Nodes: 4266 | Edges: 4265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47cefc | — |
| block_1 | BlockNode | B1 | 0x47cf4c | — |
| block_2 | BlockNode | B2 | 0x47cf7c | — |
| block_3 | BlockNode | B3 | 0x47cf88 | — |
| block_4 | BlockNode | B4 | 0x47cfa8 | — |
| block_5 | BlockNode | B5 | 0x47cfb4 | — |
| block_6 | BlockNode | B6 | 0x47cfd8 | — |
| block_7 | BlockNode | B7 | 0x47cfdc | — |
| block_8 | BlockNode | B8 | 0x47cfec | — |
| block_9 | BlockNode | B9 | 0x47cff4 | — |
| block_10 | BlockNode | B10 | 0x47cffc | — |
| block_11 | BlockNode | B11 | 0x47d004 | — |
| block_12 | BlockNode | B12 | 0x47d00c | — |
| block_13 | BlockNode | B13 | 0x47d014 | — |
| block_14 | BlockNode | B14 | 0x47d01c | — |
| block_15 | BlockNode | B15 | 0x47d024 | — |
| block_16 | BlockNode | B16 | 0x47d02c | — |
| block_17 | BlockNode | B17 | 0x47d034 | — |
| block_18 | BlockNode | B18 | 0x47d03c | — |
| block_19 | BlockNode | B19 | 0x47d044 | — |
| block_20 | BlockNode | B20 | 0x47d04c | — |
| block_21 | BlockNode | B21 | 0x47d054 | — |
| block_22 | BlockNode | B22 | 0x47d060 | — |
| block_23 | BlockNode | B23 | 0x47d06c | — |
| block_24 | BlockNode | B24 | 0x47d08c | — |
| block_25 | BlockNode | B25 | 0x47d094 | — |
| block_26 | BlockNode | B26 | 0x47d09c | — |
| block_27 | BlockNode | B27 | 0x47d0a8 | — |
| block_28 | BlockNode | B28 | 0x47d0b0 | — |
| block_29 | BlockNode | B29 | 0x47d100 | — |
| block_30 | BlockNode | B30 | 0x47d0bc | — |
| block_31 | BlockNode | B31 | 0x47d0c4 | — |
| block_32 | BlockNode | B32 | 0x47d0cc | — |
| block_33 | BlockNode | B33 | 0x47d764 | — |
| block_34 | BlockNode | B34 | 0x47d0e4 | — |
| block_35 | BlockNode | B35 | 0x47d104 | — |
| block_36 | BlockNode | B36 | 0x47d110 | — |
| block_37 | BlockNode | B37 | 0x47d17c | — |
| block_38 | BlockNode | B38 | 0x47d170 | — |
| block_39 | BlockNode | B39 | 0x47d184 | — |
| block_40 | BlockNode | B40 | 0x47d198 | — |
| block_41 | BlockNode | B41 | 0x47d1b4 | — |
| block_42 | BlockNode | B42 | 0x47d1b8 | — |
| block_43 | BlockNode | B43 | 0x47d1c0 | — |
| block_44 | BlockNode | B44 | 0x47d22c | — |
| block_45 | BlockNode | B45 | 0x47d220 | — |
| block_46 | BlockNode | B46 | 0x47d234 | — |
| block_47 | BlockNode | B47 | 0x47d248 | — |
| block_48 | BlockNode | B48 | 0x47d258 | — |
| block_49 | BlockNode | B49 | 0x47d268 | — |
| block_50 | BlockNode | B50 | 0x47d2b4 | — |
| block_51 | BlockNode | B51 | 0x47d2b4 | — |
| block_52 | BlockNode | B52 | 0x47d380 | — |
| block_53 | BlockNode | B53 | 0x47d378 | — |
| block_54 | BlockNode | B54 | 0x47d39c | — |
| block_55 | BlockNode | B55 | 0x47d3f8 | — |
| block_56 | BlockNode | B56 | 0x47d3f8 | — |
| block_57 | BlockNode | B57 | 0x47d488 | — |
| block_58 | BlockNode | B58 | 0x47d474 | — |
| block_59 | BlockNode | B59 | 0x47d498 | — |
| block_60 | BlockNode | B60 | 0x47d4e4 | — |
| block_61 | BlockNode | B61 | 0x47d504 | — |
| block_62 | BlockNode | B62 | 0x47d534 | — |
| block_63 | BlockNode | B63 | 0x47d58c | — |
| block_64 | BlockNode | B64 | 0x47d5dc | — |
| block_65 | BlockNode | B65 | 0x47d70c | — |
| block_66 | BlockNode | B66 | 0x47d714 | — |
| block_67 | BlockNode | B67 | 0x47d71c | — |
| block_68 | BlockNode | B68 | 0x47d724 | — |
| block_69 | BlockNode | B69 | 0x47d72c | — |
| block_70 | BlockNode | B70 | 0x47d744 | — |
| block_71 | BlockNode | B71 | 0x47d5e8 | — |
| block_72 | BlockNode | B72 | 0x47d620 | — |
| block_73 | BlockNode | B73 | 0x47d640 | — |
| block_74 | BlockNode | B74 | 0x47d66c | — |
| block_75 | BlockNode | B75 | 0x47d674 | — |
| block_76 | BlockNode | B76 | 0x47d678 | — |
| block_77 | BlockNode | B77 | 0x47d69c | — |
| block_78 | BlockNode | B78 | 0x47d6cc | — |
| block_79 | BlockNode | B79 | 0x47d6d4 | — |
| block_80 | BlockNode | B80 | 0x47d6dc | — |
| block_81 | BlockNode | B81 | 0x47d76c | — |
| block_82 | BlockNode | B82 | 0x47d6ec | — |
| stmt_0 | StmtNode | call | 0x47cf1c | 0 |
| expr_1 | ExprNode | (unique, 0x1000020a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47cf20 | 1 |
| expr_3 | ExprNode | (unique, 0x10001419, 8) (unique, 0x1000020a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47cf20 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47cf20 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001419, 8) | — | — |
| stmt_8 | StmtNode | call | 0x47cf30 | 4 |
| expr_9 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47cf30 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffd50, 4) (stack, 0xfffffffffffffd50, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47cf30 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffd54, 4) (stack, 0xfffffffffffffd54, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47cf30 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47cf30 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47cf30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47cf30 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47cf30 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47cf30 | 12 |
| expr_25 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47cf30 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47cf30 | 14 |
| expr_29 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47cf30 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47cf30 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47cf30 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47cf30 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47cf30 | 19 |
| expr_39 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47cf30 | 20 |
| expr_41 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | load | 0x47cf38 | 21 |
| expr_43 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47cf38 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47cf38 | 23 |
| expr_47 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47cf38 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051b, 8), (const, 0x84, 8) | — | — |
| stmt_50 | StmtNode | load | 0x47cf40 | 25 |
| expr_51 | ExprNode | (unique, 0x10001421, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47cf40 | 26 |
| expr_53 | ExprNode | (unique, 0x100004a3, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47cf40 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004a3, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x47cf40 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x10001421, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47cf44 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x47cf48 | 30 |
| expr_61 | ExprNode | None (ram, 0x47cfb4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x47cf4c | 31 |
| expr_63 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47cf4c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47cf4c | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffd50, 4) (stack, 0xfffffffffffffd50, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47cf4c | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffd54, 4) (stack, 0xfffffffffffffd54, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47cf4c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47cf4c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47cf4c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47cf4c | 38 |
| expr_77 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47cf4c | 39 |
| expr_79 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47cf4c | 40 |
| expr_81 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47cf4c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47cf4c | 42 |
| expr_85 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47cf4c | 43 |
| expr_87 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47cf4c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47cf4c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47cf4c | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x45, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47cf4c | 47 |
| expr_95 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0x45, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47cf4c | 48 |
| expr_97 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x45, 4) | — | — |
| stmt_98 | StmtNode | load | 0x47cf50 | 49 |
| expr_99 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x47cf50 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47cf50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47cf50 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000533, 8), (const, 0x84, 8) | — | — |
| stmt_106 | StmtNode | load | 0x47cf68 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c64, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47cf68 | 54 |
| expr_109 | ExprNode | (unique, 0x100004ab, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x47cf68 | 55 |
| expr_111 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004ab, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x47cf68 | 56 |
| expr_113 | ExprNode | (unique, 0x10000c64, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47cf70 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47cf74 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x47cf78 | 59 |
| expr_119 | ExprNode | None (ram, 0x47cf88, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | store | 0x47cf84 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47cf84 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47cf84 | 62 |
| expr_125 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47cf84 | 63 |
| expr_127 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47cf84 | 64 |
| expr_129 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47cf84 | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x75, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47cf84 | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47cf84 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47cf84 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47cf84 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47cf84 | 70 |
| expr_141 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47cf84 | 71 |
| expr_143 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47cf84 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_146 | StmtNode | call | 0x47cf88 | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47cf88 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47cf88 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffd50, 4) (stack, 0xfffffffffffffd50, 4), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47cf88 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffd54, 4) (stack, 0xfffffffffffffd54, 4), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47cf88 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47cf88 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47cf88 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47cf88 | 80 |
| expr_161 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47cf88 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x47cf88 | 82 |
| expr_165 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x77, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x47cf88 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47cf88 | 84 |
| expr_169 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x77, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47cf88 | 85 |
| expr_171 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x47cf88 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x47cf88 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x47cf88 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47cf88 | 89 |
| expr_179 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x47cf88 | 90 |
| expr_181 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x47cf88 | 91 |
| expr_183 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x47cf88 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47cf88 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47cf88 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x77, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47cf88 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x47cf88 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x77, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47cf88 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x47cf88 | 98 |
| expr_197 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0x77, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47cf88 | 99 |
| expr_199 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (ram, 0xd1de59, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x47cf88 | 100 |
| expr_201 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x77, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47cf88 | 101 |
| expr_203 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_204 | StmtNode | load | 0x47cf8c | 102 |
| expr_205 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47cf8c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47cf8c | 104 |
| expr_209 | ExprNode | (unique, 0x10000553, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47cf8c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000553, 8), (const, 0x84, 8) | — | — |
| stmt_212 | StmtNode | load | 0x47cf98 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c74, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x47cf98 | 107 |
| expr_215 | ExprNode | (unique, 0x100004b3, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x47cf98 | 108 |
| expr_217 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004b3, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x47cf98 | 109 |
| expr_219 | ExprNode | (unique, 0x10000c74, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x47cf9c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47cfa4 | 111 |
| expr_223 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x47cfa4 | 112 |
| expr_225 | ExprNode | None (ram, 0x47cfb4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_226 | StmtNode | store | 0x47cfb0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47cfb0 | 114 |
| expr_229 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47cfb0 | 115 |
| expr_231 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xa2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47cfb0 | 116 |
| expr_233 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xa2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47cfb0 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xa2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47cfb0 | 118 |
| expr_237 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xa2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47cfb0 | 119 |
| expr_239 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xa2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47cfb0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47cfb0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xa2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x47cfb0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47cfb0 | 123 |
| expr_247 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0xa2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47cfb0 | 124 |
| expr_249 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xa2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47cfb0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x47cfb4 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffd50, 4) (stack, 0xfffffffffffffd50, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x47cfb4 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffd54, 4) (stack, 0xfffffffffffffd54, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x47cfb4 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x47cfb4 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x47cfb4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x47cfb4 | 131 |
| expr_263 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x47cfb4 | 132 |
| expr_265 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47cfb4 | 133 |
| expr_267 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x47cfb4 | 134 |
| expr_269 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x47cfb4 | 135 |
| expr_271 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x47cfb4 | 136 |
| expr_273 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x47cfb4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47cfb4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x47cfb4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x47cfb4 | 140 |
| expr_281 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x47cfb4 | 141 |
| expr_283 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_284 | StmtNode | load | 0x47cfb8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x47cfb8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47cfc4 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47cfcc | 145 |
| expr_291 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x47cfd0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x47cfd8 | 147 |
| expr_295 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x47cfd8 | 148 |
| expr_297 | ExprNode | None (ram, 0x47cfdc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x47cfd8 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x47cfdc | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47cfdc | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47cfdc | 152 |
| expr_305 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xd2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47cfdc | 153 |
| expr_307 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xd2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47cfdc | 154 |
| expr_309 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xd2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x47cfdc | 155 |
| expr_311 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xd2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x47cfdc | 156 |
| expr_313 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xd2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x47cfdc | 157 |
| expr_315 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xd2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47cfdc | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x47cfdc | 159 |
| expr_319 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xd2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x47cfdc | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x47cfdc | 161 |
| expr_323 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0xd2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x47cfdc | 162 |
| expr_325 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xd2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x47cfdc | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_328 | StmtNode | call | 0x47cfe0 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47cfe0 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffd50, 4) (stack, 0xfffffffffffffd50, 4), (const, 0xd4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47cfe0 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffd54, 4) (stack, 0xfffffffffffffd54, 4), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47cfe0 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffd58, 4) (stack, 0xfffffffffffffd58, 4), (const, 0xd4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47cfe0 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffd5c, 4) (stack, 0xfffffffffffffd5c, 4), (const, 0xd4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47cfe0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x47cfe0 | 170 |
| expr_341 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x47cfe0 | 171 |
| expr_343 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xd4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x47cfe0 | 172 |
| expr_345 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xd4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x47cfe0 | 173 |
| expr_347 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xd4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x47cfe0 | 174 |
| expr_349 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xd4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x47cfe0 | 175 |
| expr_351 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xd4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47cfe0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x47cfe0 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xd4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x47cfe0 | 178 |
| expr_357 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47cfe0 | 179 |
| expr_359 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1), (const, 0xd4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47cfe0 | 180 |
| expr_361 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xd4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47cfe8 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x47cfe8 | 182 |
| expr_365 | ExprNode | None (ram, 0x47d100, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | load | 0x47cfec | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000593, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47cfec | 184 |
| expr_369 | ExprNode | (unique, 0x10000583, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47cfec | 185 |
| expr_371 | ExprNode | (unique, 0x10000593, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x47cfec | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000583, 8), (const, 0x730, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x47cff0 | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x47cff0 | 188 |
| expr_377 | ExprNode | None (ram, 0x47d054, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | load | 0x47cff4 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x47cff4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47cff4 | 191 |
| expr_383 | ExprNode | (unique, 0x100005ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x47cff4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000c84, 8) (unique, 0x1000059b, 8), (const, 0x730, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x47cff4 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c84, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x47cff8 | 194 |
| expr_389 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x47cff8 | 195 |
| expr_391 | ExprNode | None (ram, 0x47d054, 1), (unique, 0x31300, 1) | — | — |
| stmt_392 | StmtNode | load | 0x47cffc | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x47cffc | 197 |
| expr_395 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x47cffc | 198 |
| expr_397 | ExprNode | (unique, 0x100005c3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x47cffc | 199 |
| expr_399 | ExprNode | (unique, 0x10000c94, 8) (unique, 0x100005b3, 8), (const, 0x730, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47cffc | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c94, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x47d000 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x47d000 | 202 |
| expr_405 | ExprNode | None (ram, 0x47d054, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | load | 0x47d004 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005db, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47d004 | 204 |
| expr_409 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x47d004 | 205 |
| expr_411 | ExprNode | (unique, 0x100005db, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x47d004 | 206 |
| expr_413 | ExprNode | (unique, 0x10000ca4, 8) (unique, 0x100005cb, 8), (const, 0x730, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x47d004 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ca4, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47cf1c | (unique, 0x1000020a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000020a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47cf20 | (unique, 0x10001419, 8) = (unique, 0x1000020a, 8) + (const, 0x28, 8) | (unique, 0x10001419, 8) | (unique, 0x1000020a, 8), (const, 0x28, 8) | exact |
| 2 | 0x47cf20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47cf20 | (unique, 0xc200, 8) = cast((unique, 0x10001419, 8)) | (unique, 0xc200, 8) | (unique, 0x10001419, 8) | inferred |
| 4 | 0x47cf30 | (ram, 0x31e2f0, 8)((const, 0x1, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x1, 1) | inferred |
| 5 | 0x47cf30 | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x2d, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x47cf30 | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x2d, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x47cf30 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x2d, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x47cf30 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x2d, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x47cf30 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2d, 4) | inferred |
| 10 | 0x47cf30 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2d, 4) | inferred |
| 11 | 0x47cf30 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x2d, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x47cf30 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x2d, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x2d, 4) | inferred |
| 13 | 0x47cf30 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x2d, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x2d, 4) | inferred |
| 14 | 0x47cf30 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2d, 4) | inferred |
| 15 | 0x47cf30 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x2d, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x2d, 4) | inferred |
| 16 | 0x47cf30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x47cf30 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x47cf30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d, 4) | inferred |
| 19 | 0x47cf30 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x2d, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x2d, 4) | inferred |
| 20 | 0x47cf30 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x2d, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x2d, 4) | inferred |
| 21 | 0x47cf38 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x47cf38 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x47cf38 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x47cf38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051b, 8), (const, 0x84, 8) | inferred |
| 25 | 0x47cf40 | (unique, 0x10001421, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001421, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x47cf40 | (unique, 0x100004a3, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100004a3, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 27 | 0x47cf40 | (unique, 0xe300, 8) = ptradd((unique, 0x100004a3, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004a3, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x47cf40 | (register, 0x4040, 8) = cast((unique, 0x10001421, 8)) | (register, 0x4040, 8) | (unique, 0x10001421, 8) | inferred |
| 29 | 0x47cf44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x47cf48 | if ((register, 0x108, 1)) goto (ram, 0x47cfb4, 1) |  | (ram, 0x47cfb4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x47cf4c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 32 | 0x47cf4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 33 | 0x47cf4c | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x45, 4) | inferred |
| 34 | 0x47cf4c | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x45, 4) | inferred |
| 35 | 0x47cf4c | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x45, 4) | inferred |
| 36 | 0x47cf4c | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x45, 4) | inferred |
| 37 | 0x47cf4c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x45, 4) | inferred |
| 38 | 0x47cf4c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x45, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x45, 4) | inferred |
| 39 | 0x47cf4c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x45, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x45, 4) | inferred |
| 40 | 0x47cf4c | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x45, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x45, 4) | inferred |
| 41 | 0x47cf4c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x45, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x45, 4) | inferred |
| 42 | 0x47cf4c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x45, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x45, 4) | inferred |
| 43 | 0x47cf4c | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x45, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x45, 4) | inferred |
| 44 | 0x47cf4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 45 | 0x47cf4c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x45, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x45, 4) | inferred |
| 46 | 0x47cf4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45, 4) | inferred |
| 47 | 0x47cf4c | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x45, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x45, 4) | inferred |
| 48 | 0x47cf4c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x45, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x45, 4) | inferred |
| 49 | 0x47cf50 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x47cf50 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x47cf50 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x47cf50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000533, 8), (const, 0x84, 8) | inferred |
| 53 | 0x47cf68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c64, 8) | exact |
| 54 | 0x47cf68 | (unique, 0x100004ab, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100004ab, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 55 | 0x47cf68 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100004ab, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004ab, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x47cf68 | (unique, 0x10000c64, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000c64, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x47cf70 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0x9d8e88, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x9d8e88, 4) | inferred |
| 58 | 0x47cf74 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x47cf78 | if ((register, 0x100, 1)) goto (ram, 0x47cf88, 1) |  | (ram, 0x47cf88, 1), (register, 0x100, 1) | inferred |
| 60 | 0x47cf84 | *((unique, 0xc000, 8)) = (const, 0x3f28f5c3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4) | exact |
| 61 | 0x47cf84 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x75, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x75, 4) | inferred |
| 62 | 0x47cf84 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x75, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x75, 4) | inferred |
| 63 | 0x47cf84 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x75, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x75, 4) | inferred |
| 64 | 0x47cf84 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x75, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x75, 4) | inferred |
| 65 | 0x47cf84 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x75, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x75, 4) | inferred |
| 66 | 0x47cf84 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x75, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x75, 4) | inferred |
| 67 | 0x47cf84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 68 | 0x47cf84 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x75, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x75, 4) | inferred |
| 69 | 0x47cf84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x75, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x75, 4) | inferred |
| 70 | 0x47cf84 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x75, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x75, 4) | inferred |
| 71 | 0x47cf84 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x75, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x75, 4) | inferred |
| 72 | 0x47cf84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 73 | 0x47cf88 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 74 | 0x47cf88 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 75 | 0x47cf88 | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x77, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x77, 4) | inferred |
| 76 | 0x47cf88 | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x77, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x77, 4) | inferred |
| 77 | 0x47cf88 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x77, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x77, 4) | inferred |
| 78 | 0x47cf88 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x77, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x77, 4) | inferred |
| 79 | 0x47cf88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | inferred |
| 80 | 0x47cf88 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x77, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x77, 4) | inferred |
| 81 | 0x47cf88 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 82 | 0x47cf88 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x77, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x77, 4) | inferred |
| 83 | 0x47cf88 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 84 | 0x47cf88 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x77, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x77, 4) | inferred |
| 85 | 0x47cf88 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 86 | 0x47cf88 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x77, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x77, 4) | inferred |
| 87 | 0x47cf88 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 88 | 0x47cf88 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x77, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x77, 4) | inferred |
| 89 | 0x47cf88 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 90 | 0x47cf88 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x77, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x77, 4) | inferred |
| 91 | 0x47cf88 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 92 | 0x47cf88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 93 | 0x47cf88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x47cf88 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x77, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x77, 4) | inferred |
| 95 | 0x47cf88 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 96 | 0x47cf88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x77, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x77, 4) | inferred |
| 97 | 0x47cf88 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 98 | 0x47cf88 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x77, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x77, 4) | inferred |
| 99 | 0x47cf88 | (ram, 0xd1de59, 1) = phi((ram, 0xd1de59, 1), (ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (ram, 0xd1de59, 1) | inferred |
| 100 | 0x47cf88 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x77, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x77, 4) | inferred |
| 101 | 0x47cf88 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 102 | 0x47cf8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x47cf8c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 104 | 0x47cf8c | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x47cf8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000553, 8), (const, 0x84, 8) | inferred |
| 106 | 0x47cf98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c74, 8) | exact |
| 107 | 0x47cf98 | (unique, 0x100004b3, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100004b3, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 108 | 0x47cf98 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 109 | 0x47cf98 | (unique, 0x10000c74, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000c74, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x47cf9c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0x9d8e88, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x9d8e88, 4) | inferred |
| 111 | 0x47cfa4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x47cfa4 | if ((unique, 0x2b00, 1)) goto (ram, 0x47cfb4, 1) |  | (ram, 0x47cfb4, 1), (unique, 0x2b00, 1) | inferred |
| 113 | 0x47cfb0 | *((unique, 0xc000, 8)) = (const, 0x3f28f5c3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4) | exact |
| 114 | 0x47cfb0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa2, 4) | inferred |
| 115 | 0x47cfb0 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xa2, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xa2, 4) | inferred |
| 116 | 0x47cfb0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xa2, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xa2, 4) | inferred |
| 117 | 0x47cfb0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xa2, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xa2, 4) | inferred |
| 118 | 0x47cfb0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xa2, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xa2, 4) | inferred |
| 119 | 0x47cfb0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xa2, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xa2, 4) | inferred |
| 120 | 0x47cfb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 121 | 0x47cfb0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa2, 4) | inferred |
| 122 | 0x47cfb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2, 4) | inferred |
| 123 | 0x47cfb0 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0xa2, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0xa2, 4) | inferred |
| 124 | 0x47cfb0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xa2, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xa2, 4) | inferred |
| 125 | 0x47cfb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 126 | 0x47cfb4 | (stack, 0xfffffffffffffd50, 4) = phi((stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (st... | inferred |
| 127 | 0x47cfb4 | (stack, 0xfffffffffffffd54, 4) = phi((stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (st... | inferred |
| 128 | 0x47cfb4 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (st... | inferred |
| 129 | 0x47cfb4 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (st... | inferred |
| 130 | 0x47cfb4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 131 | 0x47cfb4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 132 | 0x47cfb4 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 133 | 0x47cfb4 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 134 | 0x47cfb4 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 135 | 0x47cfb4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 136 | 0x47cfb4 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 137 | 0x47cfb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 138 | 0x47cfb4 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 139 | 0x47cfb4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 140 | 0x47cfb4 | (ram, 0xd1de59, 1) = phi((ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1) | inferred |
| 141 | 0x47cfb4 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 142 | 0x47cfb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x47cfb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 144 | 0x47cfc4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 145 | 0x47cfcc | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9d8df0, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9d8df0, 8) | inferred |
| 146 | 0x47cfd0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 147 | 0x47cfd8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x47cfd8 | if ((unique, 0x177b00, 1)) goto (ram, 0x47cfdc, 1) |  | (ram, 0x47cfdc, 1), (unique, 0x177b00, 1) | inferred |
| 149 | 0x47cfd8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x47cfdc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 151 | 0x47cfdc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x47cfdc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xd2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xd2, 4) | inferred |
| 153 | 0x47cfdc | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xd2, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xd2, 4) | inferred |
| 154 | 0x47cfdc | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xd2, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xd2, 4) | inferred |
| 155 | 0x47cfdc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xd2, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xd2, 4) | inferred |
| 156 | 0x47cfdc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xd2, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xd2, 4) | inferred |
| 157 | 0x47cfdc | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xd2, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xd2, 4) | inferred |
| 158 | 0x47cfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 159 | 0x47cfdc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd2, 4) | inferred |
| 160 | 0x47cfdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd2, 4) | inferred |
| 161 | 0x47cfdc | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0xd2, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0xd2, 4) | inferred |
| 162 | 0x47cfdc | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xd2, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xd2, 4) | inferred |
| 163 | 0x47cfdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 164 | 0x47cfe0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 165 | 0x47cfe0 | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0xd4, 4) | inferred |
| 166 | 0x47cfe0 | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0xd4, 4) | inferred |
| 167 | 0x47cfe0 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0xd4, 4) | inferred |
| 168 | 0x47cfe0 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0xd4, 4) | inferred |
| 169 | 0x47cfe0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd4, 4) | inferred |
| 170 | 0x47cfe0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xd4, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xd4, 4) | inferred |
| 171 | 0x47cfe0 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xd4, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xd4, 4) | inferred |
| 172 | 0x47cfe0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xd4, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xd4, 4) | inferred |
| 173 | 0x47cfe0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xd4, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xd4, 4) | inferred |
| 174 | 0x47cfe0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xd4, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xd4, 4) | inferred |
| 175 | 0x47cfe0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xd4, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xd4, 4) | inferred |
| 176 | 0x47cfe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 177 | 0x47cfe0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd4, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd4, 4) | inferred |
| 178 | 0x47cfe0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd4, 4) | inferred |
| 179 | 0x47cfe0 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0xd4, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0xd4, 4) | inferred |
| 180 | 0x47cfe0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xd4, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xd4, 4) | inferred |
| 181 | 0x47cfe8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x47cfe8 | if ((unique, 0x31600, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x47cfec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000593, 8) | exact |
| 184 | 0x47cfec | (unique, 0x10000583, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x47cfec | (unique, 0x10000593, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x47cfec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000583, 8), (const, 0x730, 8) | inferred |
| 187 | 0x47cff0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x47cff0 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x47cff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 190 | 0x47cff4 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x47cff4 | (unique, 0x100005ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x47cff4 | (unique, 0x10000c84, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x730, 8)) | (unique, 0x10000c84, 8) | (unique, 0x1000059b, 8), (const, 0x730, 8) | inferred |
| 193 | 0x47cff4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c84, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c84, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 194 | 0x47cff8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x47cff8 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 196 | 0x47cffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 197 | 0x47cffc | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x47cffc | (unique, 0x100005c3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x47cffc | (unique, 0x10000c94, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x730, 8)) | (unique, 0x10000c94, 8) | (unique, 0x100005b3, 8), (const, 0x730, 8) | inferred |
| 200 | 0x47cffc | (unique, 0xc000, 8) = ptradd((unique, 0x10000c94, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c94, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 201 | 0x47d000 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x47d000 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x47d004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005db, 8) | exact |
| 204 | 0x47d004 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x47d004 | (unique, 0x100005db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x47d004 | (unique, 0x10000ca4, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x730, 8)) | (unique, 0x10000ca4, 8) | (unique, 0x100005cb, 8), (const, 0x730, 8) | inferred |
| 207 | 0x47d004 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ca4, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ca4, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 208 | 0x47d008 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x47d008 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 210 | 0x47d00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 211 | 0x47d00c | (unique, 0x100005e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x47d00c | (unique, 0x100005f3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x47d00c | (unique, 0x10000cb4, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x730, 8)) | (unique, 0x10000cb4, 8) | (unique, 0x100005e3, 8), (const, 0x730, 8) | inferred |
| 214 | 0x47d00c | (unique, 0xc000, 8) = ptradd((unique, 0x10000cb4, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb4, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 215 | 0x47d010 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 216 | 0x47d010 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x47d014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 218 | 0x47d014 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x47d014 | (unique, 0x1000060b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x47d014 | (unique, 0x10000cc4, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x730, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x100005fb, 8), (const, 0x730, 8) | inferred |
| 221 | 0x47d014 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cc4, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cc4, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 222 | 0x47d018 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 223 | 0x47d018 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x47d01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000623, 8) | exact |
| 225 | 0x47d01c | (unique, 0x10000613, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x47d01c | (unique, 0x10000623, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x47d01c | (unique, 0x10000cd4, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x730, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x10000613, 8), (const, 0x730, 8) | inferred |
| 228 | 0x47d01c | (unique, 0xc000, 8) = ptradd((unique, 0x10000cd4, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cd4, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 229 | 0x47d020 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 230 | 0x47d020 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 231 | 0x47d024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000063b, 8) | exact |
| 232 | 0x47d024 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x47d024 | (unique, 0x1000063b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x47d024 | (unique, 0x10000ce4, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x730, 8)) | (unique, 0x10000ce4, 8) | (unique, 0x1000062b, 8), (const, 0x730, 8) | inferred |
| 235 | 0x47d024 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ce4, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce4, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 236 | 0x47d028 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 237 | 0x47d028 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x47d02c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000653, 8) | exact |
| 239 | 0x47d02c | (unique, 0x10000643, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x47d02c | (unique, 0x10000653, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x47d02c | (unique, 0x10000cf4, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x730, 8)) | (unique, 0x10000cf4, 8) | (unique, 0x10000643, 8), (const, 0x730, 8) | inferred |
| 242 | 0x47d02c | (unique, 0xc000, 8) = ptradd((unique, 0x10000cf4, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf4, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 243 | 0x47d030 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 244 | 0x47d030 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 245 | 0x47d034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 246 | 0x47d034 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x47d034 | (unique, 0x1000066b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x47d034 | (unique, 0x10000d04, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x730, 8)) | (unique, 0x10000d04, 8) | (unique, 0x1000065b, 8), (const, 0x730, 8) | inferred |
| 249 | 0x47d034 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d04, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d04, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 250 | 0x47d038 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 251 | 0x47d038 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 252 | 0x47d03c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000683, 8) | exact |
| 253 | 0x47d03c | (unique, 0x10000673, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x47d03c | (unique, 0x10000683, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x47d03c | (unique, 0x10000d14, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x730, 8)) | (unique, 0x10000d14, 8) | (unique, 0x10000673, 8), (const, 0x730, 8) | inferred |
| 256 | 0x47d03c | (unique, 0xc000, 8) = ptradd((unique, 0x10000d14, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d14, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 257 | 0x47d040 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x47d040 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x47d044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000069b, 8) | exact |
| 260 | 0x47d044 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x47d044 | (unique, 0x1000069b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x47d044 | (unique, 0x10000d24, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x730, 8)) | (unique, 0x10000d24, 8) | (unique, 0x1000068b, 8), (const, 0x730, 8) | inferred |
| 263 | 0x47d044 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d24, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d24, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 264 | 0x47d048 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x47d048 | if ((unique, 0x31300, 1)) goto (ram, 0x47d054, 1) |  | (ram, 0x47d054, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x47d04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006b3, 8) | exact |
| 267 | 0x47d04c | (unique, 0x100006a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x47d04c | (unique, 0x100006b3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x47d04c | (unique, 0x10000d34, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x730, 8)) | (unique, 0x10000d34, 8) | (unique, 0x100006a3, 8), (const, 0x730, 8) | inferred |
| 270 | 0x47d04c | (unique, 0xc000, 8) = ptradd((unique, 0x10000d34, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d34, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 271 | 0x47d050 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x47d050 | if ((unique, 0x31500, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x47d058 | (register, 0x4000, 1) = (ram, 0x328170, 8)((unique, 0x10001429, 8)) | (register, 0x4000, 1) | (ram, 0x328170, 8), (unique, 0x10001429, 8) | inferred |
| 274 | 0x47d058 | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x11b, 4) | inferred |
| 275 | 0x47d058 | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x11b, 4) | inferred |
| 276 | 0x47d058 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x11b, 4) | inferred |
| 277 | 0x47d058 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x11b, 4) | inferred |
| 278 | 0x47d058 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4) | inferred |
| 279 | 0x47d058 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x11b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x11b, 4) | inferred |
| 280 | 0x47d058 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x11b, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x11b, 4) | inferred |
| 281 | 0x47d058 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x11b, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x11b, 4) | inferred |
| 282 | 0x47d058 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x11b, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x11b, 4) | inferred |
| 283 | 0x47d058 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x11b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x11b, 4) | inferred |
| 284 | 0x47d058 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x11b, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x11b, 4) | inferred |
| 285 | 0x47d058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 286 | 0x47d058 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x11b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x11b, 4) | inferred |
| 287 | 0x47d058 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11b, 4) | inferred |
| 288 | 0x47d058 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x11b, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x11b, 4) | inferred |
| 289 | 0x47d058 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x11b, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x11b, 4) | inferred |
| 290 | 0x47d058 | (unique, 0x10001429, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001429, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 291 | 0x47d05c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 292 | 0x47d05c | if ((unique, 0x30c00, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x30c00, 1) | inferred |
| 293 | 0x47d060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x47d060 | (unique, 0x100006bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x47d060 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bb, 8), (const, 0x54c, 8) | inferred |
| 296 | 0x47d064 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x24, 4) | inferred |
| 297 | 0x47d068 | if ((register, 0x108, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (register, 0x108, 1) | inferred |
| 298 | 0x47d070 | (register, 0x4000, 4) = (ram, 0x31ee70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31ee70, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x47d070 | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x131, 4) | inferred |
| 300 | 0x47d070 | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x131, 4) | inferred |
| 301 | 0x47d070 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x131, 4) | inferred |
| 302 | 0x47d070 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x131, 4) | inferred |
| 303 | 0x47d070 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x131, 4) | inferred |
| 304 | 0x47d070 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x131, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x131, 4) | inferred |
| 305 | 0x47d070 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x131, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x131, 4) | inferred |
| 306 | 0x47d070 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x131, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x131, 4) | inferred |
| 307 | 0x47d070 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x131, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x131, 4) | inferred |
| 308 | 0x47d070 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x131, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x131, 4) | inferred |
| 309 | 0x47d070 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x131, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x131, 4) | inferred |
| 310 | 0x47d070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 311 | 0x47d070 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x131, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x131, 4) | inferred |
| 312 | 0x47d070 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x131, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x131, 4) | inferred |
| 313 | 0x47d070 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x131, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x131, 4) | inferred |
| 314 | 0x47d070 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x131, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x131, 4) | inferred |
| 315 | 0x47d080 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 316 | 0x47d084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x47d084 | (unique, 0x100004c3, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100004c3, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 318 | 0x47d084 | (unique, 0x10000c13, 8) = ptradd((unique, 0x100004c3, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x10000c13, 8) | (unique, 0x100004c3, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 319 | 0x47d084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c13, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c13, 8), (const, 0xe0, 8) | inferred |
| 320 | 0x47d088 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 321 | 0x47d088 | if ((unique, 0x31400, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x31400, 1) | inferred |
| 322 | 0x47d08c | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 323 | 0x47d08c | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x13f, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x13f, 4) | inferred |
| 324 | 0x47d08c | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x13f, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x13f, 4) | inferred |
| 325 | 0x47d08c | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x13f, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x13f, 4) | inferred |
| 326 | 0x47d08c | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x13f, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x13f, 4) | inferred |
| 327 | 0x47d08c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4) | inferred |
| 328 | 0x47d08c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x13f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x13f, 4) | inferred |
| 329 | 0x47d08c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x13f, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x13f, 4) | inferred |
| 330 | 0x47d08c | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x13f, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x13f, 4) | inferred |
| 331 | 0x47d08c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x13f, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x13f, 4) | inferred |
| 332 | 0x47d08c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x13f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x13f, 4) | inferred |
| 333 | 0x47d08c | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x13f, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x13f, 4) | inferred |
| 334 | 0x47d08c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 335 | 0x47d08c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x13f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x13f, 4) | inferred |
| 336 | 0x47d08c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13f, 4) | inferred |
| 337 | 0x47d08c | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x13f, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x13f, 4) | inferred |
| 338 | 0x47d08c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x13f, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x13f, 4) | inferred |
| 339 | 0x47d090 | if ((register, 0x4000, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (register, 0x4000, 1) | inferred |
| 340 | 0x47d094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x47d094 | (unique, 0x100006d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x47d094 | (unique, 0x10000d4c, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x0, 8)) | (unique, 0x10000d4c, 8) | (unique, 0x100006d3, 8), (const, 0x0, 8) | inferred |
| 343 | 0x47d094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d4c, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d4c, 8), (const, 0x150, 8) | inferred |
| 344 | 0x47d098 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x47d098 | if ((unique, 0x31400, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x31400, 1) | inferred |
| 346 | 0x47d09c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x47d09c | (unique, 0x100006e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x47d09c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e3, 8), (const, 0x538, 8) | inferred |
| 349 | 0x47d0a0 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x47d0a0 | (stack, 0xfffffffffffffd50, 4) = indirect((stack, 0xfffffffffffffd50, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (const, 0x14c, 4) | inferred |
| 351 | 0x47d0a0 | (stack, 0xfffffffffffffd54, 4) = indirect((stack, 0xfffffffffffffd54, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (const, 0x14c, 4) | inferred |
| 352 | 0x47d0a0 | (stack, 0xfffffffffffffd58, 4) = indirect((stack, 0xfffffffffffffd58, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (const, 0x14c, 4) | inferred |
| 353 | 0x47d0a0 | (stack, 0xfffffffffffffd5c, 4) = indirect((stack, 0xfffffffffffffd5c, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (const, 0x14c, 4) | inferred |
| 354 | 0x47d0a0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14c, 4) | inferred |
| 355 | 0x47d0a0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x14c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x14c, 4) | inferred |
| 356 | 0x47d0a0 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x14c, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x14c, 4) | inferred |
| 357 | 0x47d0a0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x14c, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x14c, 4) | inferred |
| 358 | 0x47d0a0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x14c, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x14c, 4) | inferred |
| 359 | 0x47d0a0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x14c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x14c, 4) | inferred |
| 360 | 0x47d0a0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x14c, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x14c, 4) | inferred |
| 361 | 0x47d0a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 362 | 0x47d0a0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x14c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x14c, 4) | inferred |
| 363 | 0x47d0a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14c, 4) | inferred |
| 364 | 0x47d0a0 | (ram, 0xd1de59, 1) = indirect((ram, 0xd1de59, 1), (const, 0x14c, 4)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (const, 0x14c, 4) | inferred |
| 365 | 0x47d0a0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x14c, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x14c, 4) | inferred |
| 366 | 0x47d0a4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x47d0a4 | if ((unique, 0x31400, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x31400, 1) | inferred |
| 368 | 0x47d0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x47d0a8 | (unique, 0x100006f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x47d0a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f3, 8), (const, 0x8e0, 8) | inferred |
| 371 | 0x47d0ac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 372 | 0x47d0ac | if ((unique, 0x31400, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x31400, 1) | inferred |
| 373 | 0x47d0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x47d0b0 | (unique, 0x10000703, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x47d0b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000703, 8), (const, 0x540, 8) | inferred |
| 376 | 0x47d0b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001431, 8) | exact |
| 377 | 0x47d0b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 378 | 0x47d0b4 | (unique, 0x10001431, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001431, 8) | (unique, 0xbe00, 8) | inferred |
| 379 | 0x47d0b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000408, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000408, 2), (const, 0x0, 2) | inferred |
| 380 | 0x47d0b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x47d100, 1) |  | (ram, 0x47d100, 1), (unique, 0x30c00, 1) | inferred |
| 381 | 0x47d0b8 | (unique, 0x10000406, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000406, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 382 | 0x47d0b8 | (unique, 0x10000408, 2) = int_and((unique, 0x10000406, 2), (const, 0x1, 2)) | (unique, 0x10000408, 2) | (unique, 0x10000406, 2), (const, 0x1, 2) | inferred |
| 383 | 0x47d0bc | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 384 | 0x47d0c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002e5, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100002e5, 2), (const, 0x0, 2) | inferred |
| 385 | 0x47d0c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x47d104, 1) |  | (ram, 0x47d104, 1), (unique, 0x30c00, 1) | inferred |
| 386 | 0x47d0c0 | (unique, 0x100002e3, 2) = int_right((unique, 0x4a500, 2), (const, 0xb, 4)) | (unique, 0x100002e3, 2) | (unique, 0x4a500, 2), (const, 0xb, 4) | inferred |
| 387 | 0x47d0c0 | (unique, 0x100002e5, 2) = int_and((unique, 0x100002e3, 2), (const, 0x1, 2)) | (unique, 0x100002e5, 2) | (unique, 0x100002e3, 2), (const, 0x1, 2) | inferred |
| 388 | 0x47d0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 389 | 0x47d0c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 390 | 0x47d0c8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 391 | 0x47d0c8 | if ((unique, 0x31300, 1)) goto (ram, 0x47d104, 1) |  | (ram, 0x47d104, 1), (unique, 0x31300, 1) | inferred |
| 392 | 0x47d0d8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 393 | 0x47d0d8 | (register, 0x4040, 4) = int_zext((unique, 0x10001439, 2)) | (register, 0x4040, 4) | (unique, 0x10001439, 2) | inferred |
| 394 | 0x47d0d8 | (unique, 0x10001439, 2) = cast((ram, 0xcbb0dc, 2)) | (unique, 0x10001439, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 395 | 0x47d0e0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2e, 4) | inferred |
| 396 | 0x47d0e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x47d764, 1) |  | (ram, 0x47d764, 1), (unique, 0x1d00, 1) | inferred |
| 397 | 0x47d0ec | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 398 | 0x47d0ec | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 399 | 0x47d0f4 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 400 | 0x47d0f4 | (register, 0x4040, 8) = int_right((const, 0x308b08000003, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x308b08000003, 8), (unique, 0x50700, 8) | inferred |
| 401 | 0x47d0f8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 402 | 0x47d0f8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 403 | 0x47d0fc | branch((ram, 0x47d104, 1)) |  | (ram, 0x47d104, 1) | inferred |
| 404 | 0x47d100 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 405 | 0x47d100 | (stack, 0xfffffffffffffd50, 4) = phi((stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (st... | inferred |
| 406 | 0x47d100 | (stack, 0xfffffffffffffd54, 4) = phi((stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (st... | inferred |
| 407 | 0x47d100 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (st... | inferred |
| 408 | 0x47d100 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (st... | inferred |
| 409 | 0x47d100 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 410 | 0x47d100 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 411 | 0x47d100 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0... | inferred |
| 412 | 0x47d100 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0... | inferred |
| 413 | 0x47d100 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 414 | 0x47d100 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 415 | 0x47d100 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0... | inferred |
| 416 | 0x47d100 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 417 | 0x47d100 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 418 | 0x47d100 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 419 | 0x47d100 | (ram, 0xd1de59, 1) = phi((ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0... | inferred |
| 420 | 0x47d100 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0... | inferred |
| 421 | 0x47d104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x47d104 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x24300, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x24300, 4),... | inferred |
| 423 | 0x47d104 | (stack, 0xfffffffffffffd50, 4) = phi((stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4)) | (stack, 0xfffffffffffffd50, 4) | (stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd50, 4), (st... | inferred |
| 424 | 0x47d104 | (stack, 0xfffffffffffffd54, 4) = phi((stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4)) | (stack, 0xfffffffffffffd54, 4) | (stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd54, 4), (st... | inferred |
| 425 | 0x47d104 | (stack, 0xfffffffffffffd58, 4) = phi((stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4)) | (stack, 0xfffffffffffffd58, 4) | (stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd58, 4), (st... | inferred |
| 426 | 0x47d104 | (stack, 0xfffffffffffffd5c, 4) = phi((stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4)) | (stack, 0xfffffffffffffd5c, 4) | (stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5c, 4), (st... | inferred |
| 427 | 0x47d104 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 428 | 0x47d104 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 429 | 0x47d104 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0... | inferred |
| 430 | 0x47d104 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0... | inferred |
| 431 | 0x47d104 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 432 | 0x47d104 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 433 | 0x47d104 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0... | inferred |
| 434 | 0x47d104 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 435 | 0x47d104 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 436 | 0x47d104 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 437 | 0x47d104 | (ram, 0xd1de59, 1) = phi((ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0xd1de59, 1), (ram, 0... | inferred |
| 438 | 0x47d104 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0... | inferred |
| 439 | 0x47d104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 440 | 0x47d10c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 441 | 0x47d10c | if ((unique, 0x2b00, 1)) goto (ram, 0x47d198, 1) |  | (ram, 0x47d198, 1), (unique, 0x2b00, 1) | inferred |
| 442 | 0x47d110 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 443 | 0x47d110 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 444 | 0x47d110 | (unique, 0x1000072b, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000072b, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 445 | 0x47d110 | (unique, 0x1000073b, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000073b, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 446 | 0x47d110 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000072b, 8), (const, 0x8, 8) | inferred |
| 447 | 0x47d110 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000073b, 8), (const, 0xc, 8) | inferred |
| 448 | 0x47d114 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000753, 8) | exact |
| 449 | 0x47d114 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 450 | 0x47d114 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 451 | 0x47d114 | (unique, 0x10000753, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 452 | 0x47d114 | (unique, 0x1000075b, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000075b, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 453 | 0x47d114 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000075b, 8), (const, 0x4, 8) | inferred |
| 454 | 0x47d128 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 455 | 0x47d12c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 456 | 0x47d130 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 457 | 0x47d130 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 458 | 0x47d134 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 459 | 0x47d138 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 460 | 0x47d13c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3dcccccd, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 461 | 0x47d140 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 462 | 0x47d144 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 463 | 0x47d150 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 464 | 0x47d150 | (unique, 0x1000076b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x47d150 | (unique, 0x10000d8c, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x55, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x1000076b, 8), (const, 0x55, 8) | inferred |
| 466 | 0x47d150 | (unique, 0x1000109d, 8) = ptrsub((unique, 0x10000d8c, 8), (const, 0x0, 8)) | (unique, 0x1000109d, 8) | (unique, 0x10000d8c, 8), (const, 0x0, 8) | inferred |
| 467 | 0x47d150 | (unique, 0x1000123d, 8) = ptrsub((unique, 0x1000109d, 8), (const, 0x0, 8)) | (unique, 0x1000123d, 8) | (unique, 0x1000109d, 8), (const, 0x0, 8) | inferred |
| 468 | 0x47d150 | (unique, 0x10001305, 8) = ptrsub((unique, 0x1000123d, 8), (const, 0x0, 8)) | (unique, 0x10001305, 8) | (unique, 0x1000123d, 8), (const, 0x0, 8) | inferred |
| 469 | 0x47d150 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000143b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000143b, 8), (const, 0x3, 8) | inferred |
| 470 | 0x47d150 | (unique, 0x1000143b, 8) = ptrsub((unique, 0x10001305, 8), (const, 0x0, 4)) | (unique, 0x1000143b, 8) | (unique, 0x10001305, 8), (const, 0x0, 4) | inferred |
| 471 | 0x47d154 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 472 | 0x47d158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 473 | 0x47d160 | (unique, 0x10001443, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10001443, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 474 | 0x47d160 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 475 | 0x47d160 | (register, 0x5020, 4) = cast((unique, 0x10001443, 4)) | (register, 0x5020, 4) | (unique, 0x10001443, 4) | inferred |
| 476 | 0x47d164 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 477 | 0x47d168 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 478 | 0x47d16c | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 479 | 0x47d16c | if ((unique, 0x31500, 1)) goto (ram, 0x47d17c, 1) |  | (ram, 0x47d17c, 1), (unique, 0x31500, 1) | inferred |
| 480 | 0x47d170 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 481 | 0x47d174 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 482 | 0x47d178 | branch((ram, 0x47d184, 1)) |  | (ram, 0x47d184, 1) | inferred |
| 483 | 0x47d17c | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 484 | 0x47d180 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 485 | 0x47d184 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (regist... | inferred |
| 486 | 0x47d184 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 487 | 0x47d184 | (stack, 0xfffffffffffffd50, 4) = indirect((register, 0x5020, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffd50, 4) | (register, 0x5020, 4), (const, 0x219, 4) | inferred |
| 488 | 0x47d184 | (stack, 0xfffffffffffffd54, 4) = indirect((register, 0x5080, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffd54, 4) | (register, 0x5080, 4), (const, 0x219, 4) | inferred |
| 489 | 0x47d184 | (stack, 0xfffffffffffffd58, 4) = indirect((register, 0x5060, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffd58, 4) | (register, 0x5060, 4), (const, 0x219, 4) | inferred |
| 490 | 0x47d184 | (stack, 0xfffffffffffffd5c, 4) = indirect((register, 0x5040, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffd5c, 4) | (register, 0x5040, 4), (const, 0x219, 4) | inferred |
| 491 | 0x47d184 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x219, 4) | inferred |
| 492 | 0x47d184 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 493 | 0x47d184 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 494 | 0x47d184 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x219, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x219, 4) | inferred |
| 495 | 0x47d184 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x219, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x219, 4) | inferred |
| 496 | 0x47d184 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x219, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x219, 4) | inferred |
| 497 | 0x47d184 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x219, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x219, 4) | inferred |
| 498 | 0x47d184 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x219, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x219, 4) | inferred |
| 499 | 0x47d184 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x219, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x219, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -688 | local_2b0 | undefined4 | local | 0 | 0 | 0 |
| -680 | local_2a8 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x47cefc\n0x47cf48"]
    BB1["Block 1\n0x47cf4c\n0x47cf78"]
    BB2["Block 2\n0x47cf7c\n0x47cf84"]
    BB3["Block 3\n0x47cf88\n0x47cfa4"]
    BB4["Block 4\n0x47cfa8\n0x47cfb0"]
    BB5["Block 5\n0x47cfb4\n0x47cfd8"]
    BB6["Block 6\n0x47cfd8\n0x47cfd8"]
    BB7["Block 7\n0x47cfdc\n0x47cfe8"]
    BB8["Block 8\n0x47cfec\n0x47cff0"]
    BB9["Block 9\n0x47cff4\n0x47cff8"]
    BB10["Block 10\n0x47cffc\n0x47d000"]
    BB11["Block 11\n0x47d004\n0x47d008"]
    BB12["Block 12\n0x47d00c\n0x47d010"]
    BB13["Block 13\n0x47d014\n0x47d018"]
    BB14["Block 14\n0x47d01c\n0x47d020"]
    BB15["Block 15\n0x47d024\n0x47d028"]
    BB16["Block 16\n0x47d02c\n0x47d030"]
    BB17["Block 17\n0x47d034\n0x47d038"]
    BB18["Block 18\n0x47d03c\n0x47d040"]
    BB19["Block 19\n0x47d044\n0x47d048"]
    BB20["Block 20\n0x47d04c\n0x47d050"]
    BB21["Block 21\n0x47d054\n0x47d05c"]
    BB22["Block 22\n0x47d060\n0x47d068"]
    BB23["Block 23\n0x47d06c\n0x47d088"]
    BB24["Block 24\n0x47d08c\n0x47d090"]
    BB25["Block 25\n0x47d094\n0x47d098"]
    BB26["Block 26\n0x47d09c\n0x47d0a4"]
    BB27["Block 27\n0x47d0a8\n0x47d0ac"]
    BB28["Block 28\n0x47d0b0\n0x47d0b8"]
    BB29["Block 29\n0x47d100\n0x47d100"]
    BB30["Block 30\n0x47d0bc\n0x47d0c0"]
    BB31["Block 31\n0x47d0c4\n0x47d0c8"]
    BB32["Block 32\n0x47d0cc\n0x47d0e0"]
    BB33["Block 33\n0x47d764\n0x47d768"]
    BB34["Block 34\n0x47d0e4\n0x47d0fc"]
    BB35["Block 35\n0x47d104\n0x47d10c"]
    BB36["Block 36\n0x47d110\n0x47d16c"]
    BB37["Block 37\n0x47d17c\n0x47d180"]
    BB38["Block 38\n0x47d170\n0x47d178"]
    BB39["Block 39\n0x47d184\n0x47d194"]
    BB40["Block 40\n0x47d198\n0x47d1b4"]
    BB41["Block 41\n0x47d1b4\n0x47d1b4"]
    BB42["Block 42\n0x47d1b8\n0x47d1bc"]
    BB43["Block 43\n0x47d1c0\n0x47d21c"]
    BB44["Block 44\n0x47d22c\n0x47d230"]
    BB45["Block 45\n0x47d220\n0x47d228"]
    BB46["Block 46\n0x47d234\n0x47d244"]
    BB47["Block 47\n0x47d248\n0x47d254"]
    BB48["Block 48\n0x47d258\n0x47d264"]
    BB49["Block 49\n0x47d268\n0x47d2b4"]
    BB50["Block 50\n0x47d2b4\n0x47d2b4"]
    BB51["Block 51\n0x47d2b4\n0x47d374"]
    BB52["Block 52\n0x47d380\n0x47d398"]
    BB53["Block 53\n0x47d378\n0x47d37c"]
    BB54["Block 54\n0x47d39c\n0x47d3f8"]
    BB55["Block 55\n0x47d3f8\n0x47d3f8"]
    BB56["Block 56\n0x47d3f8\n0x47d470"]
    BB57["Block 57\n0x47d488\n0x47d494"]
    BB58["Block 58\n0x47d474\n0x47d484"]
    BB59["Block 59\n0x47d498\n0x47d4e0"]
    BB60["Block 60\n0x47d4e4\n0x47d500"]
    BB61["Block 61\n0x47d504\n0x47d530"]
    BB62["Block 62\n0x47d534\n0x47d588"]
    BB63["Block 63\n0x47d58c\n0x47d5d8"]
    BB64["Block 64\n0x47d5dc\n0x47d5e4"]
    BB65["Block 65\n0x47d70c\n0x47d710"]
    BB66["Block 66\n0x47d714\n0x47d718"]
    BB67["Block 67\n0x47d71c\n0x47d720"]
    BB68["Block 68\n0x47d724\n0x47d728"]
    BB69["Block 69\n0x47d72c\n0x47d740"]
    BB70["Block 70\n0x47d744\n0x47d75c"]
    BB71["Block 71\n0x47d5e8\n0x47d61c"]
    BB72["Block 72\n0x47d620\n0x47d63c"]
    BB73["Block 73\n0x47d640\n0x47d668"]
    BB74["Block 74\n0x47d66c\n0x47d670"]
    BB75["Block 75\n0x47d674\n0x47d674"]
    BB76["Block 76\n0x47d678\n0x47d698"]
    BB77["Block 77\n0x47d69c\n0x47d6c8"]
    BB78["Block 78\n0x47d6cc\n0x47d6d0"]
    BB79["Block 79\n0x47d6d4\n0x47d6d8"]
    BB80["Block 80\n0x47d6dc\n0x47d6e8"]
    BB81["Block 81\n0x47d76c\n0x47d76c"]
    BB82["Block 82\n0x47d6ec\n0x47d708"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB79
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB79
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB80
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB71
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47cefc | 0x47cf48 | 0 | 2 |
| 1 | 0x47cf4c | 0x47cf78 | 1 | 2 |
| 2 | 0x47cf7c | 0x47cf84 | 1 | 1 |
| 3 | 0x47cf88 | 0x47cfa4 | 2 | 2 |
| 4 | 0x47cfa8 | 0x47cfb0 | 1 | 1 |
| 5 | 0x47cfb4 | 0x47cfd8 | 3 | 2 |
| 6 | 0x47cfd8 | 0x47cfd8 | 1 | 1 |
| 7 | 0x47cfdc | 0x47cfe8 | 2 | 2 |
| 8 | 0x47cfec | 0x47cff0 | 1 | 2 |
| 9 | 0x47cff4 | 0x47cff8 | 1 | 2 |
| 10 | 0x47cffc | 0x47d000 | 1 | 2 |
| 11 | 0x47d004 | 0x47d008 | 1 | 2 |
| 12 | 0x47d00c | 0x47d010 | 1 | 2 |
| 13 | 0x47d014 | 0x47d018 | 1 | 2 |
| 14 | 0x47d01c | 0x47d020 | 1 | 2 |
| 15 | 0x47d024 | 0x47d028 | 1 | 2 |
| 16 | 0x47d02c | 0x47d030 | 1 | 2 |
| 17 | 0x47d034 | 0x47d038 | 1 | 2 |
| 18 | 0x47d03c | 0x47d040 | 1 | 2 |
| 19 | 0x47d044 | 0x47d048 | 1 | 2 |
| 20 | 0x47d04c | 0x47d050 | 1 | 2 |
| 21 | 0x47d054 | 0x47d05c | 13 | 2 |
| 22 | 0x47d060 | 0x47d068 | 1 | 2 |
| 23 | 0x47d06c | 0x47d088 | 1 | 2 |
| 24 | 0x47d08c | 0x47d090 | 1 | 2 |
| 25 | 0x47d094 | 0x47d098 | 1 | 2 |
| 26 | 0x47d09c | 0x47d0a4 | 1 | 2 |
| 27 | 0x47d0a8 | 0x47d0ac | 1 | 2 |
| 28 | 0x47d0b0 | 0x47d0b8 | 1 | 2 |
| 29 | 0x47d100 | 0x47d100 | 10 | 1 |
| 30 | 0x47d0bc | 0x47d0c0 | 1 | 2 |
| 31 | 0x47d0c4 | 0x47d0c8 | 1 | 2 |
| 32 | 0x47d0cc | 0x47d0e0 | 1 | 2 |
| 33 | 0x47d764 | 0x47d768 | 1 | 1 |
| 34 | 0x47d0e4 | 0x47d0fc | 1 | 1 |
| 35 | 0x47d104 | 0x47d10c | 5 | 2 |
| 36 | 0x47d110 | 0x47d16c | 1 | 2 |
| 37 | 0x47d17c | 0x47d180 | 1 | 1 |
| 38 | 0x47d170 | 0x47d178 | 1 | 1 |
| 39 | 0x47d184 | 0x47d194 | 2 | 1 |
| 40 | 0x47d198 | 0x47d1b4 | 2 | 2 |
| 41 | 0x47d1b4 | 0x47d1b4 | 1 | 1 |
| 42 | 0x47d1b8 | 0x47d1bc | 2 | 2 |
| 43 | 0x47d1c0 | 0x47d21c | 1 | 2 |
| 44 | 0x47d22c | 0x47d230 | 1 | 1 |
| 45 | 0x47d220 | 0x47d228 | 1 | 1 |
| 46 | 0x47d234 | 0x47d244 | 2 | 1 |
| 47 | 0x47d248 | 0x47d254 | 2 | 2 |
| 48 | 0x47d258 | 0x47d264 | 1 | 2 |
| 49 | 0x47d268 | 0x47d2b4 | 1 | 2 |
| 50 | 0x47d2b4 | 0x47d2b4 | 1 | 1 |
| 51 | 0x47d2b4 | 0x47d374 | 2 | 2 |
| 52 | 0x47d380 | 0x47d398 | 1 | 1 |
| 53 | 0x47d378 | 0x47d37c | 1 | 1 |
| 54 | 0x47d39c | 0x47d3f8 | 2 | 2 |
| 55 | 0x47d3f8 | 0x47d3f8 | 1 | 1 |
| 56 | 0x47d3f8 | 0x47d470 | 2 | 2 |
| 57 | 0x47d488 | 0x47d494 | 1 | 1 |
| 58 | 0x47d474 | 0x47d484 | 1 | 1 |
| 59 | 0x47d498 | 0x47d4e0 | 2 | 2 |
| 60 | 0x47d4e4 | 0x47d500 | 1 | 1 |
| 61 | 0x47d504 | 0x47d530 | 2 | 2 |
| 62 | 0x47d534 | 0x47d588 | 1 | 2 |
| 63 | 0x47d58c | 0x47d5d8 | 1 | 1 |
| 64 | 0x47d5dc | 0x47d5e4 | 2 | 2 |
| 65 | 0x47d70c | 0x47d710 | 1 | 2 |
| 66 | 0x47d714 | 0x47d718 | 1 | 2 |
| 67 | 0x47d71c | 0x47d720 | 1 | 2 |
| 68 | 0x47d724 | 0x47d728 | 1 | 2 |
| 69 | 0x47d72c | 0x47d740 | 4 | 2 |
| 70 | 0x47d744 | 0x47d75c | 1 | 2 |
| 71 | 0x47d5e8 | 0x47d61c | 3 | 1 |
| 72 | 0x47d620 | 0x47d63c | 3 | 2 |
| 73 | 0x47d640 | 0x47d668 | 1 | 1 |
| 74 | 0x47d66c | 0x47d670 | 2 | 2 |
| 75 | 0x47d674 | 0x47d674 | 1 | 1 |
| 76 | 0x47d678 | 0x47d698 | 2 | 2 |
| 77 | 0x47d69c | 0x47d6c8 | 1 | 1 |
| 78 | 0x47d6cc | 0x47d6d0 | 2 | 1 |
| 79 | 0x47d6d4 | 0x47d6d8 | 3 | 1 |
| 80 | 0x47d6dc | 0x47d6e8 | 2 | 2 |
| 81 | 0x47d76c | 0x47d76c | 1 | 0 |
| 82 | 0x47d6ec | 0x47d708 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x47cefc\n0x47cf4b"]
    BB1["Block 1\n0x47cf4c\n0x47cf7b"]
    BB2["Block 2\n0x47cf7c\n0x47cf87"]
    BB3["Block 3\n0x47cf88\n0x47cfa7"]
    BB4["Block 4\n0x47cfa8\n0x47cfb3"]
    BB5["Block 5\n0x47cfb4\n0x47cfeb"]
    BB6["Block 6\n0x47cfec\n0x47cff3"]
    BB7["Block 7\n0x47cff4\n0x47cffb"]
    BB8["Block 8\n0x47cffc\n0x47d003"]
    BB9["Block 9\n0x47d004\n0x47d00b"]
    BB10["Block 10\n0x47d00c\n0x47d013"]
    BB11["Block 11\n0x47d014\n0x47d01b"]
    BB12["Block 12\n0x47d01c\n0x47d023"]
    BB13["Block 13\n0x47d024\n0x47d02b"]
    BB14["Block 14\n0x47d02c\n0x47d033"]
    BB15["Block 15\n0x47d034\n0x47d03b"]
    BB16["Block 16\n0x47d03c\n0x47d043"]
    BB17["Block 17\n0x47d044\n0x47d04b"]
    BB18["Block 18\n0x47d04c\n0x47d053"]
    BB19["Block 19\n0x47d054\n0x47d05f"]
    BB20["Block 20\n0x47d060\n0x47d06b"]
    BB21["Block 21\n0x47d06c\n0x47d08b"]
    BB22["Block 22\n0x47d08c\n0x47d093"]
    BB23["Block 23\n0x47d094\n0x47d09b"]
    BB24["Block 24\n0x47d09c\n0x47d0a7"]
    BB25["Block 25\n0x47d0a8\n0x47d0af"]
    BB26["Block 26\n0x47d0b0\n0x47d0bb"]
    BB27["Block 27\n0x47d0bc\n0x47d0c3"]
    BB28["Block 28\n0x47d0c4\n0x47d0cb"]
    BB29["Block 29\n0x47d0cc\n0x47d0e3"]
    BB30["Block 30\n0x47d0e4\n0x47d0ff"]
    BB31["Block 31\n0x47d100\n0x47d103"]
    BB32["Block 32\n0x47d104\n0x47d10f"]
    BB33["Block 33\n0x47d110\n0x47d16f"]
    BB34["Block 34\n0x47d170\n0x47d17b"]
    BB35["Block 35\n0x47d17c\n0x47d183"]
    BB36["Block 36\n0x47d184\n0x47d197"]
    BB37["Block 37\n0x47d198\n0x47d1bf"]
    BB38["Block 38\n0x47d1c0\n0x47d21f"]
    BB39["Block 39\n0x47d220\n0x47d22b"]
    BB40["Block 40\n0x47d22c\n0x47d233"]
    BB41["Block 41\n0x47d234\n0x47d247"]
    BB42["Block 42\n0x47d248\n0x47d257"]
    BB43["Block 43\n0x47d258\n0x47d267"]
    BB44["Block 44\n0x47d268\n0x47d35f"]
    BB45["Block 45\n0x47d360\n0x47d377"]
    BB46["Block 46\n0x47d378\n0x47d37f"]
    BB47["Block 47\n0x47d380\n0x47d39b"]
    BB48["Block 48\n0x47d39c\n0x47d473"]
    BB49["Block 49\n0x47d474\n0x47d487"]
    BB50["Block 50\n0x47d488\n0x47d497"]
    BB51["Block 51\n0x47d498\n0x47d4b7"]
    BB52["Block 52\n0x47d4b8\n0x47d4e3"]
    BB53["Block 53\n0x47d4e4\n0x47d503"]
    BB54["Block 54\n0x47d504\n0x47d533"]
    BB55["Block 55\n0x47d534\n0x47d58b"]
    BB56["Block 56\n0x47d58c\n0x47d5db"]
    BB57["Block 57\n0x47d5dc\n0x47d5e7"]
    BB58["Block 58\n0x47d5e8\n0x47d61f"]
    BB59["Block 59\n0x47d620\n0x47d63f"]
    BB60["Block 60\n0x47d640\n0x47d66b"]
    BB61["Block 61\n0x47d66c\n0x47d673"]
    BB62["Block 62\n0x47d674\n0x47d677"]
    BB63["Block 63\n0x47d678\n0x47d69b"]
    BB64["Block 64\n0x47d69c\n0x47d6cb"]
    BB65["Block 65\n0x47d6cc\n0x47d6d3"]
    BB66["Block 66\n0x47d6d4\n0x47d6db"]
    BB67["Block 67\n0x47d6dc\n0x47d6eb"]
    BB68["Block 68\n0x47d6ec\n0x47d70b"]
    BB69["Block 69\n0x47d70c\n0x47d713"]
    BB70["Block 70\n0x47d714\n0x47d71b"]
    BB71["Block 71\n0x47d71c\n0x47d723"]
    BB72["Block 72\n0x47d724\n0x47d72b"]
    BB73["Block 73\n0x47d72c\n0x47d743"]
    BB74["Block 74\n0x47d744\n0x47d75f"]
    BB75["Block 75\n0x47d760\n0x47d763"]
    BB76["Block 76\n0x47d764\n0x47d76b"]
    BB77["Block 77\n0x47d76c\n0x47d76f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB31
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB76
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB66
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB66
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB67
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB69
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB58
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB59
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB58
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB59
    BB76 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47cefc | 0x47cf4b | 20 |
| 1 | 0x47cf4c | 0x47cf7b | 12 |
| 2 | 0x47cf7c | 0x47cf87 | 3 |
| 3 | 0x47cf88 | 0x47cfa7 | 8 |
| 4 | 0x47cfa8 | 0x47cfb3 | 3 |
| 5 | 0x47cfb4 | 0x47cfeb | 14 |
| 6 | 0x47cfec | 0x47cff3 | 2 |
| 7 | 0x47cff4 | 0x47cffb | 2 |
| 8 | 0x47cffc | 0x47d003 | 2 |
| 9 | 0x47d004 | 0x47d00b | 2 |
| 10 | 0x47d00c | 0x47d013 | 2 |
| 11 | 0x47d014 | 0x47d01b | 2 |
| 12 | 0x47d01c | 0x47d023 | 2 |
| 13 | 0x47d024 | 0x47d02b | 2 |
| 14 | 0x47d02c | 0x47d033 | 2 |
| 15 | 0x47d034 | 0x47d03b | 2 |
| 16 | 0x47d03c | 0x47d043 | 2 |
| 17 | 0x47d044 | 0x47d04b | 2 |
| 18 | 0x47d04c | 0x47d053 | 2 |
| 19 | 0x47d054 | 0x47d05f | 3 |
| 20 | 0x47d060 | 0x47d06b | 3 |
| 21 | 0x47d06c | 0x47d08b | 8 |
| 22 | 0x47d08c | 0x47d093 | 2 |
| 23 | 0x47d094 | 0x47d09b | 2 |
| 24 | 0x47d09c | 0x47d0a7 | 3 |
| 25 | 0x47d0a8 | 0x47d0af | 2 |
| 26 | 0x47d0b0 | 0x47d0bb | 3 |
| 27 | 0x47d0bc | 0x47d0c3 | 2 |
| 28 | 0x47d0c4 | 0x47d0cb | 2 |
| 29 | 0x47d0cc | 0x47d0e3 | 6 |
| 30 | 0x47d0e4 | 0x47d0ff | 7 |
| 31 | 0x47d100 | 0x47d103 | 1 |
| 32 | 0x47d104 | 0x47d10f | 3 |
| 33 | 0x47d110 | 0x47d16f | 24 |
| 34 | 0x47d170 | 0x47d17b | 3 |
| 35 | 0x47d17c | 0x47d183 | 2 |
| 36 | 0x47d184 | 0x47d197 | 5 |
| 37 | 0x47d198 | 0x47d1bf | 10 |
| 38 | 0x47d1c0 | 0x47d21f | 24 |
| 39 | 0x47d220 | 0x47d22b | 3 |
| 40 | 0x47d22c | 0x47d233 | 2 |
| 41 | 0x47d234 | 0x47d247 | 5 |
| 42 | 0x47d248 | 0x47d257 | 4 |
| 43 | 0x47d258 | 0x47d267 | 4 |
| 44 | 0x47d268 | 0x47d35f | 62 |
| 45 | 0x47d360 | 0x47d377 | 6 |
| 46 | 0x47d378 | 0x47d37f | 2 |
| 47 | 0x47d380 | 0x47d39b | 7 |
| 48 | 0x47d39c | 0x47d473 | 54 |
| 49 | 0x47d474 | 0x47d487 | 5 |
| 50 | 0x47d488 | 0x47d497 | 4 |
| 51 | 0x47d498 | 0x47d4b7 | 8 |
| 52 | 0x47d4b8 | 0x47d4e3 | 11 |
| 53 | 0x47d4e4 | 0x47d503 | 8 |
| 54 | 0x47d504 | 0x47d533 | 12 |
| 55 | 0x47d534 | 0x47d58b | 22 |
| 56 | 0x47d58c | 0x47d5db | 20 |
| 57 | 0x47d5dc | 0x47d5e7 | 3 |
| 58 | 0x47d5e8 | 0x47d61f | 14 |
| 59 | 0x47d620 | 0x47d63f | 8 |
| 60 | 0x47d640 | 0x47d66b | 11 |
| 61 | 0x47d66c | 0x47d673 | 2 |
| 62 | 0x47d674 | 0x47d677 | 1 |
| 63 | 0x47d678 | 0x47d69b | 9 |
| 64 | 0x47d69c | 0x47d6cb | 12 |
| 65 | 0x47d6cc | 0x47d6d3 | 2 |
| 66 | 0x47d6d4 | 0x47d6db | 2 |
| 67 | 0x47d6dc | 0x47d6eb | 4 |
| 68 | 0x47d6ec | 0x47d70b | 8 |
| 69 | 0x47d70c | 0x47d713 | 2 |
| 70 | 0x47d714 | 0x47d71b | 2 |
| 71 | 0x47d71c | 0x47d723 | 2 |
| 72 | 0x47d724 | 0x47d72b | 2 |
| 73 | 0x47d72c | 0x47d743 | 6 |
| 74 | 0x47d744 | 0x47d75f | 7 |
| 75 | 0x47d760 | 0x47d763 | 1 |
| 76 | 0x47d764 | 0x47d76b | 2 |
| 77 | 0x47d76c | 0x47d76f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 8 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 7 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 7 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 35 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 42 | 47 |
| 47 | 48 |
| 48 | 49 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 65 | 69 |
| 69 | 70 |
| 64 | 71 |
| 64 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 80 | 81 |
| 80 | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328170, 8) |
| call_arg | callee: (ram, 0x31ee70, 8) |
| call_arg | callee: (ram, 0x31efe0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw -->|"call"| None_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Draw -->|"call"| emu_GammaSet_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Draw -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Draw -->|"call"| GetTouchPosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw -->|"call"| FindPlayerPed_callee
    IsPedShootable_callee["IsPedShootable"]
    Draw -->|"call"| IsPedShootable_callee
    FindPlayerSlotWithPedPointer_callee["FindPlayerSlotWithPedPointer"]
    Draw -->|"call"| FindPlayerSlotWithPedPointer_callee
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    Draw -->|"call"| FrenzyOnGoing_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Draw -->|"call"| GetTaskJetPack_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    GetRGB_callee["GetRGB"]
    Draw -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    Draw -->|"call"| SetDropShadowPosition_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetRGB_callee["GetRGB"]
    Draw -->|"call"| GetRGB_callee
    GetRGB_callee["GetRGB"]
    Draw -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderHealthBar_callee["RenderHealthBar"]
    Draw -->|"call"| RenderHealthBar_callee
    RenderArmorBar_callee["RenderArmorBar"]
    Draw -->|"call"| RenderArmorBar_callee
    RenderHealthBar_callee["RenderHealthBar"]
    Draw -->|"call"| RenderHealthBar_callee
    RenderArmorBar_callee["RenderArmorBar"]
    Draw -->|"call"| RenderArmorBar_callee
    GetTaskSwim_callee["GetTaskSwim"]
    Draw -->|"call"| GetTaskSwim_callee
    RenderBreathBar_callee["RenderBreathBar"]
    Draw -->|"call"| RenderBreathBar_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    DrawWeaponIcon_callee["DrawWeaponIcon"]
    Draw -->|"call"| DrawWeaponIcon_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    DrawWeaponIcon_callee["DrawWeaponIcon"]
    Draw -->|"call"| DrawWeaponIcon_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    DrawAmmo_callee["DrawAmmo"]
    Draw -->|"call"| DrawAmmo_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    DrawAmmo_callee["DrawAmmo"]
    Draw -->|"call"| DrawAmmo_callee
    DrawWanted_callee["DrawWanted"]
    Draw -->|"call"| DrawWanted_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Draw -->|"call"| emu_GammaSet_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    Draw -->|"call"| GetFatAndMuscleModifier_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47cf1c` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x47cf30` | No | Yes | emu_GammaSet |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x47cf4c` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x47cf88` | No | Yes | GetTouchPosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x47cfe0` | No | Yes | FindPlayerPed |
| `IsPedShootable` | `CPed` | `0x328170` | `0x47d058` | No | Yes | IsPedShootable |
| `FindPlayerSlotWithPedPointer` | `CWorld` | `0x31ee70` | `0x47d070` | No | Yes | FindPlayerSlotWithPedPointer |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x47d08c` | No | Yes | FrenzyOnGoing |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x47d0a0` | No | Yes | GetTaskJetPack |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d160` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47d184` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x47d194` | No | Yes | Draw |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d210` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47d234` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x47d244` | No | Yes | Draw |
| `SetBackground` | `CFont` | `0x31f520` | `0x47d290` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47d298` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47d2b8` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47d2c0` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47d2c8` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x47d2d0` | No | Yes | SetEdge |
| `SetScale` | `CFont` | `0x320440` | `0x47d2f8` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47d310` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47d318` | No | Yes | SetDropColor |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47d330` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x47d338` | No | Yes | SetColor |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47d360` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47d36c` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x47d3c0` | No | Yes | PrintString |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47d3c8` | No | Yes | SetProportional |
| `SetBackground` | `CFont` | `0x31f520` | `0x47d3d4` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47d3dc` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47d3e4` | No | Yes | SetRightJustifyWrap |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47d3fc` | No | Yes | SetFontStyle |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x47d404` | No | Yes | SetDropShadowPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47d41c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47d424` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x47d42c` | No | Yes | SetEdge |
| `SetScale` | `CFont` | `0x320440` | `0x47d44c` | No | Yes | SetScale |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47d47c` | No | Yes | GetRGB |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47d490` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x47d498` | No | Yes | SetColor |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47d4b8` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47d4c4` | No | Yes | AsciiToGxtChar |
| `SetScale` | `CFont` | `0x320440` | `0x47d500` | No | Yes | SetScale |
| `PrintString` | `CFont` | `0x329bc0` | `0x47d528` | No | Yes | PrintString |
| `RenderHealthBar` | `CWidgetPlayerInfo` | `0x47d770` | `0x47d558` | No | No |  |
| `RenderArmorBar` | `CWidgetPlayerInfo` | `0x47d93c` | `0x47d580` | No | No |  |
| `RenderHealthBar` | `CWidgetPlayerInfo` | `0x47d770` | `0x47d5b0` | No | No |  |
| `RenderArmorBar` | `CWidgetPlayerInfo` | `0x47d93c` | `0x47d5d8` | No | No |  |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x47d5e0` | No | Yes | GetTaskSwim |
| `RenderBreathBar` | `CWidgetPlayerInfo` | `0x47dae4` | `0x47d60c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d630` | No | No |  |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` | `0x47d634` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d664` | No | No |  |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` | `0x47d668` | No | No |  |
| `Draw` | `CHoldEffect` | `0x324a10` | `0x47d674` | No | Yes | Draw |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d688` | No | No |  |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` | `0x47d690` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d6c0` | No | No |  |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` | `0x47d6c8` | No | No |  |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` | `0x47d6d0` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x47d6d8` | No | Yes | emu_GammaSet |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x47d738` | No | Yes | GetFatAndMuscleModifier |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47d76c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86faf0` | — | — | INDIRECTION | No | Yes |
| `0x8ac1c8` | — | — | DATA | No | Yes |
| `0x929290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
