# Function: `DrawCrossHairs`

> **Qualified Name:** `CHud::DrawCrossHairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c694` |
| **Signature** | `void DrawCrossHairs(CHud * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 590 |
| **Body Range** | `0x61c694` .. `0x61cfcb` |

## Function Metadata

**Comment:**

hud.cpp:953
DWARF DIE: b06ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c694
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawCrossHairs(CHud * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: GetWeaponRadiusOnScreen @ 0x319a20 | CPlayerPed
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: RenderOneXLUSprite @ 0x3226c0 | CSprite
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: RwChar * | RwChar
 * TYPE: eWeaponType | eWeaponType
 * TYPE: /DWARF/sprite2d.h/CSprite2d
pack()
Structure CSprite2d {
   0   RwTexture *   8   mpTexture   ""
}
L | /DWARF/sprite2d.h/CSprite2d
pack()
Structure CSprite2d {
   0   RwTexture *   8   mpTexture   ""
}
Length: 8 Alignment: 8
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
 * TYPE: CEntity * | CEntity
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CVehicle * | CVehicle
 * TYPE: EScriptCrossHair | EScriptCrossHair
 * TYPE: CHud * | CHud
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:953
   DWARF DIE: b06ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CHud::DrawCrossHairs(CHud *this)

{
  int iVar1;
  RwChar *name;
  eWeaponType WeaponType;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  EScriptCrossHair EVar6;
  bool bVar7;
  CTaskSimpleUseGun *pCVar8;
  CVehicle *pCVar9;
  CWeaponInfo *pCVar10;
  TextureDatabaseRuntime *toRegister;
  CSprite2d CVar11;
  CEntity *pCVar12;
  CPlayerPed *this_00;
  uint uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CRGBA aCStack_98 [2];
  CRect local_90;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: bool bOrig1stPersonMode@[???]
                       Unresolved local var: eWeaponType WeaponType@[???]
                       Unresolved local var: bool bExtraCrossHairMode@[???]
                       Unresolved local var: bool bDoFreeAimTarget@[???]
                       Unresolved local var: Int16 CameraMode@[???] */
  this_00 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  if (this_00 == (CPlayerPed *)0x0) {
    return;
  }
  cVar3 = (this_00->super_CPed).m_nCurrentWeapon;
  bVar7 = false;
  uVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
  uVar14 = (ulong)uVar2;
  WeaponType = (this_00->super_CPed).m_WeaponSlots[cVar3].m_eWeaponType;
  uVar13 = (uint)uVar2;
  if (uVar2 < 0x34) {
    if ((1L << (uVar14 & 0x3f) & 0x8600400000180U) != 0) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      bVar7 = CWeapon::IsTypeMelee((this_00->super_CPed).m_WeaponSlots + cVar3);
      bVar7 = !bVar7;
      goto LAB_0061c740;
    }
    if (uVar14 != 0x10) goto LAB_0061c740;
    pCVar9 = FindPlayerVehicle(-1,false);
    if (pCVar9 != (CVehicle *)0x0) {
      pCVar9 = FindPlayerVehicle(-1,false);
      if ((pCVar9->super_CPhysical).super_CEntity.m_nModelIndex == 0x208) {
LAB_0061c850:
        bVar4 = false;
        bVar7 = true;
        pCVar12 = (this_00->super_CPed).m_pEntLockOnTarget;
        goto joined_r0x0061cf54;
      }
      pCVar9 = FindPlayerVehicle(-1,false);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      bVar7 = false;
      bVar4 = false;
      if ((pCVar9->super_CPhysical).super_CEntity.m_nModelIndex == 0x1a9) goto LAB_0061c850;
      goto LAB_0061c768;
    }
    bVar7 = false;
    bVar4 = false;
    pCVar12 = (this_00->super_CPed).m_pEntLockOnTarget;
  }
  else {
LAB_0061c740:
    bVar4 = false;
    if ((uVar13 < 0x35) && ((1L << (uVar14 & 0x3f) & 0x10058000000000U) != 0)) {
      bVar4 = true;
    }
LAB_0061c768:
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
    pCVar12 = (this_00->super_CPed).m_pEntLockOnTarget;
  }
joined_r0x0061cf54:
  iVar1 = RsGlobal.screenWidth;
  iVar5 = RsGlobal.screenHeight;
  if ((((pCVar12 == (CEntity *)0x0) &&
       (((byte)((this_00->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0)) &&
      ((pCVar8 = CPedIntelligence::GetTaskUseGun((this_00->super_CPed).m_pPedIntelligence),
       pCVar8 == (CTaskSimpleUseGun *)0x0 ||
       (pCVar8 = CPedIntelligence::GetTaskUseGun((this_00->super_CPed).m_pPedIntelligence),
       iVar1 = RsGlobal.screenWidth, iVar5 = RsGlobal.screenHeight, pCVar8->m_bSkipAim == '\0'))))
     && ((((iVar1 = RsGlobal.screenWidth, iVar5 = RsGlobal.screenHeight, uVar13 - 0x35 < 0xd &&
           ((1 << (ulong)(uVar13 - 0x35 & 0x1f) & 0x1005U) != 0)) &&
          (((this_00->super_CPed).m_nPedState | PED_LOOK_ENTITY) != PED_ENTER_CAR)) &&
         ((WeaponType - WEAPONTYPE_FLAMETHROWER < 2 || (WeaponType - WEAPONTYPE_PISTOL < 0xc)))))) {
    bVar4 = uVar13 != 0x35 || TheCamera.m_uiTransitionState == '\0';
  }
  if ((!bVar7) && (!(bool)(bVar4 | CTheScripts::bDrawCrossHair != SCRIPT_CROSSHAIR_OFF))) {
    RsGlobal.screenWidth = iVar1;
    RsGlobal.screenHeight = iVar5;
    return;
  }
  RsGlobal.screenWidth = iVar1;
  RsGlobal.screenHeight = iVar5;
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: float fCenterX@[???]
                       Unresolved local var: float fCenterY@[???] */
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  uVar13 = (uint)uVar2;
  if (((bVar4) && (uVar13 - 0x35 < 0xd)) && ((1 << (ulong)(uVar13 - 0x35 & 0x1f) & 0x1005U) != 0)) {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: float f3rdPersonAimX@[???]
                       Unresolved local var: float f3rdPersonAimY@[???]
                       Unresolved local var: float fScopeSizeMult@[???]
                       Unresolved local var: float ch_size_x@[???]
                       Unresolved local var: float ch_size_y@[???]
                       Unresolved local var: float ch_pos_x@[???]
                       Unresolved local var: float ch_pos_y@[???] */
    fVar20 = CCamera::m_f3rdPersonCHairMultX * (float)RsGlobal.screenWidth;
    fVar17 = CCamera::m_f3rdPersonCHairMultY * (float)RsGlobal.screenHeight;
    fVar15 = CPlayerPed::GetWeaponRadiusOnScreen(this_00);
    if (fVar15 == 0.2) {
      local_90.left = fVar20 + -1.0;
      local_90.bottom = fVar17 + -1.0;
      local_90.right = fVar20 + 1.0;
      local_90.top = fVar17 + 1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
      CSprite2d::DrawRect(&local_90,aCStack_98);
    }
    fVar15 = fVar15 * ((float)RsGlobal.screenHeight / 448.0) * 64.0;
    fVar16 = fVar15 * 0.5;
    fVar18 = (fVar20 + fVar16) - fVar15;
    fVar17 = (fVar17 + fVar16) - fVar15;
    fVar20 = fVar16 + fVar18;
    fVar16 = fVar16 + fVar17;
    local_90.left = fVar18;
    local_90.top = fVar16;
    local_90.right = fVar20;
    local_90.bottom = fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
    local_90.left = fVar15 + fVar18;
    local_90.top = fVar16;
    local_90.right = fVar20;
    local_90.bottom = fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
    local_90.left = fVar18;
    local_90.top = fVar16;
    local_90.right = fVar20;
    local_90.bottom = fVar15 + fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
    local_90.left = fVar15 + fVar18;
    local_90.bottom = fVar15 + fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  }
  else {
    fVar15 = (float)iVar1 * 0.5;
    fVar17 = (float)iVar5 * 0.5;
    if (((CTheScripts::bDrawCrossHair == SCRIPT_CROSSHAIR_CAMERA) || (0x2d < uVar13)) ||
       ((1L << (uVar14 & 0x3f) & 0x260400000000U) == 0)) {
                    /* Begin: lexical_block_10_1 - Disjoint
                       Unresolved local var: float fSizex@[???]
                       Unresolved local var: float fSizey@[???]
                       Unresolved local var: float fOffsetx@[???]
                       Unresolved local var: float fOffsety@[???]
                       Unresolved local var: float fScreenSize@[???]
                       Unresolved local var: RwTexture * pTexture@[???] */
      RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
      EVar6 = CTheScripts::bDrawCrossHair;
      iVar1 = RsGlobal.screenHeight;
      if (RsGlobal.screenWidth <= RsGlobal.screenHeight) {
        iVar1 = RsGlobal.screenWidth;
      }
      if (((CTheScripts::bDrawCrossHair == SCRIPT_CROSSHAIR_CAMERA) ||
          (WeaponType == WEAPONTYPE_CAMERA)) || (WeaponType == WEAPONTYPE_SNIPERRIFLE)) {
                    /* Begin: lexical_block_10_1_0 - Disjoint
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
        pCVar10 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
        if ((pCVar10->m_modelId < 1) && (CTheScripts::bDrawCrossHair != SCRIPT_CROSSHAIR_CAMERA))
        goto LAB_0061cefc;
        fVar16 = 0.275;
        if (WeaponType != WEAPONTYPE_CAMERA && EVar6 != SCRIPT_CROSSHAIR_CAMERA) {
          fVar16 = 0.4;
        }
        toRegister = TextureDatabaseRuntime::GetDatabase("gta3");
        TextureDatabaseRuntime::Register(toRegister);
        name = (RwChar *)"cameraCrosshair";
        if (WeaponType != WEAPONTYPE_CAMERA &&
            CTheScripts::bDrawCrossHair != SCRIPT_CROSSHAIR_CAMERA) {
          name = "SNIPERcrosshair";
        }
        CVar11.mpTexture = RwTextureRead(name,(RwChar *)"");
        fVar18 = 0.0;
        fVar20 = 0.0;
      }
      else {
        if ((0x34 < uVar13) || ((1L << (uVar14 & 0x3f) & 0x18010000010100U) == 0))
        goto LAB_0061cefc;
        fVar16 = 0.04;
        fVar18 = ((float)RsGlobal.screenWidth / 640.0) * 20.0;
        fVar20 = ((float)RsGlobal.screenHeight / 448.0) * 20.0;
        CVar11 = Sprites[2];
      }
      if (CVar11.mpTexture != (RwTexture *)0x0) {
        fVar16 = fVar16 * (float)iVar1;
                    /* Begin: lexical_block_10_1_1
                       Unresolved local var: float pad2@[???]
                       Unresolved local var: float pad1@[???] */
        if (uVar13 == 7) {
          fVar19 = fVar17 - fVar16;
          local_90.top = fVar19 + 1.0;
          local_90.right = (float)RsGlobal.screenWidth;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          local_90.left = 0.0;
          local_90.bottom = 0.0;
          CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
          CSprite2d::DrawRect(&local_90,aCStack_98);
          fVar21 = fVar17 + fVar16;
          local_90.bottom = fVar21 + -1.0;
          local_90.right = (float)RsGlobal.screenWidth;
          local_90.top = (float)RsGlobal.screenHeight;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          local_90.left = 0.0;
          CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
          CSprite2d::DrawRect(&local_90,aCStack_98);
          local_90.right = (fVar15 - fVar16) + 1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          local_90.left = 0.0;
          local_90.top = fVar21;
          local_90.bottom = fVar19;
          CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
          CSprite2d::DrawRect(&local_90,aCStack_98);
          local_90.left = fVar15 + fVar16 + -1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          local_90.right = (float)RsGlobal.screenWidth;
          local_90.top = fVar21;
          local_90.bottom = fVar19;
          CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
          CSprite2d::DrawRect(&local_90,aCStack_98);
        }
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(CVar11.mpTexture)->raster);
        fVar16 = fVar16 * 0.5;
        fVar19 = (fVar15 - fVar16) - fVar18;
        fVar21 = (fVar17 - fVar16) - fVar20;
        CSprite::RenderOneXLUSprite
                  (fVar19,fVar21,10.0,fVar16,fVar16,0xff,0xff,0xff,0xff,0.01,0xff,'\0','\0',0.0125,
                   0.0);
        fVar18 = fVar18 + fVar15 + fVar16;
        CSprite::RenderOneXLUSprite
                  (fVar18,fVar21,10.0,fVar16,fVar16,0xff,0xff,0xff,0xff,0.01,0xff,'\x01','\0',0.0125
                   ,0.0);
        fVar20 = fVar17 + fVar16 + fVar20;
        CSprite::RenderOneXLUSprite
                  (fVar19,fVar20,10.0,fVar16,fVar16,0xff,0xff,0xff,0xff,0.01,0xff,'\0','\x01',0.0125
                   ,0.0);
        CSprite::RenderOneXLUSprite
                  (fVar18,fVar20,10.0,fVar16,fVar16,0xff,0xff,0xff,0xff,0.01,0xff,'\x01','\x01',
                   0.0125,0.0);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
      }
      goto LAB_0061cefc;
    }
                    /* Begin: lexical_block_10_2
                       Unresolved local var: float ch_size_x@[???]
                       Unresolved local var: float ch_size_y@[???]
                       Unresolved local var: float ch_pos_x@[???]
                       Unresolved local var: float ch_pos_y@[???] */
    fVar18 = ((float)RsGlobal.screenHeight / 448.0) * 64.0;
    fVar16 = fVar18 * 0.5;
    fVar15 = fVar15 - fVar16;
    fVar17 = fVar17 - fVar16;
    fVar20 = fVar16 + fVar15;
    fVar16 = fVar16 + fVar17;
    local_90.left = fVar15;
    local_90.top = fVar16;
    local_90.right = fVar20;
    local_90.bottom = fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
    local_90.left = fVar18 + fVar15;
    local_90.top = fVar16;
    local_90.right = fVar20;
    local_90.bottom = fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
    local_90.left = fVar15;
    local_90.top = fVar16;
    local_90.right = fVar20;
    local_90.bottom = fVar18 + fVar17;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_90.left = fVar18 + fVar15;
    local_90.bottom = fVar18 + fVar17;
  }
  local_90.top = fVar16;
  local_90.right = fVar20;
  CRGBA::CRGBA(aCStack_98,0xff,0xff,0xff,0xff);
  CSprite2d::Draw(Sprites + 1,&local_90,aCStack_98);
LAB_0061cefc:
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c6c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61c6d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 2 | `0x61c6d8` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x61c6d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x61c6d8` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61c6dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x61c6dc` | **CBRANCH** | `` | `(ram, 0x61cf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x61c6e8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x61c6e8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x61c6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x61c6e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x61c6e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x61c6f0` | **COPY** | `(unique, 0x100002be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x61c6f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x61c700` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x61c700` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x61c700` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61c700` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100002cf, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61c700` | **PTRADD** | `(unique, 0x10000680, 8)` | `(unique, 0x100005b7, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x61c700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000680, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x61c708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 21 | `0x61c708` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x61c708` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x1000037f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x61c708` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x61c708` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61c710` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x34, 2)` | Unsigned integer less-than (<) |
| 26 | `0x61c710` | **CBRANCH** | `` | `(ram, 0x61c740, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x61c710` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x61c720` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 29 | `0x61c720` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 30 | `0x61c728` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8600400000180, 8)` | Bitwise AND |
| 31 | `0x61c72c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x61c72c` | **CBRANCH** | `` | `(ram, 0x61c800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x61c734` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x61c734` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000397, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x61c734` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006b0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x61c738` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x61c738` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61c738` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61c738` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61c738` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61c738` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61c738` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61c738` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61c738` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61c738` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61c738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61c738` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61c738` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61c738` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61c73c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 51 | `0x61c740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61c740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x61c740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x61c740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x61c740` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x61c740` | **MULTIEQUAL** | `(unique, 0x100002bd, 1)` | `(unique, 0x100002be, 1), (unique, 0x3f800, 1), (unique, 0x100002be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x61c744` | **COPY** | `(unique, 0x100002a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x61c748` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a8, 4), (const, 0x35, 4)` | Unsigned integer less-than (<) |
| 67 | `0x61c748` | **CBRANCH** | `` | `(ram, 0x61c768, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x61c754` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 69 | `0x61c754` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 70 | `0x61c75c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10058000000000, 8)` | Bitwise AND |
| 71 | `0x61c760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x61c760` | **CBRANCH** | `` | `(ram, 0x61c768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x61c764` | **COPY** | `(unique, 0x1000029f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x61c768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x61c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x61c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x61c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x61c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x61c768` | **MULTIEQUAL** | `(unique, 0x1000029d, 1)` | `(unique, 0x100002a0, 1), (unique, 0x100002a0, 1), (unique, 0x1000029f...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x61c768` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x61c768` | **MULTIEQUAL** | `(unique, 0x100002bb, 1)` | `(unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100002bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x61c768` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x61c768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a7, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x61c770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x61c770` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x61c770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b7, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x61c774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x61c774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x61c778` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000271, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x61c778` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x61c778` | **INT_RIGHT** | `(unique, 0x10000270, 1)` | `(unique, 0x10000889, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x61c778` | **INT_AND** | `(unique, 0x10000271, 1)` | `(unique, 0x10000270, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x61c778` | **CAST** | `(unique, 0x10000889, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x61c77c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x61c77c` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x61c77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cf, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x61c780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x61c780` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000074a, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61c780` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000074e, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61c780` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000752, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61c780` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000756, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61c780` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(unique, 0x1000075c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61c780` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(unique, 0x10000760, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61c780` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000761, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61c780` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(unique, 0x10000762, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61c780` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(unique, 0x10000766, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61c780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000076a, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61c780` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(unique, 0x1000076b, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61c780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000773, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61c780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000777, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61c784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x61c784` | **CBRANCH** | `` | `(ram, 0x61c798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x61c788` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x61c788` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x61c788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003df, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x61c78c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x61c78c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61c78c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61c78c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61c78c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61c78c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61c78c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61c78c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61c78c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61c78c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61c78c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61c78c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61c78c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61c78c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61c790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x61c790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x61c794` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x61c794` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x61c794` | **COPY** | `(unique, 0x10000845, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 143 | `0x61c794` | **COPY** | `(unique, 0x10000865, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 144 | `0x61c798` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x35, 4)` | Integer subtraction |
| 145 | `0x61c798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x61c798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x61c798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x61c798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x61c798` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x61c7a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xd, 4)` | Unsigned integer less-than (<) |
| 159 | `0x61c7a0` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x61c7a0` | **COPY** | `(unique, 0x10000849, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 161 | `0x61c7a0` | **COPY** | `(unique, 0x10000869, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 162 | `0x61c7a8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 163 | `0x61c7a8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x61c7a8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 165 | `0x61c7b0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1005, 4)` | Bitwise AND |
| 166 | `0x61c7b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x61c7b4` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x61c7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x61c7b8` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x61c7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f7, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x61c7bc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 172 | `0x61c7c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| 173 | `0x61c7c4` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x61c7c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer subtraction |
| 175 | `0x61c7cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 176 | `0x61c7d0` | **CBRANCH** | `` | `(ram, 0x61c7e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 177 | `0x61c7d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer subtraction |
| 178 | `0x61c7dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 179 | `0x61c7dc` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x61c7e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x35, 4)` | Integer inequality comparison (!=) |
| 181 | `0x61c7ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba92e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x61c7f4` | **BOOL_OR** | `(unique, 0x10000272, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 183 | `0x61c7f8` | **CBRANCH** | `` | `(ram, 0x61c864, 1), (unique, 0x1000062a, 1)` | Conditional branch based on boolean condition |
| 184 | `0x61c7f8` | **BOOL_NEGATE** | `(unique, 0x1000062a, 1)` | `(unique, 0x1000077b, 1)` | Boolean NOT (logical negation) |
| 185 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x100005fa, 1)` | `(unique, 0x10000272, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x100005fb, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000074a, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x100005ff, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000074e, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000603, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000752, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000607, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000756, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x1000060b, 4)` | `(ram, 0xaff3b8, 4), (unique, 0x1000075c, 4), (unique, 0x1000075c, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x1000060f, 1)` | `(ram, 0xcba92e, 1), (unique, 0x10000760, 1), (unique, 0x10000760, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000610, 1)` | `(ram, 0xcba92f, 1), (unique, 0x10000761, 1), (unique, 0x10000761, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000611, 4)` | `(ram, 0xcbb688, 4), (unique, 0x10000762, 4), (unique, 0x10000762, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000615, 4)` | `(ram, 0xcbb68c, 4), (unique, 0x10000766, 4), (unique, 0x10000766, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000619, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x1000076a, 1), (unique, 0x1000076a, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x1000061a, 8)` | `(ram, 0xd1fa28, 8), (unique, 0x1000076b, 8), (unique, 0x1000076b, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000622, 4)` | `(unique, 0x10000849, 4), (unique, 0x1000083d, 4), (unique, 0x1000083d...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x61c7f8` | **MULTIEQUAL** | `(unique, 0x10000626, 4)` | `(unique, 0x10000869, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x61c800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 200 | `0x61c804` | **CBRANCH** | `` | `(ram, 0x61c740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x61c810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 202 | `0x61c810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61c810` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61c810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61c810` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61c810` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61c810` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61c810` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61c810` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61c810` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61c810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61c810` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61c810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61c810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61c814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x61c814` | **CBRANCH** | `` | `(ram, 0x61cf48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x61c820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 218 | `0x61c820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61c820` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61c820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61c820` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61c820` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61c820` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61c820` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61c820` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61c820` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61c820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61c820` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61c820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61c820` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61c824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x61c824` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x61c824` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x61c824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x61c828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 236 | `0x61c82c` | **CBRANCH** | `` | `(ram, 0x61c850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x61c838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 238 | `0x61c838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61c838` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61c838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x61c838` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61c838` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61c838` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61c838` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61c838` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61c838` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61c838` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61c838` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61c838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61c838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61c83c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x61c83c` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x61c83c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x61c83c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x61c840` | **COPY** | `(unique, 0x100002bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 256 | `0x61c844` | **COPY** | `(unique, 0x1000029e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x61c848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 258 | `0x61c84c` | **CBRANCH** | `` | `(ram, 0x61c768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x61c850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x61c850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x61c850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x61c850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x61c850` | **COPY** | `(unique, 0x10000299, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 264 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x61c850` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x61c854` | **COPY** | `(unique, 0x100002ba, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 274 | `0x61c858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x61c858` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x61c858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000427, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x61c870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000060b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x61c878` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x100005fa, 1), (register, 0x108, 1)` | Bitwise OR |
| 279 | `0x61c87c` | **BOOL_NEGATE** | `(unique, 0x10000293, 1)` | `(unique, 0x1000088a, 1)` | Boolean NOT (logical negation) |
| 280 | `0x61c87c` | **CAST** | `(unique, 0x1000088a, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 281 | `0x61c880` | **CBRANCH** | `` | `(ram, 0x61cf20, 1), (unique, 0x10000293, 1)` | Conditional branch based on boolean condition |
| 282 | `0x61c89c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 283 | `0x61c89c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100005fb, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61c89c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100005ff, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x61c89c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000603, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x61c89c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000607, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61c89c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(unique, 0x1000060b, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x61c89c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(unique, 0x1000060f, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x61c89c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000610, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x61c89c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(unique, 0x10000611, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61c89c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(unique, 0x10000615, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61c89c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000619, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61c89c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(unique, 0x1000061a, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61c89c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000831, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61c89c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000835, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61c89c` | **COPY** | `(unique, 0x10000831, 4)` | `(unique, 0x10000622, 4)` | Direct copy/assignment of a value |
| 297 | `0x61c89c` | **COPY** | `(unique, 0x10000835, 4)` | `(unique, 0x10000626, 4)` | Direct copy/assignment of a value |
| 298 | `0x61c8a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 299 | `0x61c8a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61c8a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61c8a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61c8a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x61c8a8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x61c8a8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x61c8a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x61c8a8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x61c8a8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x61c8a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x61c8a8` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x61c8a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x61c8a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x61c8ac` | **CBRANCH** | `` | `(ram, 0x61ca4c, 1), (unique, 0x100005fa, 1)` | Conditional branch based on boolean condition |
| 313 | `0x61c8ac` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 314 | `0x61c8b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x35, 4)` | Integer subtraction |
| 315 | `0x61c8b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xd, 4)` | Unsigned integer less-than (<) |
| 316 | `0x61c8b8` | **CBRANCH** | `` | `(ram, 0x61ca4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x61c8c0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 318 | `0x61c8c0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 319 | `0x61c8c0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 320 | `0x61c8c8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1005, 4)` | Bitwise AND |
| 321 | `0x61c8cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x61c8cc` | **CBRANCH** | `` | `(ram, 0x61ca4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 323 | `0x61c8ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 324 | `0x61c8f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 325 | `0x61c8f8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(ram, 0xcbb688, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x61c8fc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0xcbb68c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 327 | `0x61c900` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319a20, 8), (register, 0x40a0, 8)` | Direct function call |
| 328 | `0x61c900` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x61c900` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x61c900` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61c900` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61c900` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61c900` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61c900` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61c900` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61c900` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61c910` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point equality comparison |
| 338 | `0x61c914` | **CBRANCH** | `` | `(ram, 0x61c95c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 339 | `0x61c920` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 340 | `0x61c924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 341 | `0x61c928` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 342 | `0x61c92c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 343 | `0x61c930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x61c94c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 345 | `0x61c94c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x61c94c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x61c94c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5060, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x61c94c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x61c94c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x61c94c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61c94c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x61c94c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x61c94c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x61c94c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x61c94c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61c94c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61c94c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61c950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x61c954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x61c958` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 361 | `0x61c958` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x61c958` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x61c958` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x61c958` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x61c958` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x61c958` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61c958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61c958` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61c958` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61c958` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61c958` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61c958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61c958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x61c95c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x61c970` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 384 | `0x61c974` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 385 | `0x61c978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x61c97c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 387 | `0x61c980` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 388 | `0x61c984` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 389 | `0x61c988` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 390 | `0x61c98c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 391 | `0x61c990` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 392 | `0x61c994` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 393 | `0x61c998` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 394 | `0x61c99c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 395 | `0x61c9b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 396 | `0x61c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007b5, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007dd, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f9, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000081d, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61c9b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61c9b8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61c9b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61c9b8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61c9b8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61c9b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x61c9b8` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x61c9b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x61c9b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61c9b8` | **COPY** | `(unique, 0x100007b5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 410 | `0x61c9b8` | **COPY** | `(unique, 0x100007dd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 411 | `0x61c9b8` | **COPY** | `(unique, 0x100007f9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 412 | `0x61c9b8` | **COPY** | `(unique, 0x1000081d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 413 | `0x61c9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x61c9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x61c9d4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100002ff, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 416 | `0x61c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61c9d4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61c9d4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61c9d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61c9d4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61c9d4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61c9d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61c9d4` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61c9d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61c9d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61c9d4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x61c9d4` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x61c9d8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point addition |
| 432 | `0x61c9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x61c9f8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 434 | `0x61c9f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007b9, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61c9f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007e1, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61c9f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007fd, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61c9f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000821, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61c9f8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61c9f8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61c9f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x61c9f8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61c9f8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61c9f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x61c9f8` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x61c9f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61c9f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61c9f8` | **COPY** | `(unique, 0x100007b9, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 448 | `0x61c9f8` | **COPY** | `(unique, 0x100007e1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 449 | `0x61c9f8` | **COPY** | `(unique, 0x100007fd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 450 | `0x61c9f8` | **COPY** | `(unique, 0x10000821, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 451 | `0x61c9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x61ca00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x61ca08` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x1000030f, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 454 | `0x61ca08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61ca08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61ca08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61ca08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61ca08` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61ca08` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61ca08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61ca08` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61ca08` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61ca08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61ca08` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61ca08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61ca08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61ca08` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x61ca08` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x61ca0c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point addition |
| 470 | `0x61ca10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x61ca2c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 472 | `0x61ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007bd, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007e5, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000801, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000825, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x61ca2c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x61ca2c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61ca2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x61ca2c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61ca2c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x61ca2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61ca2c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x61ca2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61ca2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x61ca2c` | **COPY** | `(unique, 0x100007bd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 486 | `0x61ca2c` | **COPY** | `(unique, 0x100007e5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 487 | `0x61ca2c` | **COPY** | `(unique, 0x10000801, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 488 | `0x61ca2c` | **COPY** | `(unique, 0x10000825, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 489 | `0x61ca30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x61ca34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x61ca3c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x1000031f, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 492 | `0x61ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x61ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x61ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x61ca3c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61ca3c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61ca3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61ca3c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61ca3c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x61ca3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61ca3c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61ca3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x61ca3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61ca3c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x61ca3c` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x61ca48` | **BRANCH** | `` | `(ram, 0x61ced0, 1)` | Unconditional jump to target address |
| 508 | `0x61ca48` | **COPY** | `(unique, 0x100007c1, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 509 | `0x61ca48` | **COPY** | `(unique, 0x10000829, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 510 | `0x61ca54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000622, 4)` | P-code operation |
| 511 | `0x61ca58` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 512 | `0x61ca5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000626, 4)` | P-code operation |
| 513 | `0x61ca64` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 514 | `0x61ca68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3b8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 515 | `0x61ca6c` | **CBRANCH** | `` | `(ram, 0x61cdd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x61ca78` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 517 | `0x61ca78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x61ca78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x61ca78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61ca78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61ca78` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x61ca78` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x61ca78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61ca78` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x61ca78` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x61ca78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x61ca78` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61ca78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61ca78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61ca78` | **COPY** | `(unique, 0x10000785, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 531 | `0x61ca88` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xd9b328, 4), (ram, 0xd9b32c, 4)` | Signed integer less-than-or-equal (<=) |
| 532 | `0x61ca88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 533 | `0x61ca88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000078d, 4), (unique, 0x10000789, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x61ca88` | **COPY** | `(unique, 0x10000789, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 535 | `0x61ca88` | **COPY** | `(unique, 0x1000078d, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 536 | `0x61ca8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3b8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 537 | `0x61ca90` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 538 | `0x61ca94` | **CBRANCH** | `` | `(ram, 0x61caa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x61ca98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 540 | `0x61ca9c` | **CBRANCH** | `` | `(ram, 0x61caa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x61caa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| 542 | `0x61caa4` | **CBRANCH** | `` | `(ram, 0x61cf5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x61cab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 544 | `0x61cab0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x61cab0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x61cab0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x61cab0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x61cab0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x61cab0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x61cab0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x61cab0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61cab0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x61cab0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x61cab0` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x61cab0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61cab0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61cab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x61cab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x61cabc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 560 | `0x61cabc` | **CBRANCH** | `` | `(ram, 0x61cacc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 561 | `0x61cac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3b8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 562 | `0x61cac8` | **CBRANCH** | `` | `(ram, 0x61cefc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 563 | `0x61cacc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000785, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 564 | `0x61cadc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| 565 | `0x61cae0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 566 | `0x61cae4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e8ccccd, 4)` | Direct copy/assignment of a value |
| 567 | `0x61caf8` | **CBRANCH** | `` | `(ram, 0x61cafc, 1), (unique, 0x100002a9, 1)` | Conditional branch based on boolean condition |
| 568 | `0x61caf8` | **BOOL_AND** | `(unique, 0x100002a9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 569 | `0x61caf8` | **COPY** | `(unique, 0x100007a1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 570 | `0x61caf8` | **COPY** | `(unique, 0x100007a5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 571 | `0x61cafc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007a1, 4), (unique, 0x100007a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x61cb00` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x1000063c, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 573 | `0x61cb04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x100002bf, 8)` | Direct function call |
| 574 | `0x61cb04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x61cb04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x61cb04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x61cb04` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x61cb04` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x61cb04` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x61cb04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x61cb04` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x61cb04` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x61cb04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x61cb04` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x61cb04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x61cb04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x61cb04` | **COPY** | `(unique, 0x100002bf, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 588 | `0x61cb08` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 589 | `0x61cb08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x61cb08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x61cb08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x61cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x61cb08` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x61cb08` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x61cb08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x61cb08` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x61cb08` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x61cb08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61cb08` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x61cb08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x61cb08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x61cb18` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8544b8, 8)` | Direct copy/assignment of a value |
| 603 | `0x61cb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3b8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 604 | `0x61cb28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8544a8, 8)` | Direct copy/assignment of a value |
| 605 | `0x61cb34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002ac, 1)` | Conditional branch based on boolean condition |
| 606 | `0x61cb34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000791, 8), (unique, 0x10000799, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x61cb34` | **BOOL_AND** | `(unique, 0x100002ac, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 608 | `0x61cb34` | **COPY** | `(unique, 0x10000791, 8)` | `(unique, 0x1000088b, 8)` | Direct copy/assignment of a value |
| 609 | `0x61cb34` | **COPY** | `(unique, 0x10000799, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 610 | `0x61cb34` | **CAST** | `(unique, 0x1000088b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 611 | `0x61cb3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x3b500, 8), (unique, 0x10000893, 8)` | Direct function call |
| 612 | `0x61cb3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x61cb3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x61cb3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x61cb3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x61cb3c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x61cb3c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x61cb3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x61cb3c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x61cb3c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x61cb3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x61cb3c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x61cb3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x61cb3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x61cb3c` | **COPY** | `(unique, 0x100002c7, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 626 | `0x61cb3c` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 627 | `0x61cb44` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 628 | `0x61cb48` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 629 | `0x61cb4c` | **INT_NOTEQUAL** | `(unique, 0x1000062b, 1)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 630 | `0x61cb4c` | **CBRANCH** | `` | `(ram, 0x61cefc, 1), (unique, 0x1000062b, 1)` | Conditional branch based on boolean condition |
| 631 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000879, 8), (unique, 0x10000881, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000634, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000638, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000063c, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000640, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000644, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000648, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000064c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000650, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000654, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000655, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000656, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000065a, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000065e, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000065f, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x10000667, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x61cb4c` | **MULTIEQUAL** | `(unique, 0x1000066b, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x61cb4c` | **COPY** | `(unique, 0x10000879, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 649 | `0x61cb50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 650 | `0x61cb54` | **CBRANCH** | `` | `(ram, 0x61cc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x61cb5c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 652 | `0x61cb64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 653 | `0x61cb68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000667, 4)` | P-code operation |
| 654 | `0x61cb6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x61cb80` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 656 | `0x61cb84` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 657 | `0x61cb8c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 658 | `0x61cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x61cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x61cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x61cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x61cb8c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(unique, 0x10000650, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x61cb8c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(unique, 0x10000654, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x61cb8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000655, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x61cb8c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(unique, 0x10000656, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x61cb8c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(unique, 0x1000065a, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x61cb8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000065e, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x61cb8c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(unique, 0x1000065f, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x61cb8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000667, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x61cb8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000066b, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x61cb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x61cb94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x61cb98` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 674 | `0x61cb98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x61cb98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x61cb98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x61cb98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x61cb98` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x61cb98` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x61cb98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x61cb98` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x61cb98` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x61cb98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x61cb98` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x61cb98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x61cb98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x61cba0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 688 | `0x61cba8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 689 | `0x61cbac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 690 | `0x61cbb0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 691 | `0x61cbb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x61cbc8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 693 | `0x61cbd4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 694 | `0x61cbd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x61cbd4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x61cbd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x61cbd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5040, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x61cbd4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x61cbd4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x61cbd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x61cbd4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x61cbd4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x61cbd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x61cbd4` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x61cbd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x61cbd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x61cbd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x61cbdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x61cbe0` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 710 | `0x61cbe0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x61cbe0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x61cbe0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x61cbe0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x61cbe0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x61cbe0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x61cbe0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x61cbe0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x61cbe0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x61cbe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x61cbe0` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x61cbe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x61cbe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x61cbe4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 724 | `0x61cbec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 725 | `0x61cbf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x61cc04` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 727 | `0x61cc10` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 728 | `0x61cc10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x61cc10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007d5, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x61cc10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x61cc10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000815, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x61cc10` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x61cc10` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x61cc10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x61cc10` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x61cc10` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x61cc10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x61cc10` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x61cc10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x61cc10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x61cc10` | **COPY** | `(unique, 0x100007d5, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 742 | `0x61cc10` | **COPY** | `(unique, 0x10000815, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 743 | `0x61cc14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x61cc18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x61cc1c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 746 | `0x61cc1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x61cc1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x61cc1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x61cc1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x61cc1c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x61cc1c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x61cc1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x61cc1c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x61cc1c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x61cc1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x61cc1c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x61cc1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x61cc1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x61cc24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 760 | `0x61cc2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 761 | `0x61cc34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 762 | `0x61cc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x61cc50` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 764 | `0x61cc50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x61cc50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007d9, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x61cc50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x61cc50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000819, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x61cc50` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x61cc50` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x61cc50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x61cc50` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x61cc50` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x61cc50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x61cc50` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x61cc50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x61cc50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x61cc50` | **COPY** | `(unique, 0x100007d9, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 778 | `0x61cc50` | **COPY** | `(unique, 0x10000819, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 779 | `0x61cc54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x61cc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x61cc5c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 782 | `0x61cc5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x61cc5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x61cc5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x61cc5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x61cc5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x61cc5c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x61cc5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x61cc5c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x61cc5c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x61cc5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x61cc5c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x61cc5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x61cc5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x61cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000640, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x61cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000644, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x61cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000648, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x61cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000064c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(unique, 0x10000650, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(unique, 0x10000654, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000655, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(unique, 0x10000656, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(unique, 0x1000065a, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000065e, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(unique, 0x1000065f, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000667, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x61cc60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000066b, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x61cc68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 809 | `0x61cc68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x61cc68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x61cc68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x61cc68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x61cc68` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x61cc68` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x61cc68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x61cc68` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x61cc68` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x61cc68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x61cc68` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x61cc68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x61cc68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x61cc74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 823 | `0x61cc74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x61cc74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x61cc74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x61cc74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x61cc74` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x61cc74` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x61cc74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x61cc74` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x61cc74` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x61cc74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x61cc74` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x61cc74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x61cc74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x61cc78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 837 | `0x61cc78` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x61cc80` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 839 | `0x61cc80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x61cc80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x61cc80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x61cc80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x61cc80` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x61cc80` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x61cc80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x61cc80` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x61cc80` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x61cc80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x61cc80` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x61cc80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x61cc80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x61cc8c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 853 | `0x61cc9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 854 | `0x61cca0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 855 | `0x61cca4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000638, 4)` | Floating-point subtraction |
| 856 | `0x61ccac` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (unique, 0x10000634, 4)` | Floating-point subtraction |
| 857 | `0x61ccec` | **CALL** | `` | `(ram, 0x3226c0, 8), (register, 0x5000, 4), (register, 0x51e0, 4), (co...` | Direct function call |
| 858 | `0x61ccec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x61ccec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x61ccec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x61ccec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x61ccec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x61ccec` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x61ccec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x61ccec` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x61ccec` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x61ccec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x61ccec` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x61ccec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x61ccec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x61ccf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 872 | `0x61ccf4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x10000638, 4), (register, 0x5000, 4)` | Floating-point addition |
| 873 | `0x61cd34` | **CALL** | `` | `(ram, 0x3226c0, 8), (register, 0x51c0, 4), (register, 0x51e0, 4), (co...` | Direct function call |
| 874 | `0x61cd34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x61cd34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x61cd34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x61cd34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x61cd34` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x61cd34` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x61cd34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x61cd34` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x61cd34` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x61cd34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x61cd34` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x61cd34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x61cd34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x61cd48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 888 | `0x61cd4c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x10000634, 4)` | Floating-point addition |
| 889 | `0x61cd80` | **CALL** | `` | `(ram, 0x3226c0, 8), (register, 0x5000, 4), (register, 0x51a0, 4), (co...` | Direct function call |
| 890 | `0x61cd80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x61cd80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x61cd80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x61cd80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x61cd80` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x61cd80` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x61cd80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x61cd80` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x61cd80` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x61cd80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x61cd80` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x61cd80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x61cd80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x61cdc0` | **CALL** | `` | `(ram, 0x3226c0, 8), (register, 0x51c0, 4), (register, 0x51a0, 4), (co...` | Direct function call |
| 904 | `0x61cdc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x61cdc0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x61cdc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x61cdc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x61cdc0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x61cdc0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x61cdc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x61cdc0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x61cdc0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x61cdc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x61cdc0` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x61cdc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x61cdc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x61cdcc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 918 | `0x61cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x61cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x61cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x61cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x61cdcc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x61cdcc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x61cdcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x61cdcc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x61cdcc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x61cdcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x61cdcc` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x61cdcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x61cdcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x61cdd0` | **BRANCH** | `` | `(ram, 0x61cefc, 1)` | Unconditional jump to target address |
| 932 | `0x61cdd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2d, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 933 | `0x61cdd8` | **CBRANCH** | `` | `(ram, 0x61ca70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 934 | `0x61cde0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 935 | `0x61cde0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 936 | `0x61cde8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x260400000000, 8)` | Bitwise AND |
| 937 | `0x61cdec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 938 | `0x61cdec` | **CBRANCH** | `` | `(ram, 0x61ca70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 939 | `0x61ce04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 940 | `0x61ce08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 941 | `0x61ce0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x61ce10` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 943 | `0x61ce14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 944 | `0x61ce18` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 945 | `0x61ce1c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 946 | `0x61ce20` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 947 | `0x61ce24` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 948 | `0x61ce40` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 949 | `0x61ce40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007a9, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x61ce40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007c9, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x61ce40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007ed, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x61ce40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000809, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x61ce40` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x61ce40` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x61ce40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x61ce40` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x61ce40` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x61ce40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x61ce40` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x61ce40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x61ce40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x61ce40` | **COPY** | `(unique, 0x100007a9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 963 | `0x61ce40` | **COPY** | `(unique, 0x100007c9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 964 | `0x61ce40` | **COPY** | `(unique, 0x100007ed, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 965 | `0x61ce40` | **COPY** | `(unique, 0x10000809, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 966 | `0x61ce4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x61ce50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x61ce5c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x1000032f, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 969 | `0x61ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x61ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x61ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x61ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x61ce5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x61ce5c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x61ce5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x61ce5c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x61ce5c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x61ce5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x61ce5c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x61ce5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x61ce5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x61ce5c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x61ce5c` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x61ce60` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 985 | `0x61ce64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x61ce80` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 987 | `0x61ce80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007ad, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x61ce80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007cd, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x61ce80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f1, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x61ce80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000080d, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x61ce80` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x61ce80` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x61ce80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x61ce80` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x61ce80` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x61ce80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x61ce80` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x61ce80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x61ce80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x61ce80` | **COPY** | `(unique, 0x100007ad, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1001 | `0x61ce80` | **COPY** | `(unique, 0x100007cd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1002 | `0x61ce80` | **COPY** | `(unique, 0x100007f1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1003 | `0x61ce80` | **COPY** | `(unique, 0x1000080d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1004 | `0x61ce84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x61ce88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x61ce90` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x1000033f, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1007 | `0x61ce90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x61ce90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x61ce90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x61ce90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x61ce90` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x61ce90` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x61ce90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x61ce90` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x61ce90` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x61ce90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x61ce90` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x61ce90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x61ce90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x61ce90` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x61ce90` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1022 | `0x61ce94` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 1023 | `0x61ce98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x61ceb4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1025 | `0x61ceb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007b1, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x61ceb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007d1, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x61ceb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f5, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x61ceb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000811, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x61ceb4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x61ceb4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x61ceb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x61ceb4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x61ceb4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x61ceb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x61ceb4` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x61ceb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x61ceb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x61ceb4` | **COPY** | `(unique, 0x100007b1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1039 | `0x61ceb4` | **COPY** | `(unique, 0x100007d1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1040 | `0x61ceb4` | **COPY** | `(unique, 0x100007f5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1041 | `0x61ceb4` | **COPY** | `(unique, 0x10000811, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1042 | `0x61ceb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x61cebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x61cec4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x1000034f, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1045 | `0x61cec4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x61cec4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x61cec4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x61cec4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x61cec4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x61cec4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x61cec4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x61cec4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x61cec4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x61cec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x61cec4` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x61cec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x61cec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x61cec4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x61cec4` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x61cecc` | **COPY** | `(unique, 0x100007c5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1061 | `0x61cecc` | **COPY** | `(unique, 0x1000082d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1062 | `0x61ced0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x61ced0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x61ced0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007c1, 4), (unique, 0x100007c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x61ced0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000829, 4), (unique, 0x1000082d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x61ced0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x61ced0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x61cee8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1077 | `0x61cee8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x61cee8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007e9, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x61cee8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000805, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x61cee8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x61cee8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x61cee8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x61cee8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x61cee8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x61cee8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x61cee8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x61cee8` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x61cee8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x61cee8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x61cee8` | **COPY** | `(unique, 0x100007e9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1091 | `0x61cee8` | **COPY** | `(unique, 0x10000805, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1092 | `0x61ceec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x61cef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x61cef8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100002ef, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1095 | `0x61cef8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x61cef8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x61cef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x61cef8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x61cef8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x61cef8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x61cef8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x61cef8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x61cef8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x61cef8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x61cef8` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x61cef8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x61cef8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x61cef8` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x61cef8` | **PTRADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x61cefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x61cefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x61cefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x61cefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (unique, 0x10000650, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (unique, 0x10000654, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10000655, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (unique, 0x10000656, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (unique, 0x1000065a, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x1000065e, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (unique, 0x1000065f, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x10000667, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x61cefc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (unique, 0x1000066b, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x61cf04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1124 | `0x61cf04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x61cf04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x61cf04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x61cf04` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x61cf04` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x61cf04` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x61cf04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x61cf04` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x61cf04` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x61cf04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x61cf04` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x61cf04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x61cf04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x61cf10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1138 | `0x61cf10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x61cf10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x61cf10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x61cf10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x61cf10` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x61cf10` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x61cf10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x61cf10` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x61cf10` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x61cf10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x61cf10` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x61cf10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x61cf10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x61cf1c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1152 | `0x61cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x61cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x61cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x61cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x61cf1c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x61cf1c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x61cf1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x61cf1c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x61cf1c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x61cf1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x61cf1c` | **INDIRECT** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x61cf1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x61cf1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x61cf20` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 1166 | `0x61cf20` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 1167 | `0x61cf20` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1168 | `0x61cf20` | **COPY** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4)` | Direct copy/assignment of a value |
| 1169 | `0x61cf20` | **COPY** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 1170 | `0x61cf20` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1171 | `0x61cf20` | **COPY** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8)` | Direct copy/assignment of a value |
| 1172 | `0x61cf20` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1173 | `0x61cf20` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1174 | `0x61cf44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1175 | `0x61cf44` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 1176 | `0x61cf44` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 1177 | `0x61cf44` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1178 | `0x61cf44` | **COPY** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4)` | Direct copy/assignment of a value |
| 1179 | `0x61cf44` | **COPY** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 1180 | `0x61cf44` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1181 | `0x61cf44` | **COPY** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8)` | Direct copy/assignment of a value |
| 1182 | `0x61cf44` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1183 | `0x61cf44` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1184 | `0x61cf44` | **COPY** | `(ram, 0xaff3b8, 4)` | `(unique, 0x1000060b, 4)` | Direct copy/assignment of a value |
| 1185 | `0x61cf44` | **COPY** | `(ram, 0xcba92e, 1)` | `(unique, 0x1000060f, 1)` | Direct copy/assignment of a value |
| 1186 | `0x61cf44` | **COPY** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000610, 1)` | Direct copy/assignment of a value |
| 1187 | `0x61cf44` | **COPY** | `(ram, 0xcbb688, 4)` | `(unique, 0x10000611, 4)` | Direct copy/assignment of a value |
| 1188 | `0x61cf44` | **COPY** | `(ram, 0xcbb68c, 4)` | `(unique, 0x10000615, 4)` | Direct copy/assignment of a value |
| 1189 | `0x61cf44` | **COPY** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000619, 1)` | Direct copy/assignment of a value |
| 1190 | `0x61cf44` | **COPY** | `(ram, 0xd1fa28, 8)` | `(unique, 0x1000061a, 8)` | Direct copy/assignment of a value |
| 1191 | `0x61cf44` | **COPY** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000622, 4)` | Direct copy/assignment of a value |
| 1192 | `0x61cf44` | **COPY** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000626, 4)` | Direct copy/assignment of a value |
| 1193 | `0x61cf44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1194 | `0x61cf44` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 1195 | `0x61cf44` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 1196 | `0x61cf44` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1197 | `0x61cf44` | **COPY** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4)` | Direct copy/assignment of a value |
| 1198 | `0x61cf44` | **COPY** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 1199 | `0x61cf44` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1200 | `0x61cf44` | **COPY** | `(ram, 0xd1fa28, 8)` | `(ram, 0xd1fa28, 8)` | Direct copy/assignment of a value |
| 1201 | `0x61cf44` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1202 | `0x61cf44` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1203 | `0x61cf44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1204 | `0x61cf48` | **COPY** | `(unique, 0x100002b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1205 | `0x61cf4c` | **COPY** | `(unique, 0x10000298, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1206 | `0x61cf50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1207 | `0x61cf50` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x61cf50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059f, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x61cf54` | **INT_EQUAL** | `(unique, 0x10000749, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1210 | `0x61cf54` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (unique, 0x10000749, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000074a, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000074e, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000752, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000756, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000075a, 1)` | `(unique, 0x10000299, 1), (unique, 0x10000298, 1), (unique, 0x1000029d...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000075c, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000760, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000761, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000762, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000766, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000076a, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000076b, 8)` | `(ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000773, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x10000777, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x61cf54` | **MULTIEQUAL** | `(unique, 0x1000077b, 1)` | `(unique, 0x100002ba, 1), (unique, 0x100002b9, 1), (unique, 0x100002bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x61cf54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x61cf54` | **COPY** | `(unique, 0x1000083d, 4)` | `(unique, 0x10000773, 4)` | Direct copy/assignment of a value |
| 1228 | `0x61cf54` | **COPY** | `(unique, 0x1000085d, 4)` | `(unique, 0x10000777, 4)` | Direct copy/assignment of a value |
| 1229 | `0x61cf60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 1230 | `0x61cf60` | **CBRANCH** | `` | `(ram, 0x61cefc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x61cf70` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1232 | `0x61cf70` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1233 | `0x61cf78` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x18010000010100, 8)` | Bitwise AND |
| 1234 | `0x61cf7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1235 | `0x61cf7c` | **CBRANCH** | `` | `(ram, 0x61cefc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1236 | `0x61cf80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1237 | `0x61cf90` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 1238 | `0x61cf98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1239 | `0x61cf9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1240 | `0x61cfb8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1241 | `0x61cfbc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1242 | `0x61cfc0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1243 | `0x61cfc4` | **COPY** | `(unique, 0x10000881, 8)` | `(ram, 0xd1fa28, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| BOOL_OR | Boolean OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x10000272, 1) | ? | — | 8980 | 11142 | 2162 |
| bVar4 | (unique, 0x10000298, 1) | ? | — | 10403 | 11217 | 814 |
| bVar4 | (unique, 0x10000299, 1) | ? | — | 10404 | 11217 | 813 |
| bVar4 | (unique, 0x1000029d, 1) | ? | — | 10408 | 11217 | 809 |
| bVar4 | (unique, 0x1000029e, 1) | ? | — | 10408 | 10409 | 1 |
| bVar4 | (unique, 0x1000029f, 1) | ? | — | 10408 | 10410 | 2 |
| bVar4 | (unique, 0x100002a0, 1) | ? | — | 10408 | 10411 | 3 |
| bVar4 | (unique, 0x100005fa, 1) | ? | — | 324 | 11142 | 10818 |
| bVar4 | (unique, 0x1000075a, 1) | ? | — | 11142 | 11217 | 75 |
| iVar5 | (unique, 0x10000626, 4) | ? | — | 882 | 11321 | 10439 |
| iVar5 | (unique, 0x1000085d, 4) | ? | — | 11155 | 11331 | 176 |
| iVar5 | (unique, 0x10000865, 4) | ? | — | 11155 | 11333 | 178 |
| iVar5 | (unique, 0x10000869, 4) | ? | — | 11155 | 11334 | 179 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 81 | 8593 | 8512 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 70 | 11278 | 11208 |
| name | (unique, 0x3b500, 8) | ? | — | 1147 | 2633 | 1486 |
| name | (unique, 0x10000791, 8) | ? | — | 2633 | 11282 | 8649 |
| name | (unique, 0x10000799, 8) | ? | — | 2633 | 11283 | 8650 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 92 | 1031 | 939 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 948 | 2630 | 1682 |
| iVar1 | (unique, 0x10000622, 4) | ? | — | 872 | 11320 | 10448 |
| iVar1 | (unique, 0x10000789, 4) | ? | — | 2630 | 11280 | 8650 |
| iVar1 | (unique, 0x1000078d, 4) | ? | — | 2630 | 11281 | 8651 |
| iVar1 | (unique, 0x1000083d, 4) | ? | — | 11154 | 11323 | 169 |
| iVar1 | (unique, 0x10000845, 4) | ? | — | 11154 | 11325 | 171 |
| iVar1 | (unique, 0x10000849, 4) | ? | — | 11154 | 11326 | 172 |
| CVar11 | (unique, 0x1000062c, 8) | ? | — | 1161 | 11158 | 9997 |
| CVar11 | (unique, 0x10000879, 8) | ? | — | 11158 | 11338 | 180 |
| CVar11 | (unique, 0x10000881, 8) | ? | — | 11158 | 11339 | 181 |
| CVar11 | (register, 0x4000, 8) | ? | — | 1147 | 11338 | 10191 |
| local_90 | (unique, 0x100005fb, 4) | ? | — | 9134 | 11143 | 2009 |
| local_90 | (unique, 0x10000640, 4) | ? | — | 9177 | 11162 | 1985 |
| local_90 | (unique, 0x1000074a, 4) | ? | — | 9132 | 11213 | 2081 |
| local_90 | (unique, 0x100007a9, 4) | ? | — | 9136 | 11286 | 2150 |
| local_90 | (unique, 0x100007ad, 4) | ? | — | 9138 | 11287 | 2149 |
| local_90 | (unique, 0x100007b1, 4) | ? | — | 9140 | 11288 | 2148 |
| local_90 | (unique, 0x100007b5, 4) | ? | — | 9166 | 11289 | 2123 |
| local_90 | (unique, 0x100007b9, 4) | ? | — | 9168 | 11290 | 2122 |
| local_90 | (unique, 0x100007bd, 4) | ? | — | 9170 | 11291 | 2121 |
| local_90 | (unique, 0x100007c1, 4) | ? | — | 9180 | 11292 | 2112 |
| local_90 | (unique, 0x100007c5, 4) | ? | — | 9180 | 11293 | 2113 |
| local_90 | (register, 0x5000, 4) | ? | — | 1399 | 9153 | 7754 |
| local_90 | (register, 0x5040, 4) | ? | — | 437 | 9164 | 8727 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9128 | 9190 | 62 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9131 | 9190 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9182 | 9190 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9182 | 11213 | 2031 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9132 | 9186 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9133 | 11143 | 2010 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9186 | 11143 | 1957 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9128 | 11213 | 2085 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9129 | 9183 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9130 | 9183 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9183 | 11213 | 2030 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9134 | 9135 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9135 | 9142 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9164 | 9165 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9165 | 9165 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9166 | 9167 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9167 | 9167 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9168 | 9169 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9169 | 9169 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9170 | 9171 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9171 | 9171 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9142 | 11162 | 2020 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9143 | 9177 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9144 | 9145 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9145 | 9146 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9146 | 11162 | 2016 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1219 | 9147 | 7928 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9147 | 9148 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9148 | 9148 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1300 | 9149 | 7849 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9149 | 9150 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9150 | 9150 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1358 | 9151 | 7793 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9151 | 9152 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9152 | 9152 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9153 | 9154 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9154 | 9179 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9155 | 9179 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9155 | 9156 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9156 | 9157 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9157 | 9158 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9158 | 9159 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9159 | 9160 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9160 | 9161 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9161 | 9162 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9162 | 9177 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9136 | 9137 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9137 | 9137 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9138 | 9139 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9139 | 9139 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9140 | 9141 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9141 | 9141 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9172 | 9180 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9172 | 9173 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9173 | 9177 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9174 | 9177 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9174 | 9175 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9175 | 9176 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9176 | 9176 | 0 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2186 | 11229 | 9043 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2177 | 11229 | 9052 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2185 | 11229 | 9044 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 163 | 11229 | 11066 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 980 | 11090 | 10110 |
| toRegister | (register, 0x4000, 8) | ? | — | 1088 | 1090 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 179 | 180 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 185 | 11066 | 10881 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2127 | 2128 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2134 | 11069 | 8935 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2153 | 11071 | 8918 |
| EVar6 | (unique, 0x10000785, 4) | ? | — | 1018 | 11279 | 10261 |
| bVar7 | (unique, 0x3f800, 1) | ? | — | 11009 | 11026 | 17 |
| bVar7 | (unique, 0x100002b9, 1) | ? | — | 11022 | 11228 | 206 |
| bVar7 | (unique, 0x100002ba, 1) | ? | — | 11023 | 11228 | 205 |
| bVar7 | (unique, 0x100002bb, 1) | ? | — | 11024 | 11228 | 204 |
| bVar7 | (unique, 0x100002bc, 1) | ? | — | 11024 | 11025 | 1 |
| bVar7 | (unique, 0x100002bd, 1) | ? | — | 11024 | 11026 | 2 |
| bVar7 | (unique, 0x100002be, 1) | ? | — | 11026 | 11027 | 1 |
| bVar7 | (unique, 0x1000077b, 1) | ? | — | 11020 | 11228 | 208 |
| bVar7 | (register, 0x4000, 1) | ? | — | 134 | 11009 | 10875 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar18 | (unique, 0x10000638, 4) | ? | — | 1500 | 11160 | 9660 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1889 | 2019 | 130 |
| fVar18 | (register, 0x5140, 4) | ? | — | 564 | 11291 | 10727 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 7957 | 11160 | 3203 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 1814 | 11160 | 9346 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 1569 | 1732 | 163 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1500 | 1686 | 186 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1181 | 11314 | 10133 |
| fVar16 | (unique, 0x1000063c, 4) | ? | — | 1082 | 11161 | 10079 |
| fVar16 | (unique, 0x100007a1, 4) | ? | — | 8764 | 11284 | 2520 |
| fVar16 | (unique, 0x100007a5, 4) | ? | — | 8764 | 11285 | 2521 |
| fVar16 | (register, 0x5000, 4) | ? | — | 549 | 579 | 30 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1894 | 1914 | 20 |
| fVar16 | (register, 0x5000, 4) | ? | — | 8764 | 11161 | 2397 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1777 | 11161 | 9384 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1470 | 1732 | 262 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1082 | 1470 | 388 |
| fVar16 | (register, 0x5120, 4) | ? | — | 8709 | 11302 | 2593 |
| fVar16 | (register, 0x5120, 4) | ? | — | 579 | 11301 | 10722 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1914 | 11296 | 9382 |
| fVar17 | (register, 0x5140, 4) | ? | — | 396 | 559 | 163 |
| fVar17 | (register, 0x5160, 4) | ? | — | 569 | 11316 | 10747 |
| fVar17 | (register, 0x5180, 4) | ? | — | 1904 | 11311 | 9407 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 890 | 1904 | 1014 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 82 | 2116 | 2034 |
| fVar15 | (register, 0x5000, 4) | ? | — | 402 | 8662 | 8260 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1899 | 11288 | 9389 |
| fVar15 | (register, 0x5180, 4) | ? | — | 544 | 684 | 140 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 877 | 1899 | 1022 |
| this_00 | (register, 0x40a0, 8) | ? | — | 63 | 11120 | 11057 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 150 | 8593 | 8443 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 325 | 8589 | 8264 |
| fVar20 | (unique, 0x10000634, 4) | ? | — | 1509 | 11159 | 9650 |
| fVar20 | (register, 0x5100, 4) | ? | — | 8705 | 11309 | 2604 |
| fVar20 | (register, 0x5100, 4) | ? | — | 574 | 11308 | 10734 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1909 | 11305 | 9396 |
| fVar20 | (register, 0x5160, 4) | ? | — | 7513 | 11159 | 3646 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1824 | 11159 | 9335 |
| fVar20 | (register, 0x5160, 4) | ? | — | 391 | 554 | 163 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 1641 | 1732 | 91 |
| fVar21 | (register, 0x5180, 4) | ? | — | 1257 | 11298 | 10041 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 1509 | 1620 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHud * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x1000029d, 1) | 0x61c768 | MULTIEQUAL@0x61cf54 |
| bVar4 | (unique, 0x100005fa, 1) | 0x61c7f8 | INT_OR@0x61c878, CBRANCH@0x61c8ac |
| bVar4 | (unique, 0x1000075a, 1) | 0x61cf54 | MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8, MUL... |
| iVar5 | (unique, 0x10000626, 4) | 0x61c7f8 | COPY@0x61cf44, COPY@0x61c89c, INT2FLOAT@0x61ca5c |
| name | (unique, 0x3b500, 8) | 0x61cb34 | CALL@0x61cb3c |
| iVar1 | (unique, 0x3b200, 4) | 0x61ca88 | INT2FLOAT@0x61ca90 |
| iVar1 | (unique, 0x10000622, 4) | 0x61c7f8 | COPY@0x61cf44, COPY@0x61c89c, INT2FLOAT@0x61ca54 |
| CVar11 | (unique, 0x1000062c, 8) | 0x61cb4c | INT_NOTEQUAL@0x61cb4c, PTRSUB@0x61cc78 |
| local_90 | (unique, 0x100005fb, 4) | 0x61c7f8 | INDIRECT@0x61c89c |
| local_90 | (unique, 0x10000640, 4) | 0x61cb4c | MULTIEQUAL@0x61cc60, MULTIEQUAL@0x61cefc |
| local_90 | (unique, 0x1000074a, 4) | 0x61cf54 | INDIRECT@0x61c780, MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61c740 | MULTIEQUAL@0x61c768, MULTIEQUAL@0x61c768, MULTIEQUAL@0x61c768 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61c768 | MULTIEQUAL@0x61cf54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61c798 | MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8, MULTIEQUAL@0x61c7f8, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61c850 | MULTIEQUAL@0x61cf54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61cc60 | INDIRECT@0x61cc68 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61ced0 | INDIRECT@0x61cee8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x61cefc | INDIRECT@0x61cf04 |
| pCVar12 | (register, 0x4040, 8) | 0x61cf54 | INT_EQUAL@0x61cf54 |
| bVar7 | (unique, 0x100002bb, 1) | 0x61c768 | MULTIEQUAL@0x61cf54 |
| bVar7 | (unique, 0x100002bd, 1) | 0x61c740 | MULTIEQUAL@0x61c768, MULTIEQUAL@0x61c768, MULTIEQUAL@0x61c768 |
| bVar7 | (unique, 0x1000077b, 1) | 0x61cf54 | BOOL_NEGATE@0x61c7f8 |
| fVar18 | (unique, 0x10000638, 4) | 0x61cb4c | FLOAT_SUB@0x61cca4, FLOAT_ADD@0x61ccf4 |
| fVar16 | (unique, 0x1000063c, 4) | 0x61cb4c | FLOAT_MULT@0x61cb00 |
| fVar16 | (register, 0x5000, 4) | 0x61cafc | MULTIEQUAL@0x61cb4c |
| fVar16 | (register, 0x5120, 4) | 0x61ced0 | COPY@0x61cee8 |
| fVar20 | (unique, 0x10000634, 4) | 0x61cb4c | FLOAT_SUB@0x61ccac, FLOAT_ADD@0x61cd4c |
| fVar20 | (register, 0x5100, 4) | 0x61ced0 | COPY@0x61cee8 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 468

## Decompiler AST

Nodes: 2548 | Edges: 2547

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c694 | — |
| block_1 | BlockNode | B1 | 0x61cf20 | — |
| block_2 | BlockNode | B2 | 0x61c6e0 | — |
| block_3 | BlockNode | B3 | 0x61c714 | — |
| block_4 | BlockNode | B4 | 0x61c730 | — |
| block_5 | BlockNode | B5 | 0x61c800 | — |
| block_6 | BlockNode | B6 | 0x61c740 | — |
| block_7 | BlockNode | B7 | 0x61c74c | — |
| block_8 | BlockNode | B8 | 0x61c764 | — |
| block_9 | BlockNode | B9 | 0x61c808 | — |
| block_10 | BlockNode | B10 | 0x61c818 | — |
| block_11 | BlockNode | B11 | 0x61c830 | — |
| block_12 | BlockNode | B12 | 0x61c850 | — |
| block_13 | BlockNode | B13 | 0x61c768 | — |
| block_14 | BlockNode | B14 | 0x61cf48 | — |
| block_15 | BlockNode | B15 | 0x61cf54 | — |
| block_16 | BlockNode | B16 | 0x61c770 | — |
| block_17 | BlockNode | B17 | 0x61c77c | — |
| block_18 | BlockNode | B18 | 0x61c788 | — |
| block_19 | BlockNode | B19 | 0x61c798 | — |
| block_20 | BlockNode | B20 | 0x61c7a4 | — |
| block_21 | BlockNode | B21 | 0x61c7b8 | — |
| block_22 | BlockNode | B22 | 0x61c7c8 | — |
| block_23 | BlockNode | B23 | 0x61c7d4 | — |
| block_24 | BlockNode | B24 | 0x61c7e0 | — |
| block_25 | BlockNode | B25 | 0x61c7f8 | — |
| block_26 | BlockNode | B26 | 0x61c864 | — |
| block_27 | BlockNode | B27 | 0x61cf20 | — |
| block_28 | BlockNode | B28 | 0x61c884 | — |
| block_29 | BlockNode | B29 | 0x61c8b0 | — |
| block_30 | BlockNode | B30 | 0x61c8bc | — |
| block_31 | BlockNode | B31 | 0x61ca4c | — |
| block_32 | BlockNode | B32 | 0x61cdd4 | — |
| block_33 | BlockNode | B33 | 0x61cddc | — |
| block_34 | BlockNode | B34 | 0x61cdf0 | — |
| block_35 | BlockNode | B35 | 0x61ca70 | — |
| block_36 | BlockNode | B36 | 0x61ca88 | — |
| block_37 | BlockNode | B37 | 0x61ca88 | — |
| block_38 | BlockNode | B38 | 0x61ca98 | — |
| block_39 | BlockNode | B39 | 0x61caa0 | — |
| block_40 | BlockNode | B40 | 0x61caa8 | — |
| block_41 | BlockNode | B41 | 0x61cac0 | — |
| block_42 | BlockNode | B42 | 0x61cacc | — |
| block_43 | BlockNode | B43 | 0x61caf8 | — |
| block_44 | BlockNode | B44 | 0x61cafc | — |
| block_45 | BlockNode | B45 | 0x61cb34 | — |
| block_46 | BlockNode | B46 | 0x61cb34 | — |
| block_47 | BlockNode | B47 | 0x61cf5c | — |
| block_48 | BlockNode | B48 | 0x61cf64 | — |
| block_49 | BlockNode | B49 | 0x61cf80 | — |
| block_50 | BlockNode | B50 | 0x61cb4c | — |
| block_51 | BlockNode | B51 | 0x61cb50 | — |
| block_52 | BlockNode | B52 | 0x61cb58 | — |
| block_53 | BlockNode | B53 | 0x61cc60 | — |
| block_54 | BlockNode | B54 | 0x61c8d0 | — |
| block_55 | BlockNode | B55 | 0x61c918 | — |
| block_56 | BlockNode | B56 | 0x61c95c | — |
| block_57 | BlockNode | B57 | 0x61ced0 | — |
| block_58 | BlockNode | B58 | 0x61cefc | — |
| stmt_0 | StmtNode | assignment | 0x61c6c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x61c6d8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000670, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c6d8 | 2 |
| expr_5 | ExprNode | (unique, 0x100002df, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c6d8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x61c6d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000670, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c6dc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x61c6dc | 6 |
| expr_13 | ExprNode | None (ram, 0x61cf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x61c6e8 | 7 |
| expr_15 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61c6e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000035f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61c6e8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035f, 8), (const, 0x8dc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61c6e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61c6e8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c6f0 | 12 |
| expr_25 | ExprNode | (unique, 0x100002be, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c6f4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_28 | StmtNode | load | 0x61c700 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61c700 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x61c700 | 16 |
| expr_33 | ExprNode | (unique, 0x100002cf, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61c700 | 17 |
| expr_35 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100002cf, 8), (const, 0x178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61c700 | 18 |
| expr_37 | ExprNode | (unique, 0x10000680, 8) (unique, 0x100005b7, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x61c700 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000680, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | load | 0x61c708 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000738, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61c708 | 21 |
| expr_43 | ExprNode | (unique, 0x1000037f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61c708 | 22 |
| expr_45 | ExprNode | (unique, 0x10000698, 8) (unique, 0x1000037f, 8), (const, 0x730, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61c708 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000698, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x61c708 | 24 |
| expr_49 | ExprNode | (unique, 0x10000738, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61c710 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x34, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x61c710 | 26 |
| expr_53 | ExprNode | None (ram, 0x61c740, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x61c710 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x61c720 | 28 |
| expr_57 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61c720 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61c728 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8600400000180, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x61c72c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x61c72c | 32 |
| expr_65 | ExprNode | None (ram, 0x61c800, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x61c734 | 33 |
| expr_67 | ExprNode | (unique, 0x10000397, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x61c734 | 34 |
| expr_69 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x10000397, 8), (const, 0x730, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61c734 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006b0, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_72 | StmtNode | call | 0x61c738 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x61c738 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61c738 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x86, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61c738 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x86, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61c738 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x86, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61c738 | 41 |
| expr_83 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61c738 | 42 |
| expr_85 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61c738 | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61c738 | 44 |
| expr_89 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61c738 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61c738 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61c738 | 47 |
| expr_95 | ExprNode | (ram, 0xd1fa28, 8) (ram, 0xd1fa28, 8), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61c738 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61c738 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61c73c | 50 |
| expr_101 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x61c740 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x61c740 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x61c740 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x61c740 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x61c740 | 55 |
| expr_111 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61c740 | 56 |
| expr_113 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x61c740 | 57 |
| expr_115 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x61c740 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61c740 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61c740 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x61c740 | 61 |
| expr_123 | ExprNode | (ram, 0xd1fa28, 8) (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x61c740 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61c740 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61c740 | 64 |
| expr_129 | ExprNode | (unique, 0x100002bd, 1) (unique, 0x100002be, 1), (unique, 0x3f800, 1), (uniqu... | — | — |
| stmt_130 | StmtNode | assignment | 0x61c744 | 65 |
| expr_131 | ExprNode | (unique, 0x100002a0, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x61c748 | 66 |
| expr_133 | ExprNode | (unique, 0x1d00, 1) (register, 0x40a8, 4), (const, 0x35, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x61c748 | 67 |
| expr_135 | ExprNode | None (ram, 0x61c768, 1), (unique, 0x1d00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x61c754 | 68 |
| expr_137 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61c754 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x61c75c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10058000000000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x61c760 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x61c760 | 72 |
| expr_145 | ExprNode | None (ram, 0x61c768, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x61c764 | 73 |
| expr_147 | ExprNode | (unique, 0x1000029f, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | load | 0x61c768 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x61c768 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x61c768 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x61c768 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x61c768 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x61c768 | 79 |
| expr_159 | ExprNode | (unique, 0x1000029d, 1) (unique, 0x100002a0, 1), (unique, 0x100002a0, 1), (un... | — | — |
| stmt_160 | StmtNode | assignment | 0x61c768 | 80 |
| expr_161 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x61c768 | 81 |
| expr_163 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)... | — | — |
| stmt_164 | StmtNode | assignment | 0x61c768 | 82 |
| expr_165 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_166 | StmtNode | assignment | 0x61c768 | 83 |
| expr_167 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)... | — | — |
| stmt_168 | StmtNode | assignment | 0x61c768 | 84 |
| expr_169 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x61c768 | 85 |
| expr_171 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_172 | StmtNode | assignment | 0x61c768 | 86 |
| expr_173 | ExprNode | (ram, 0xd1fa28, 8) (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)... | — | — |
| stmt_174 | StmtNode | assignment | 0x61c768 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x61c768 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_178 | StmtNode | assignment | 0x61c768 | 89 |
| expr_179 | ExprNode | (unique, 0x100002bb, 1) (unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (un... | — | — |
| stmt_180 | StmtNode | assignment | 0x61c768 | 90 |
| expr_181 | ExprNode | (unique, 0x100003a7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61c768 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a7, 8), (const, 0x8e0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x61c770 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61c770 | 93 |
| expr_187 | ExprNode | (unique, 0x100003b7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x61c770 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b7, 8), (const, 0x540, 8) | — | — |
| stmt_190 | StmtNode | load | 0x61c774 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61c774 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x61c778 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000271, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x61c778 | 98 |
| expr_197 | ExprNode | None (ram, 0x61c860, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x61c778 | 99 |
| expr_199 | ExprNode | (unique, 0x10000270, 1) (unique, 0x10000889, 1), (const, 0x3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61c778 | 100 |
| expr_201 | ExprNode | (unique, 0x10000271, 1) (unique, 0x10000270, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x61c778 | 101 |
| expr_203 | ExprNode | (unique, 0x10000889, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | load | 0x61c77c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x61c77c | 103 |
| expr_207 | ExprNode | (unique, 0x100003cf, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x61c77c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cf, 8), (const, 0x538, 8) | — | — |
| stmt_210 | StmtNode | call | 0x61c780 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x61c780 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000074a, 4), (const, 0xb3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61c780 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000074e, 4), (const, 0xb3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61c780 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000752, 4), (const, 0xb3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61c780 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000756, 4), (const, 0xb3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61c780 | 110 |
| expr_221 | ExprNode | (ram, 0xaff3b8, 4) (unique, 0x1000075c, 4), (const, 0xb3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61c780 | 111 |
| expr_223 | ExprNode | (ram, 0xcba92e, 1) (unique, 0x10000760, 1), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61c780 | 112 |
| expr_225 | ExprNode | (ram, 0xcba92f, 1) (unique, 0x10000761, 1), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61c780 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb688, 4) (unique, 0x10000762, 4), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61c780 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb68c, 4) (unique, 0x10000766, 4), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61c780 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000076a, 1), (const, 0xb3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61c780 | 116 |
| expr_233 | ExprNode | (ram, 0xd1fa28, 8) (unique, 0x1000076b, 8), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61c780 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (unique, 0x10000773, 4), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61c780 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x10000777, 4), (const, 0xb3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61c784 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x61c784 | 120 |
| expr_241 | ExprNode | None (ram, 0x61c798, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | load | 0x61c788 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x61c788 | 122 |
| expr_245 | ExprNode | (unique, 0x100003df, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x61c788 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003df, 8), (const, 0x538, 8) | — | — |
| stmt_248 | StmtNode | call | 0x61c78c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x61c78c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61c78c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61c78c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61c78c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61c78c | 129 |
| expr_259 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61c78c | 130 |
| expr_261 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0xb9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61c78c | 131 |
| expr_263 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61c78c | 132 |
| expr_265 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0xb9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61c78c | 133 |
| expr_267 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0xb9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61c78c | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61c78c | 135 |
| expr_271 | ExprNode | (ram, 0xd1fa28, 8) (ram, 0xd1fa28, 8), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61c78c | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61c78c | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb9, 4) | — | — |
| stmt_276 | StmtNode | load | 0x61c790 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x61c790 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x61c794 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x61c794 | 141 |
| expr_283 | ExprNode | None (ram, 0x61c860, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x61c794 | 142 |
| expr_285 | ExprNode | (unique, 0x10000845, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61c794 | 143 |
| expr_287 | ExprNode | (unique, 0x10000865, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61c798 | 144 |
| expr_289 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x35, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61c798 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x61c798 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x61c798 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x61c798 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x61c798 | 149 |
| expr_299 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61c798 | 150 |
| expr_301 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x61c798 | 151 |
| expr_303 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x61c798 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61c798 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61c798 | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x61c798 | 155 |
| expr_311 | ExprNode | (ram, 0xd1fa28, 8) (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x61c798 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61c798 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61c7a0 | 158 |
| expr_317 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xd, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x61c7a0 | 159 |
| expr_319 | ExprNode | None (ram, 0x61c860, 1), (unique, 0x1d00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x61c7a0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000849, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61c7a0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000869, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61c7a8 | 162 |
| expr_325 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61c7a8 | 163 |
| expr_327 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61c7a8 | 164 |
| expr_329 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x61c7b0 | 165 |
| expr_331 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1005, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61c7b4 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x61c7b4 | 167 |
| expr_335 | ExprNode | None (ram, 0x61c860, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | load | 0x61c7b8 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x61c7b8 | 169 |
| expr_339 | ExprNode | (unique, 0x100003f7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x61c7b8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f7, 8), (const, 0x54c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x61c7bc | 171 |
| expr_343 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61c7c0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3b, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x61c7c4 | 173 |
| expr_347 | ExprNode | None (ram, 0x61c860, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x61c7c8 | 174 |
| expr_349 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61c7cc | 175 |
| expr_351 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x61c7d0 | 176 |
| expr_353 | ExprNode | None (ram, 0x61c7e0, 1), (register, 0x105, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x61c7d4 | 177 |
| expr_355 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61c7dc | 178 |
| expr_357 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xc, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x61c7dc | 179 |
| expr_359 | ExprNode | None (ram, 0x61c860, 1), (unique, 0x1d00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x61c7e4 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x35, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61c7ec | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (ram, 0xcba92e, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x61c7f4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000272, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x61c7f8 | 183 |
| expr_367 | ExprNode | None (ram, 0x61c864, 1), (unique, 0x1000062a, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x61c7f8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000062a, 1) (unique, 0x1000077b, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x61c7f8 | 185 |
| expr_371 | ExprNode | (unique, 0x100005fa, 1) (unique, 0x10000272, 1), (unique, 0x1000075a, 1), (un... | — | — |
| stmt_372 | StmtNode | assignment | 0x61c7f8 | 186 |
| expr_373 | ExprNode | (unique, 0x100005fb, 4) (stack, 0xffffffffffffff70, 4), (unique, 0x1000074a, ... | — | — |
| stmt_374 | StmtNode | assignment | 0x61c7f8 | 187 |
| expr_375 | ExprNode | (unique, 0x100005ff, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x1000074e, ... | — | — |
| stmt_376 | StmtNode | assignment | 0x61c7f8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000603, 4) (stack, 0xffffffffffffff78, 4), (unique, 0x10000752, ... | — | — |
| stmt_378 | StmtNode | assignment | 0x61c7f8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000607, 4) (stack, 0xffffffffffffff7c, 4), (unique, 0x10000756, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x61c7f8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000060b, 4) (ram, 0xaff3b8, 4), (unique, 0x1000075c, 4), (unique,... | — | — |
| stmt_382 | StmtNode | assignment | 0x61c7f8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000060f, 1) (ram, 0xcba92e, 1), (unique, 0x10000760, 1), (unique,... | — | — |
| stmt_384 | StmtNode | assignment | 0x61c7f8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000610, 1) (ram, 0xcba92f, 1), (unique, 0x10000761, 1), (unique,... | — | — |
| stmt_386 | StmtNode | assignment | 0x61c7f8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000611, 4) (ram, 0xcbb688, 4), (unique, 0x10000762, 4), (unique,... | — | — |
| stmt_388 | StmtNode | assignment | 0x61c7f8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000615, 4) (ram, 0xcbb68c, 4), (unique, 0x10000766, 4), (unique,... | — | — |
| stmt_390 | StmtNode | assignment | 0x61c7f8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000619, 1) (ram, 0xcdcae8, 1), (unique, 0x1000076a, 1), (unique,... | — | — |
| stmt_392 | StmtNode | assignment | 0x61c7f8 | 196 |
| expr_393 | ExprNode | (unique, 0x1000061a, 8) (ram, 0xd1fa28, 8), (unique, 0x1000076b, 8), (unique,... | — | — |
| stmt_394 | StmtNode | assignment | 0x61c7f8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000622, 4) (unique, 0x10000849, 4), (unique, 0x1000083d, 4), (un... | — | — |
| stmt_396 | StmtNode | assignment | 0x61c7f8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000626, 4) (unique, 0x10000869, 4), (unique, 0x1000085d, 4), (un... | — | — |
| stmt_398 | StmtNode | assignment | 0x61c800 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x61c804 | 200 |
| expr_401 | ExprNode | None (ram, 0x61c740, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | call | 0x61c810 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_404 | StmtNode | assignment | 0x61c810 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x84f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61c810 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x84f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61c810 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x84f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61c810 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x84f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61c810 | 206 |
| expr_413 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x84f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61c810 | 207 |
| expr_415 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x84f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61c810 | 208 |
| expr_417 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x84f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61c810 | 209 |
| expr_419 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x84f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61c810 | 210 |
| expr_421 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x84f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61c810 | 211 |
| expr_423 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x84f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61c810 | 212 |
| expr_425 | ExprNode | (ram, 0xd1fa28, 8) (ram, 0xd1fa28, 8), (const, 0x84f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61c810 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x84f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61c810 | 214 |
| expr_429 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x84f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61c814 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x61c814 | 216 |
| expr_433 | ExprNode | None (ram, 0x61cf48, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | call | 0x61c820 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_436 | StmtNode | assignment | 0x61c820 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x856, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61c820 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x856, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c6c8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x61c6d8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000670, 8) | exact |
| 2 | 0x61c6d8 | (unique, 0x100002df, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100002df, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x61c6d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x61c6d8 | (unique, 0x10000670, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x61c6dc | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x61c6dc | if ((unique, 0x31600, 1)) goto (ram, 0x61cf20, 1) |  | (ram, 0x61cf20, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x61c6e8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x61c6e8 | (unique, 0x1000035f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x61c6e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035f, 8), (const, 0x8dc, 8) | inferred |
| 10 | 0x61c6e8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 11 | 0x61c6e8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 12 | 0x61c6f0 | (unique, 0x100002be, 1) = copy((const, 0x0, 1)) | (unique, 0x100002be, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x61c6f4 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 14 | 0x61c700 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x61c700 | (register, 0x40a8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 8) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x61c700 | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 17 | 0x61c700 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x178, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100002cf, 8), (const, 0x178, 8) | inferred |
| 18 | 0x61c700 | (unique, 0x10000680, 8) = ptradd((unique, 0x100005b7, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000680, 8) | (unique, 0x100005b7, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 19 | 0x61c700 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000680, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000680, 8), (const, 0xe, 8) | inferred |
| 20 | 0x61c708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000738, 8) | exact |
| 21 | 0x61c708 | (unique, 0x1000037f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x61c708 | (unique, 0x10000698, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x730, 8)) | (unique, 0x10000698, 8) | (unique, 0x1000037f, 8), (const, 0x730, 8) | inferred |
| 23 | 0x61c708 | (unique, 0xc000, 8) = ptradd((unique, 0x10000698, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000698, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x61c708 | (unique, 0x10000738, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x61c710 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x34, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x34, 2) | inferred |
| 26 | 0x61c710 | if ((unique, 0x1d00, 1)) goto (ram, 0x61c740, 1) |  | (ram, 0x61c740, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x61c710 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 28 | 0x61c720 | (unique, 0x4f500, 8) = int_and((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 29 | 0x61c720 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 30 | 0x61c728 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x8600400000180, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8600400000180, 8) | inferred |
| 31 | 0x61c72c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x61c72c | if ((unique, 0x31600, 1)) goto (ram, 0x61c800, 1) |  | (ram, 0x61c800, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x61c734 | (unique, 0x10000397, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x61c734 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x730, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000397, 8), (const, 0x730, 8) | inferred |
| 35 | 0x61c734 | (unique, 0x23700, 8) = ptradd((unique, 0x100006b0, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b0, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 36 | 0x61c738 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x61c738 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | inferred |
| 38 | 0x61c738 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x86, 4) | inferred |
| 39 | 0x61c738 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x86, 4) | inferred |
| 40 | 0x61c738 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x86, 4) | inferred |
| 41 | 0x61c738 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x86, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x86, 4) | inferred |
| 42 | 0x61c738 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x86, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x86, 4) | inferred |
| 43 | 0x61c738 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x86, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x86, 4) | inferred |
| 44 | 0x61c738 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x86, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x86, 4) | inferred |
| 45 | 0x61c738 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x86, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x86, 4) | inferred |
| 46 | 0x61c738 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x86, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x86, 4) | inferred |
| 47 | 0x61c738 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x86, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x86, 4) | inferred |
| 48 | 0x61c738 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 49 | 0x61c738 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 50 | 0x61c73c | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x61c740 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 52 | 0x61c740 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 53 | 0x61c740 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 54 | 0x61c740 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 55 | 0x61c740 | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | inferred |
| 56 | 0x61c740 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 57 | 0x61c740 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 58 | 0x61c740 | (ram, 0xcbb688, 4) = phi((ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | inferred |
| 59 | 0x61c740 | (ram, 0xcbb68c, 4) = phi((ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | inferred |
| 60 | 0x61c740 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 61 | 0x61c740 | (ram, 0xd1fa28, 8) = phi((ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8) | inferred |
| 62 | 0x61c740 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 63 | 0x61c740 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 64 | 0x61c740 | (unique, 0x100002bd, 1) = phi((unique, 0x100002be, 1), (unique, 0x3f800, 1), (unique, 0x100002be, 1)) | (unique, 0x100002bd, 1) | (unique, 0x100002be, 1), (unique, 0x3f800, 1), (unique, 0x100002be, 1) | inferred |
| 65 | 0x61c744 | (unique, 0x100002a0, 1) = copy((const, 0x0, 1)) | (unique, 0x100002a0, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x61c748 | (unique, 0x1d00, 1) = int_less((register, 0x40a8, 4), (const, 0x35, 4)) | (unique, 0x1d00, 1) | (register, 0x40a8, 4), (const, 0x35, 4) | inferred |
| 67 | 0x61c748 | if ((unique, 0x1d00, 1)) goto (ram, 0x61c768, 1) |  | (ram, 0x61c768, 1), (unique, 0x1d00, 1) | inferred |
| 68 | 0x61c754 | (unique, 0x4f500, 8) = int_and((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 69 | 0x61c754 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 70 | 0x61c75c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x10058000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10058000000000, 8) | inferred |
| 71 | 0x61c760 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x61c760 | if ((unique, 0x31600, 1)) goto (ram, 0x61c768, 1) |  | (ram, 0x61c768, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x61c764 | (unique, 0x1000029f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000029f, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x61c768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x61c768 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 76 | 0x61c768 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 77 | 0x61c768 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 78 | 0x61c768 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 79 | 0x61c768 | (unique, 0x1000029d, 1) = phi((unique, 0x100002a0, 1), (unique, 0x100002a0, 1), (unique, 0x1000029f, 1), (unique, 0x1000029e, 1)) | (unique, 0x1000029d, 1) | (unique, 0x100002a0, 1), (unique, 0x100002a0, 1), (unique, 0x100002... | inferred |
| 80 | 0x61c768 | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0... | inferred |
| 81 | 0x61c768 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0... | inferred |
| 82 | 0x61c768 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 83 | 0x61c768 | (ram, 0xcbb688, 4) = phi((ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0... | inferred |
| 84 | 0x61c768 | (ram, 0xcbb68c, 4) = phi((ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0... | inferred |
| 85 | 0x61c768 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 86 | 0x61c768 | (ram, 0xd1fa28, 8) = phi((ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0... | inferred |
| 87 | 0x61c768 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 88 | 0x61c768 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 89 | 0x61c768 | (unique, 0x100002bb, 1) = phi((unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100002bc, 1)) | (unique, 0x100002bb, 1) | (unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100002... | inferred |
| 90 | 0x61c768 | (unique, 0x100003a7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x61c768 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a7, 8), (const, 0x8e0, 8) | inferred |
| 92 | 0x61c770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x61c770 | (unique, 0x100003b7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x61c770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b7, 8), (const, 0x540, 8) | inferred |
| 95 | 0x61c774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x61c774 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 97 | 0x61c778 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000271, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000271, 1), (const, 0x0, 1) | inferred |
| 98 | 0x61c778 | if ((unique, 0x30c00, 1)) goto (ram, 0x61c860, 1) |  | (ram, 0x61c860, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x61c778 | (unique, 0x10000270, 1) = int_right((unique, 0x10000889, 1), (const, 0x3, 4)) | (unique, 0x10000270, 1) | (unique, 0x10000889, 1), (const, 0x3, 4) | inferred |
| 100 | 0x61c778 | (unique, 0x10000271, 1) = int_and((unique, 0x10000270, 1), (const, 0x1, 1)) | (unique, 0x10000271, 1) | (unique, 0x10000270, 1), (const, 0x1, 1) | inferred |
| 101 | 0x61c778 | (unique, 0x10000889, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000889, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x61c77c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x61c77c | (unique, 0x100003cf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x61c77c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cf, 8), (const, 0x538, 8) | inferred |
| 105 | 0x61c780 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x61c780 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000074a, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000074a, 4), (const, 0xb3, 4) | inferred |
| 107 | 0x61c780 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000074e, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000074e, 4), (const, 0xb3, 4) | inferred |
| 108 | 0x61c780 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000752, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000752, 4), (const, 0xb3, 4) | inferred |
| 109 | 0x61c780 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000756, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000756, 4), (const, 0xb3, 4) | inferred |
| 110 | 0x61c780 | (ram, 0xaff3b8, 4) = indirect((unique, 0x1000075c, 4), (const, 0xb3, 4)) | (ram, 0xaff3b8, 4) | (unique, 0x1000075c, 4), (const, 0xb3, 4) | inferred |
| 111 | 0x61c780 | (ram, 0xcba92e, 1) = indirect((unique, 0x10000760, 1), (const, 0xb3, 4)) | (ram, 0xcba92e, 1) | (unique, 0x10000760, 1), (const, 0xb3, 4) | inferred |
| 112 | 0x61c780 | (ram, 0xcba92f, 1) = indirect((unique, 0x10000761, 1), (const, 0xb3, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10000761, 1), (const, 0xb3, 4) | inferred |
| 113 | 0x61c780 | (ram, 0xcbb688, 4) = indirect((unique, 0x10000762, 4), (const, 0xb3, 4)) | (ram, 0xcbb688, 4) | (unique, 0x10000762, 4), (const, 0xb3, 4) | inferred |
| 114 | 0x61c780 | (ram, 0xcbb68c, 4) = indirect((unique, 0x10000766, 4), (const, 0xb3, 4)) | (ram, 0xcbb68c, 4) | (unique, 0x10000766, 4), (const, 0xb3, 4) | inferred |
| 115 | 0x61c780 | (ram, 0xcdcae8, 1) = indirect((unique, 0x1000076a, 1), (const, 0xb3, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x1000076a, 1), (const, 0xb3, 4) | inferred |
| 116 | 0x61c780 | (ram, 0xd1fa28, 8) = indirect((unique, 0x1000076b, 8), (const, 0xb3, 4)) | (ram, 0xd1fa28, 8) | (unique, 0x1000076b, 8), (const, 0xb3, 4) | inferred |
| 117 | 0x61c780 | (ram, 0xd9b328, 4) = indirect((unique, 0x10000773, 4), (const, 0xb3, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000773, 4), (const, 0xb3, 4) | inferred |
| 118 | 0x61c780 | (ram, 0xd9b32c, 4) = indirect((unique, 0x10000777, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x10000777, 4), (const, 0xb3, 4) | inferred |
| 119 | 0x61c784 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x61c784 | if ((unique, 0x31600, 1)) goto (ram, 0x61c798, 1) |  | (ram, 0x61c798, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x61c788 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x61c788 | (unique, 0x100003df, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x61c788 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100003df, 8), (const, 0x538, 8) | inferred |
| 124 | 0x61c78c | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x61c78c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb9, 4) | inferred |
| 126 | 0x61c78c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb9, 4) | inferred |
| 127 | 0x61c78c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb9, 4) | inferred |
| 128 | 0x61c78c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4) | inferred |
| 129 | 0x61c78c | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0xb9, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0xb9, 4) | inferred |
| 130 | 0x61c78c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0xb9, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0xb9, 4) | inferred |
| 131 | 0x61c78c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb9, 4) | inferred |
| 132 | 0x61c78c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xb9, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xb9, 4) | inferred |
| 133 | 0x61c78c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xb9, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xb9, 4) | inferred |
| 134 | 0x61c78c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb9, 4) | inferred |
| 135 | 0x61c78c | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0xb9, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0xb9, 4) | inferred |
| 136 | 0x61c78c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 137 | 0x61c78c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 138 | 0x61c790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x61c790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 140 | 0x61c794 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x61c794 | if ((unique, 0x31300, 1)) goto (ram, 0x61c860, 1) |  | (ram, 0x61c860, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x61c794 | (unique, 0x10000845, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000845, 4) | (ram, 0xd9b328, 4) | inferred |
| 143 | 0x61c794 | (unique, 0x10000865, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000865, 4) | (ram, 0xd9b32c, 4) | inferred |
| 144 | 0x61c798 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x35, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x35, 4) | exact |
| 145 | 0x61c798 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 146 | 0x61c798 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 147 | 0x61c798 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 148 | 0x61c798 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 149 | 0x61c798 | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | inferred |
| 150 | 0x61c798 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 151 | 0x61c798 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 152 | 0x61c798 | (ram, 0xcbb688, 4) = phi((ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | inferred |
| 153 | 0x61c798 | (ram, 0xcbb68c, 4) = phi((ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | inferred |
| 154 | 0x61c798 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 155 | 0x61c798 | (ram, 0xd1fa28, 8) = phi((ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8) | inferred |
| 156 | 0x61c798 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 157 | 0x61c798 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 158 | 0x61c7a0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xd, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xd, 4) | inferred |
| 159 | 0x61c7a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x61c860, 1) |  | (ram, 0x61c860, 1), (unique, 0x1d00, 1) | inferred |
| 160 | 0x61c7a0 | (unique, 0x10000849, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000849, 4) | (ram, 0xd9b328, 4) | inferred |
| 161 | 0x61c7a0 | (unique, 0x10000869, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000869, 4) | (ram, 0xd9b32c, 4) | inferred |
| 162 | 0x61c7a8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 163 | 0x61c7a8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 164 | 0x61c7a8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 165 | 0x61c7b0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1005, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1005, 4) | inferred |
| 166 | 0x61c7b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 167 | 0x61c7b4 | if ((unique, 0x31500, 1)) goto (ram, 0x61c860, 1) |  | (ram, 0x61c860, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x61c7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x61c7b8 | (unique, 0x100003f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x61c7b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f7, 8), (const, 0x54c, 8) | inferred |
| 171 | 0x61c7bc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 172 | 0x61c7c0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3b, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3b, 4) | inferred |
| 173 | 0x61c7c4 | if ((register, 0x108, 1)) goto (ram, 0x61c860, 1) |  | (ram, 0x61c860, 1), (register, 0x108, 1) | inferred |
| 174 | 0x61c7c8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x25, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x25, 4) | exact |
| 175 | 0x61c7cc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 176 | 0x61c7d0 | if ((register, 0x105, 1)) goto (ram, 0x61c7e0, 1) |  | (ram, 0x61c7e0, 1), (register, 0x105, 1) | inferred |
| 177 | 0x61c7d4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x16, 4) | exact |
| 178 | 0x61c7dc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xc, 4) | inferred |
| 179 | 0x61c7dc | if ((unique, 0x1d00, 1)) goto (ram, 0x61c860, 1) |  | (ram, 0x61c860, 1), (unique, 0x1d00, 1) | inferred |
| 180 | 0x61c7e4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x35, 4) | inferred |
| 181 | 0x61c7ec | (register, 0x108, 1) = int_equal((ram, 0xcba92e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcba92e, 1), (const, 0x0, 1) | inferred |
| 182 | 0x61c7f4 | (unique, 0x10000272, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000272, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 183 | 0x61c7f8 | if ((unique, 0x1000062a, 1)) goto (ram, 0x61c864, 1) |  | (ram, 0x61c864, 1), (unique, 0x1000062a, 1) | inferred |
| 184 | 0x61c7f8 | (unique, 0x1000062a, 1) = bool_negate((unique, 0x1000077b, 1)) | (unique, 0x1000062a, 1) | (unique, 0x1000077b, 1) | inferred |
| 185 | 0x61c7f8 | (unique, 0x100005fa, 1) = phi((unique, 0x10000272, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a, 1), (unique, 0x1000075a, 1)) | (unique, 0x100005fa, 1) | (unique, 0x10000272, 1), (unique, 0x1000075a, 1), (unique, 0x100007... | inferred |
| 186 | 0x61c7f8 | (unique, 0x100005fb, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x1000074a, 4), (unique, 0x1000074a, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x100005fb, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x1000074a, 4), (unique, 0... | inferred |
| 187 | 0x61c7f8 | (unique, 0x100005ff, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x1000074e, 4), (unique, 0x1000074e, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x100005ff, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x1000074e, 4), (unique, 0... | inferred |
| 188 | 0x61c7f8 | (unique, 0x10000603, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x10000752, 4), (unique, 0x10000752, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000603, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x10000752, 4), (unique, 0... | inferred |
| 189 | 0x61c7f8 | (unique, 0x10000607, 4) = phi((stack, 0xffffffffffffff7c, 4), (unique, 0x10000756, 4), (unique, 0x10000756, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000607, 4) | (stack, 0xffffffffffffff7c, 4), (unique, 0x10000756, 4), (unique, 0... | inferred |
| 190 | 0x61c7f8 | (unique, 0x1000060b, 4) = phi((ram, 0xaff3b8, 4), (unique, 0x1000075c, 4), (unique, 0x1000075c, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (unique, 0x1000060b, 4) | (ram, 0xaff3b8, 4), (unique, 0x1000075c, 4), (unique, 0x1000075c, 4... | inferred |
| 191 | 0x61c7f8 | (unique, 0x1000060f, 1) = phi((ram, 0xcba92e, 1), (unique, 0x10000760, 1), (unique, 0x10000760, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (unique, 0x1000060f, 1) | (ram, 0xcba92e, 1), (unique, 0x10000760, 1), (unique, 0x10000760, 1... | inferred |
| 192 | 0x61c7f8 | (unique, 0x10000610, 1) = phi((ram, 0xcba92f, 1), (unique, 0x10000761, 1), (unique, 0x10000761, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000610, 1) | (ram, 0xcba92f, 1), (unique, 0x10000761, 1), (unique, 0x10000761, 1... | inferred |
| 193 | 0x61c7f8 | (unique, 0x10000611, 4) = phi((ram, 0xcbb688, 4), (unique, 0x10000762, 4), (unique, 0x10000762, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (unique, 0x10000611, 4) | (ram, 0xcbb688, 4), (unique, 0x10000762, 4), (unique, 0x10000762, 4... | inferred |
| 194 | 0x61c7f8 | (unique, 0x10000615, 4) = phi((ram, 0xcbb68c, 4), (unique, 0x10000766, 4), (unique, 0x10000766, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (unique, 0x10000615, 4) | (ram, 0xcbb68c, 4), (unique, 0x10000766, 4), (unique, 0x10000766, 4... | inferred |
| 195 | 0x61c7f8 | (unique, 0x10000619, 1) = phi((ram, 0xcdcae8, 1), (unique, 0x1000076a, 1), (unique, 0x1000076a, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000619, 1) | (ram, 0xcdcae8, 1), (unique, 0x1000076a, 1), (unique, 0x1000076a, 1... | inferred |
| 196 | 0x61c7f8 | (unique, 0x1000061a, 8) = phi((ram, 0xd1fa28, 8), (unique, 0x1000076b, 8), (unique, 0x1000076b, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)) | (unique, 0x1000061a, 8) | (ram, 0xd1fa28, 8), (unique, 0x1000076b, 8), (unique, 0x1000076b, 8... | inferred |
| 197 | 0x61c7f8 | (unique, 0x10000622, 4) = phi((unique, 0x10000849, 4), (unique, 0x1000083d, 4), (unique, 0x1000083d, 4), (unique, 0x10000845, 4), (unique, 0x10000849, 4), (unique, 0x10000849, 4), (unique, 0x10000849, 4), (unique, 0x10000849, 4)) | (unique, 0x10000622, 4) | (unique, 0x10000849, 4), (unique, 0x1000083d, 4), (unique, 0x100008... | inferred |
| 198 | 0x61c7f8 | (unique, 0x10000626, 4) = phi((unique, 0x10000869, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (unique, 0x10000865, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4)) | (unique, 0x10000626, 4) | (unique, 0x10000869, 4), (unique, 0x1000085d, 4), (unique, 0x100008... | inferred |
| 199 | 0x61c800 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 200 | 0x61c804 | if ((register, 0x108, 1)) goto (ram, 0x61c740, 1) |  | (ram, 0x61c740, 1), (register, 0x108, 1) | inferred |
| 201 | 0x61c810 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 202 | 0x61c810 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x84f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x84f, 4) | inferred |
| 203 | 0x61c810 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x84f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x84f, 4) | inferred |
| 204 | 0x61c810 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x84f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x84f, 4) | inferred |
| 205 | 0x61c810 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x84f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x84f, 4) | inferred |
| 206 | 0x61c810 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x84f, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x84f, 4) | inferred |
| 207 | 0x61c810 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x84f, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x84f, 4) | inferred |
| 208 | 0x61c810 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x84f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x84f, 4) | inferred |
| 209 | 0x61c810 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x84f, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x84f, 4) | inferred |
| 210 | 0x61c810 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x84f, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x84f, 4) | inferred |
| 211 | 0x61c810 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x84f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x84f, 4) | inferred |
| 212 | 0x61c810 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x84f, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x84f, 4) | inferred |
| 213 | 0x61c810 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x84f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x84f, 4) | inferred |
| 214 | 0x61c810 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x84f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x84f, 4) | inferred |
| 215 | 0x61c814 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x61c814 | if ((unique, 0x31600, 1)) goto (ram, 0x61cf48, 1) |  | (ram, 0x61cf48, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x61c820 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 218 | 0x61c820 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x856, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x856, 4) | inferred |
| 219 | 0x61c820 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x856, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x856, 4) | inferred |
| 220 | 0x61c820 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x856, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x856, 4) | inferred |
| 221 | 0x61c820 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x856, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x856, 4) | inferred |
| 222 | 0x61c820 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x856, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x856, 4) | inferred |
| 223 | 0x61c820 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x856, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x856, 4) | inferred |
| 224 | 0x61c820 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x856, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x856, 4) | inferred |
| 225 | 0x61c820 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x856, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x856, 4) | inferred |
| 226 | 0x61c820 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x856, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x856, 4) | inferred |
| 227 | 0x61c820 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x856, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x856, 4) | inferred |
| 228 | 0x61c820 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x856, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x856, 4) | inferred |
| 229 | 0x61c820 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x856, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x856, 4) | inferred |
| 230 | 0x61c820 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x856, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x856, 4) | inferred |
| 231 | 0x61c824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x61c824 | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x61c824 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 234 | 0x61c824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e8, 8), (const, 0x32, 8) | inferred |
| 235 | 0x61c828 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x208, 2) | inferred |
| 236 | 0x61c82c | if ((register, 0x108, 1)) goto (ram, 0x61c850, 1) |  | (ram, 0x61c850, 1), (register, 0x108, 1) | inferred |
| 237 | 0x61c838 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 238 | 0x61c838 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x869, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x869, 4) | inferred |
| 239 | 0x61c838 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x869, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x869, 4) | inferred |
| 240 | 0x61c838 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x869, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x869, 4) | inferred |
| 241 | 0x61c838 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x869, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x869, 4) | inferred |
| 242 | 0x61c838 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x869, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x869, 4) | inferred |
| 243 | 0x61c838 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x869, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x869, 4) | inferred |
| 244 | 0x61c838 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x869, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x869, 4) | inferred |
| 245 | 0x61c838 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x869, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x869, 4) | inferred |
| 246 | 0x61c838 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x869, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x869, 4) | inferred |
| 247 | 0x61c838 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x869, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x869, 4) | inferred |
| 248 | 0x61c838 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x869, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x869, 4) | inferred |
| 249 | 0x61c838 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x869, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x869, 4) | inferred |
| 250 | 0x61c838 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x869, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x869, 4) | inferred |
| 251 | 0x61c83c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x61c83c | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x61c83c | (unique, 0x100006f8, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 254 | 0x61c83c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f8, 8), (const, 0x32, 8) | inferred |
| 255 | 0x61c840 | (unique, 0x100002bc, 1) = copy((const, 0x0, 1)) | (unique, 0x100002bc, 1) | (const, 0x0, 1) | inferred |
| 256 | 0x61c844 | (unique, 0x1000029e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000029e, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x61c848 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1a9, 2) | inferred |
| 258 | 0x61c84c | if ((register, 0x108, 1)) goto (ram, 0x61c768, 1) |  | (ram, 0x61c768, 1), (register, 0x108, 1) | inferred |
| 259 | 0x61c850 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 260 | 0x61c850 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 261 | 0x61c850 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 262 | 0x61c850 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 263 | 0x61c850 | (unique, 0x10000299, 1) = copy((const, 0x0, 1)) | (unique, 0x10000299, 1) | (const, 0x0, 1) | inferred |
| 264 | 0x61c850 | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | inferred |
| 265 | 0x61c850 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 266 | 0x61c850 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 267 | 0x61c850 | (ram, 0xcbb688, 4) = phi((ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | inferred |
| 268 | 0x61c850 | (ram, 0xcbb68c, 4) = phi((ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | inferred |
| 269 | 0x61c850 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 270 | 0x61c850 | (ram, 0xd1fa28, 8) = phi((ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8) | inferred |
| 271 | 0x61c850 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 272 | 0x61c850 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 273 | 0x61c854 | (unique, 0x100002ba, 1) = copy((const, 0x1, 1)) | (unique, 0x100002ba, 1) | (const, 0x1, 1) | inferred |
| 274 | 0x61c858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x61c858 | (unique, 0x10000427, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 276 | 0x61c858 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000427, 8), (const, 0x8e0, 8) | inferred |
| 277 | 0x61c870 | (register, 0x108, 1) = int_notequal((unique, 0x1000060b, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000060b, 4), (const, 0x0, 4) | inferred |
| 278 | 0x61c878 | (unique, 0x5a100, 1) = int_or((unique, 0x100005fa, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x100005fa, 1), (register, 0x108, 1) | inferred |
| 279 | 0x61c87c | (unique, 0x10000293, 1) = bool_negate((unique, 0x1000088a, 1)) | (unique, 0x10000293, 1) | (unique, 0x1000088a, 1) | inferred |
| 280 | 0x61c87c | (unique, 0x1000088a, 1) = cast((unique, 0x5a100, 1)) | (unique, 0x1000088a, 1) | (unique, 0x5a100, 1) | inferred |
| 281 | 0x61c880 | if ((unique, 0x10000293, 1)) goto (ram, 0x61cf20, 1) |  | (ram, 0x61cf20, 1), (unique, 0x10000293, 1) | inferred |
| 282 | 0x61c89c | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 283 | 0x61c89c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100005fb, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100005fb, 4), (const, 0x13e, 4) | inferred |
| 284 | 0x61c89c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100005ff, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100005ff, 4), (const, 0x13e, 4) | inferred |
| 285 | 0x61c89c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000603, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000603, 4), (const, 0x13e, 4) | inferred |
| 286 | 0x61c89c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000607, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000607, 4), (const, 0x13e, 4) | inferred |
| 287 | 0x61c89c | (ram, 0xaff3b8, 4) = indirect((unique, 0x1000060b, 4), (const, 0x13e, 4)) | (ram, 0xaff3b8, 4) | (unique, 0x1000060b, 4), (const, 0x13e, 4) | inferred |
| 288 | 0x61c89c | (ram, 0xcba92e, 1) = indirect((unique, 0x1000060f, 1), (const, 0x13e, 4)) | (ram, 0xcba92e, 1) | (unique, 0x1000060f, 1), (const, 0x13e, 4) | inferred |
| 289 | 0x61c89c | (ram, 0xcba92f, 1) = indirect((unique, 0x10000610, 1), (const, 0x13e, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10000610, 1), (const, 0x13e, 4) | inferred |
| 290 | 0x61c89c | (ram, 0xcbb688, 4) = indirect((unique, 0x10000611, 4), (const, 0x13e, 4)) | (ram, 0xcbb688, 4) | (unique, 0x10000611, 4), (const, 0x13e, 4) | inferred |
| 291 | 0x61c89c | (ram, 0xcbb68c, 4) = indirect((unique, 0x10000615, 4), (const, 0x13e, 4)) | (ram, 0xcbb68c, 4) | (unique, 0x10000615, 4), (const, 0x13e, 4) | inferred |
| 292 | 0x61c89c | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000619, 1), (const, 0x13e, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000619, 1), (const, 0x13e, 4) | inferred |
| 293 | 0x61c89c | (ram, 0xd1fa28, 8) = indirect((unique, 0x1000061a, 8), (const, 0x13e, 4)) | (ram, 0xd1fa28, 8) | (unique, 0x1000061a, 8), (const, 0x13e, 4) | inferred |
| 294 | 0x61c89c | (ram, 0xd9b328, 4) = indirect((unique, 0x10000831, 4), (const, 0x13e, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000831, 4), (const, 0x13e, 4) | inferred |
| 295 | 0x61c89c | (ram, 0xd9b32c, 4) = indirect((unique, 0x10000835, 4), (const, 0x13e, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x10000835, 4), (const, 0x13e, 4) | inferred |
| 296 | 0x61c89c | (unique, 0x10000831, 4) = copy((unique, 0x10000622, 4)) | (unique, 0x10000831, 4) | (unique, 0x10000622, 4) | inferred |
| 297 | 0x61c89c | (unique, 0x10000835, 4) = copy((unique, 0x10000626, 4)) | (unique, 0x10000835, 4) | (unique, 0x10000626, 4) | inferred |
| 298 | 0x61c8a8 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 299 | 0x61c8a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x142, 4) | inferred |
| 300 | 0x61c8a8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x142, 4) | inferred |
| 301 | 0x61c8a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x142, 4) | inferred |
| 302 | 0x61c8a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x142, 4) | inferred |
| 303 | 0x61c8a8 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x142, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x142, 4) | inferred |
| 304 | 0x61c8a8 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x142, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x142, 4) | inferred |
| 305 | 0x61c8a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x142, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x142, 4) | inferred |
| 306 | 0x61c8a8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x142, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x142, 4) | inferred |
| 307 | 0x61c8a8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x142, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x142, 4) | inferred |
| 308 | 0x61c8a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x142, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x142, 4) | inferred |
| 309 | 0x61c8a8 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x142, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x142, 4) | inferred |
| 310 | 0x61c8a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x142, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x142, 4) | inferred |
| 311 | 0x61c8a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x142, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x142, 4) | inferred |
| 312 | 0x61c8ac | if ((unique, 0x100005fa, 1)) goto (ram, 0x61ca4c, 1) |  | (ram, 0x61ca4c, 1), (unique, 0x100005fa, 1) | inferred |
| 313 | 0x61c8ac | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 314 | 0x61c8b0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x35, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x35, 4) | exact |
| 315 | 0x61c8b8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xd, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xd, 4) | inferred |
| 316 | 0x61c8b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x61ca4c, 1) |  | (ram, 0x61ca4c, 1), (unique, 0x1d00, 1) | inferred |
| 317 | 0x61c8c0 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 318 | 0x61c8c0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 319 | 0x61c8c0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 320 | 0x61c8c8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1005, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1005, 4) | inferred |
| 321 | 0x61c8cc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 322 | 0x61c8cc | if ((unique, 0x31500, 1)) goto (ram, 0x61ca4c, 1) |  | (ram, 0x61ca4c, 1), (unique, 0x31500, 1) | inferred |
| 323 | 0x61c8ec | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 324 | 0x61c8f4 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 325 | 0x61c8f8 | (register, 0x5160, 4) = float_mult((ram, 0xcbb688, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (ram, 0xcbb688, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x61c8fc | (register, 0x5140, 4) = float_mult((ram, 0xcbb68c, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (ram, 0xcbb68c, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x61c900 | (register, 0x5000, 4) = (ram, 0x319a20, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x319a20, 8), (register, 0x40a0, 8) | inferred |
| 328 | 0x61c900 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x192, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x192, 4) | inferred |
| 329 | 0x61c900 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x192, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x192, 4) | inferred |
| 330 | 0x61c900 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x192, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x192, 4) | inferred |
| 331 | 0x61c900 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x192, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x192, 4) | inferred |
| 332 | 0x61c900 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x192, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x192, 4) | inferred |
| 333 | 0x61c900 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x192, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x192, 4) | inferred |
| 334 | 0x61c900 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x192, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x192, 4) | inferred |
| 335 | 0x61c900 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x192, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x192, 4) | inferred |
| 336 | 0x61c900 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x192, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x192, 4) | inferred |
| 337 | 0x61c910 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 338 | 0x61c914 | if ((register, 0x101, 1)) goto (ram, 0x61c95c, 1) |  | (ram, 0x61c95c, 1), (register, 0x101, 1) | inferred |
| 339 | 0x61c920 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0xbf800000, 4) | inferred |
| 340 | 0x61c924 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0xbf800000, 4) | inferred |
| 341 | 0x61c928 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 342 | 0x61c92c | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x3f800000, 4) | inferred |
| 343 | 0x61c930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 344 | 0x61c94c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 345 | 0x61c94c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5040, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4), (const, 0x1e5, 4) | inferred |
| 346 | 0x61c94c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x1e5, 4) | inferred |
| 347 | 0x61c94c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5060, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5060, 4), (const, 0x1e5, 4) | inferred |
| 348 | 0x61c94c | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0x1e5, 4) | inferred |
| 349 | 0x61c94c | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x1e5, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x1e5, 4) | inferred |
| 350 | 0x61c94c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1e5, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1e5, 4) | inferred |
| 351 | 0x61c94c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e5, 4) | inferred |
| 352 | 0x61c94c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x1e5, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x1e5, 4) | inferred |
| 353 | 0x61c94c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x1e5, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x1e5, 4) | inferred |
| 354 | 0x61c94c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e5, 4) | inferred |
| 355 | 0x61c94c | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x1e5, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x1e5, 4) | inferred |
| 356 | 0x61c94c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e5, 4) | inferred |
| 357 | 0x61c94c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e5, 4) | inferred |
| 358 | 0x61c950 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 359 | 0x61c954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 360 | 0x61c958 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 361 | 0x61c958 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4) | inferred |
| 362 | 0x61c958 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4) | inferred |
| 363 | 0x61c958 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4) | inferred |
| 364 | 0x61c958 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f5, 4) | inferred |
| 365 | 0x61c958 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x1f5, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x1f5, 4) | inferred |
| 366 | 0x61c958 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1f5, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1f5, 4) | inferred |
| 367 | 0x61c958 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f5, 4) | inferred |
| 368 | 0x61c958 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x1f5, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x1f5, 4) | inferred |
| 369 | 0x61c958 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x1f5, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x1f5, 4) | inferred |
| 370 | 0x61c958 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f5, 4) | inferred |
| 371 | 0x61c958 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x1f5, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x1f5, 4) | inferred |
| 372 | 0x61c958 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f5, 4) | inferred |
| 373 | 0x61c958 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f5, 4) | inferred |
| 374 | 0x61c95c | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | inferred |
| 375 | 0x61c95c | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 376 | 0x61c95c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 377 | 0x61c95c | (ram, 0xcbb688, 4) = phi((ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | inferred |
| 378 | 0x61c95c | (ram, 0xcbb68c, 4) = phi((ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | inferred |
| 379 | 0x61c95c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 380 | 0x61c95c | (ram, 0xd1fa28, 8) = phi((ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (ram, 0xd1fa28, 8) | inferred |
| 381 | 0x61c95c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 382 | 0x61c95c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 383 | 0x61c970 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 384 | 0x61c974 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 385 | 0x61c978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 386 | 0x61c97c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 387 | 0x61c980 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x61c984 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 389 | 0x61c988 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x61c98c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 391 | 0x61c990 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 392 | 0x61c994 | (register, 0x5160, 4) = float_sub((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 393 | 0x61c998 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 394 | 0x61c99c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 395 | 0x61c9b8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 396 | 0x61c9b8 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100007b5, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100007b5, 4), (const, 0x25d, 4) | inferred |
| 397 | 0x61c9b8 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100007dd, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100007dd, 4), (const, 0x25d, 4) | inferred |
| 398 | 0x61c9b8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100007f9, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100007f9, 4), (const, 0x25d, 4) | inferred |
| 399 | 0x61c9b8 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x1000081d, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x1000081d, 4), (const, 0x25d, 4) | inferred |
| 400 | 0x61c9b8 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x25d, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x25d, 4) | inferred |
| 401 | 0x61c9b8 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x25d, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x25d, 4) | inferred |
| 402 | 0x61c9b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x25d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x25d, 4) | inferred |
| 403 | 0x61c9b8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x25d, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x25d, 4) | inferred |
| 404 | 0x61c9b8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x25d, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x25d, 4) | inferred |
| 405 | 0x61c9b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25d, 4) | inferred |
| 406 | 0x61c9b8 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x25d, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x25d, 4) | inferred |
| 407 | 0x61c9b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25d, 4) | inferred |
| 408 | 0x61c9b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25d, 4) | inferred |
| 409 | 0x61c9b8 | (unique, 0x100007b5, 4) = copy((register, 0x5140, 4)) | (unique, 0x100007b5, 4) | (register, 0x5140, 4) | inferred |
| 410 | 0x61c9b8 | (unique, 0x100007dd, 4) = copy((register, 0x5120, 4)) | (unique, 0x100007dd, 4) | (register, 0x5120, 4) | inferred |
| 411 | 0x61c9b8 | (unique, 0x100007f9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100007f9, 4) | (register, 0x5100, 4) | inferred |
| 412 | 0x61c9b8 | (unique, 0x1000081d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000081d, 4) | (register, 0x5160, 4) | inferred |
| 413 | 0x61c9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 414 | 0x61c9c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 415 | 0x61c9d4 | (ram, 0x32d540, 8)((unique, 0x100002ff, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x100002ff, 8), (unique, 0x23700, 8), ... | inferred |
| 416 | 0x61c9d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x278, 4) | inferred |
| 417 | 0x61c9d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x278, 4) | inferred |
| 418 | 0x61c9d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x278, 4) | inferred |
| 419 | 0x61c9d4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x278, 4) | inferred |
| 420 | 0x61c9d4 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x278, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x278, 4) | inferred |
| 421 | 0x61c9d4 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x278, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x278, 4) | inferred |
| 422 | 0x61c9d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x278, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x278, 4) | inferred |
| 423 | 0x61c9d4 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x278, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x278, 4) | inferred |
| 424 | 0x61c9d4 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x278, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x278, 4) | inferred |
| 425 | 0x61c9d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x278, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x278, 4) | inferred |
| 426 | 0x61c9d4 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x278, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x278, 4) | inferred |
| 427 | 0x61c9d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x278, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x278, 4) | inferred |
| 428 | 0x61c9d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x278, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x278, 4) | inferred |
| 429 | 0x61c9d4 | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 430 | 0x61c9d4 | (unique, 0x100002ff, 8) = ptradd((unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 431 | 0x61c9d8 | (register, 0x51a0, 4) = float_add((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x51a0, 4) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 432 | 0x61c9dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 433 | 0x61c9f8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 434 | 0x61c9f8 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100007b9, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100007b9, 4), (const, 0x29a, 4) | inferred |
| 435 | 0x61c9f8 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100007e1, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100007e1, 4), (const, 0x29a, 4) | inferred |
| 436 | 0x61c9f8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100007fd, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100007fd, 4), (const, 0x29a, 4) | inferred |
| 437 | 0x61c9f8 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000821, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000821, 4), (const, 0x29a, 4) | inferred |
| 438 | 0x61c9f8 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x29a, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x29a, 4) | inferred |
| 439 | 0x61c9f8 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x29a, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x29a, 4) | inferred |
| 440 | 0x61c9f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x29a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x29a, 4) | inferred |
| 441 | 0x61c9f8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x29a, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x29a, 4) | inferred |
| 442 | 0x61c9f8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x29a, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x29a, 4) | inferred |
| 443 | 0x61c9f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29a, 4) | inferred |
| 444 | 0x61c9f8 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x29a, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x29a, 4) | inferred |
| 445 | 0x61c9f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29a, 4) | inferred |
| 446 | 0x61c9f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29a, 4) | inferred |
| 447 | 0x61c9f8 | (unique, 0x100007b9, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100007b9, 4) | (register, 0x51a0, 4) | inferred |
| 448 | 0x61c9f8 | (unique, 0x100007e1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100007e1, 4) | (register, 0x5120, 4) | inferred |
| 449 | 0x61c9f8 | (unique, 0x100007fd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100007fd, 4) | (register, 0x5100, 4) | inferred |
| 450 | 0x61c9f8 | (unique, 0x10000821, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000821, 4) | (register, 0x5160, 4) | inferred |
| 451 | 0x61c9fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 452 | 0x61ca00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 453 | 0x61ca08 | (ram, 0x32d540, 8)((unique, 0x1000030f, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x1000030f, 8), (unique, 0x23700, 8), ... | inferred |
| 454 | 0x61ca08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2ab, 4) | inferred |
| 455 | 0x61ca08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2ab, 4) | inferred |
| 456 | 0x61ca08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ab, 4) | inferred |
| 457 | 0x61ca08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2ab, 4) | inferred |
| 458 | 0x61ca08 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x2ab, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x2ab, 4) | inferred |
| 459 | 0x61ca08 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x2ab, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x2ab, 4) | inferred |
| 460 | 0x61ca08 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2ab, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2ab, 4) | inferred |
| 461 | 0x61ca08 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x2ab, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x2ab, 4) | inferred |
| 462 | 0x61ca08 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x2ab, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x2ab, 4) | inferred |
| 463 | 0x61ca08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ab, 4) | inferred |
| 464 | 0x61ca08 | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x2ab, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x2ab, 4) | inferred |
| 465 | 0x61ca08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ab, 4) | inferred |
| 466 | 0x61ca08 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ab, 4) | inferred |
| 467 | 0x61ca08 | (unique, 0x10000307, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000307, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 468 | 0x61ca08 | (unique, 0x1000030f, 8) = ptradd((unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 469 | 0x61ca0c | (register, 0x5160, 4) = float_add((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 470 | 0x61ca10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 471 | 0x61ca2c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 472 | 0x61ca2c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100007bd, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100007bd, 4), (const, 0x2cd, 4) | inferred |
| 473 | 0x61ca2c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100007e5, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100007e5, 4), (const, 0x2cd, 4) | inferred |
| 474 | 0x61ca2c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000801, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000801, 4), (const, 0x2cd, 4) | inferred |
| 475 | 0x61ca2c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000825, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000825, 4), (const, 0x2cd, 4) | inferred |
| 476 | 0x61ca2c | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x2cd, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x2cd, 4) | inferred |
| 477 | 0x61ca2c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x2cd, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x2cd, 4) | inferred |
| 478 | 0x61ca2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2cd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2cd, 4) | inferred |
| 479 | 0x61ca2c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x2cd, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x2cd, 4) | inferred |
| 480 | 0x61ca2c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x2cd, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x2cd, 4) | inferred |
| 481 | 0x61ca2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2cd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2cd, 4) | inferred |
| 482 | 0x61ca2c | (ram, 0xd1fa28, 8) = indirect((ram, 0xd1fa28, 8), (const, 0x2cd, 4)) | (ram, 0xd1fa28, 8) | (ram, 0xd1fa28, 8), (const, 0x2cd, 4) | inferred |
| 483 | 0x61ca2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2cd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2cd, 4) | inferred |
| 484 | 0x61ca2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2cd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2cd, 4) | inferred |
| 485 | 0x61ca2c | (unique, 0x100007bd, 4) = copy((register, 0x5140, 4)) | (unique, 0x100007bd, 4) | (register, 0x5140, 4) | inferred |
| 486 | 0x61ca2c | (unique, 0x100007e5, 4) = copy((register, 0x5120, 4)) | (unique, 0x100007e5, 4) | (register, 0x5120, 4) | inferred |
| 487 | 0x61ca2c | (unique, 0x10000801, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000801, 4) | (register, 0x5100, 4) | inferred |
| 488 | 0x61ca2c | (unique, 0x10000825, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000825, 4) | (register, 0x5160, 4) | inferred |
| 489 | 0x61ca30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 490 | 0x61ca34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 491 | 0x61ca3c | (ram, 0x32d540, 8)((unique, 0x1000031f, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x1000031f, 8), (unique, 0x23700, 8), ... | inferred |
| 492 | 0x61ca3c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2de, 4) | inferred |
| 493 | 0x61ca3c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2de, 4) | inferred |
| 494 | 0x61ca3c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2de, 4) | inferred |
| 495 | 0x61ca3c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2de, 4) | inferred |
| 496 | 0x61ca3c | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x2de, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x2de, 4) | inferred |
| 497 | 0x61ca3c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x2de, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x2de, 4) | inferred |
| 498 | 0x61ca3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2de, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2de, 4) | inferred |
| 499 | 0x61ca3c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x2de, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x2de, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x61c694\n0x61c6dc"]
    BB1["Block 1\n0x61cf20\n0x61cf44"]
    BB2["Block 2\n0x61c6e0\n0x61c710"]
    BB3["Block 3\n0x61c714\n0x61c72c"]
    BB4["Block 4\n0x61c730\n0x61c73c"]
    BB5["Block 5\n0x61c800\n0x61c804"]
    BB6["Block 6\n0x61c740\n0x61c748"]
    BB7["Block 7\n0x61c74c\n0x61c760"]
    BB8["Block 8\n0x61c764\n0x61c764"]
    BB9["Block 9\n0x61c808\n0x61c814"]
    BB10["Block 10\n0x61c818\n0x61c82c"]
    BB11["Block 11\n0x61c830\n0x61c84c"]
    BB12["Block 12\n0x61c850\n0x61c85c"]
    BB13["Block 13\n0x61c768\n0x61c76c"]
    BB14["Block 14\n0x61cf48\n0x61cf54"]
    BB15["Block 15\n0x61cf54\n0x61cf54"]
    BB16["Block 16\n0x61c770\n0x61c778"]
    BB17["Block 17\n0x61c77c\n0x61c784"]
    BB18["Block 18\n0x61c788\n0x61c794"]
    BB19["Block 19\n0x61c798\n0x61c7a0"]
    BB20["Block 20\n0x61c7a4\n0x61c7b4"]
    BB21["Block 21\n0x61c7b8\n0x61c7c4"]
    BB22["Block 22\n0x61c7c8\n0x61c7d0"]
    BB23["Block 23\n0x61c7d4\n0x61c7dc"]
    BB24["Block 24\n0x61c7e0\n0x61c7f8"]
    BB25["Block 25\n0x61c7f8\n0x61c7f8"]
    BB26["Block 26\n0x61c864\n0x61c880"]
    BB27["Block 27\n0x61cf20\n0x61cf44"]
    BB28["Block 28\n0x61c884\n0x61c8ac"]
    BB29["Block 29\n0x61c8b0\n0x61c8b8"]
    BB30["Block 30\n0x61c8bc\n0x61c8cc"]
    BB31["Block 31\n0x61ca4c\n0x61ca6c"]
    BB32["Block 32\n0x61cdd4\n0x61cdd8"]
    BB33["Block 33\n0x61cddc\n0x61cdec"]
    BB34["Block 34\n0x61cdf0\n0x61cecc"]
    BB35["Block 35\n0x61ca70\n0x61ca88"]
    BB36["Block 36\n0x61ca88\n0x61ca88"]
    BB37["Block 37\n0x61ca88\n0x61ca94"]
    BB38["Block 38\n0x61ca98\n0x61ca9c"]
    BB39["Block 39\n0x61caa0\n0x61caa4"]
    BB40["Block 40\n0x61caa8\n0x61cabc"]
    BB41["Block 41\n0x61cac0\n0x61cac8"]
    BB42["Block 42\n0x61cacc\n0x61caf8"]
    BB43["Block 43\n0x61caf8\n0x61caf8"]
    BB44["Block 44\n0x61cafc\n0x61cb34"]
    BB45["Block 45\n0x61cb34\n0x61cb34"]
    BB46["Block 46\n0x61cb34\n0x61cb4c"]
    BB47["Block 47\n0x61cf5c\n0x61cf60"]
    BB48["Block 48\n0x61cf64\n0x61cf7c"]
    BB49["Block 49\n0x61cf80\n0x61cfc4"]
    BB50["Block 50\n0x61cb4c\n0x61cb4c"]
    BB51["Block 51\n0x61cb50\n0x61cb54"]
    BB52["Block 52\n0x61cb58\n0x61cc5c"]
    BB53["Block 53\n0x61cc60\n0x61cdd0"]
    BB54["Block 54\n0x61c8d0\n0x61c914"]
    BB55["Block 55\n0x61c918\n0x61c958"]
    BB56["Block 56\n0x61c95c\n0x61ca48"]
    BB57["Block 57\n0x61ced0\n0x61cef8"]
    BB58["Block 58\n0x61cefc\n0x61cf44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB54
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB57
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB58
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB50
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB58
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB58
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB58
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c694 | 0x61c6dc | 0 | 2 |
| 1 | 0x61cf20 | 0x61cf44 | 1 | 0 |
| 2 | 0x61c6e0 | 0x61c710 | 1 | 2 |
| 3 | 0x61c714 | 0x61c72c | 1 | 2 |
| 4 | 0x61c730 | 0x61c73c | 1 | 1 |
| 5 | 0x61c800 | 0x61c804 | 1 | 2 |
| 6 | 0x61c740 | 0x61c748 | 3 | 2 |
| 7 | 0x61c74c | 0x61c760 | 1 | 2 |
| 8 | 0x61c764 | 0x61c764 | 1 | 1 |
| 9 | 0x61c808 | 0x61c814 | 1 | 2 |
| 10 | 0x61c818 | 0x61c82c | 1 | 2 |
| 11 | 0x61c830 | 0x61c84c | 1 | 2 |
| 12 | 0x61c850 | 0x61c85c | 2 | 1 |
| 13 | 0x61c768 | 0x61c76c | 4 | 1 |
| 14 | 0x61cf48 | 0x61cf54 | 1 | 1 |
| 15 | 0x61cf54 | 0x61cf54 | 3 | 2 |
| 16 | 0x61c770 | 0x61c778 | 1 | 2 |
| 17 | 0x61c77c | 0x61c784 | 1 | 2 |
| 18 | 0x61c788 | 0x61c794 | 1 | 2 |
| 19 | 0x61c798 | 0x61c7a0 | 2 | 2 |
| 20 | 0x61c7a4 | 0x61c7b4 | 1 | 2 |
| 21 | 0x61c7b8 | 0x61c7c4 | 1 | 2 |
| 22 | 0x61c7c8 | 0x61c7d0 | 1 | 2 |
| 23 | 0x61c7d4 | 0x61c7dc | 1 | 2 |
| 24 | 0x61c7e0 | 0x61c7f8 | 2 | 1 |
| 25 | 0x61c7f8 | 0x61c7f8 | 8 | 2 |
| 26 | 0x61c864 | 0x61c880 | 1 | 2 |
| 27 | 0x61cf20 | 0x61cf44 | 1 | 0 |
| 28 | 0x61c884 | 0x61c8ac | 2 | 2 |
| 29 | 0x61c8b0 | 0x61c8b8 | 1 | 2 |
| 30 | 0x61c8bc | 0x61c8cc | 1 | 2 |
| 31 | 0x61ca4c | 0x61ca6c | 3 | 2 |
| 32 | 0x61cdd4 | 0x61cdd8 | 1 | 2 |
| 33 | 0x61cddc | 0x61cdec | 1 | 2 |
| 34 | 0x61cdf0 | 0x61cecc | 1 | 1 |
| 35 | 0x61ca70 | 0x61ca88 | 3 | 2 |
| 36 | 0x61ca88 | 0x61ca88 | 1 | 1 |
| 37 | 0x61ca88 | 0x61ca94 | 2 | 2 |
| 38 | 0x61ca98 | 0x61ca9c | 1 | 2 |
| 39 | 0x61caa0 | 0x61caa4 | 1 | 2 |
| 40 | 0x61caa8 | 0x61cabc | 3 | 2 |
| 41 | 0x61cac0 | 0x61cac8 | 1 | 2 |
| 42 | 0x61cacc | 0x61caf8 | 2 | 2 |
| 43 | 0x61caf8 | 0x61caf8 | 1 | 1 |
| 44 | 0x61cafc | 0x61cb34 | 2 | 2 |
| 45 | 0x61cb34 | 0x61cb34 | 1 | 1 |
| 46 | 0x61cb34 | 0x61cb4c | 2 | 1 |
| 47 | 0x61cf5c | 0x61cf60 | 1 | 2 |
| 48 | 0x61cf64 | 0x61cf7c | 1 | 2 |
| 49 | 0x61cf80 | 0x61cfc4 | 1 | 1 |
| 50 | 0x61cb4c | 0x61cb4c | 2 | 2 |
| 51 | 0x61cb50 | 0x61cb54 | 1 | 2 |
| 52 | 0x61cb58 | 0x61cc5c | 1 | 1 |
| 53 | 0x61cc60 | 0x61cdd0 | 2 | 1 |
| 54 | 0x61c8d0 | 0x61c914 | 1 | 2 |
| 55 | 0x61c918 | 0x61c958 | 1 | 1 |
| 56 | 0x61c95c | 0x61ca48 | 2 | 1 |
| 57 | 0x61ced0 | 0x61cef8 | 2 | 1 |
| 58 | 0x61cefc | 0x61cf44 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x61c694\n0x61c6df"]
    BB1["Block 1\n0x61c6e0\n0x61c713"]
    BB2["Block 2\n0x61c714\n0x61c72f"]
    BB3["Block 3\n0x61c730\n0x61c73f"]
    BB4["Block 4\n0x61c740\n0x61c74b"]
    BB5["Block 5\n0x61c74c\n0x61c763"]
    BB6["Block 6\n0x61c764\n0x61c767"]
    BB7["Block 7\n0x61c768\n0x61c76f"]
    BB8["Block 8\n0x61c770\n0x61c77b"]
    BB9["Block 9\n0x61c77c\n0x61c787"]
    BB10["Block 10\n0x61c788\n0x61c797"]
    BB11["Block 11\n0x61c798\n0x61c7a3"]
    BB12["Block 12\n0x61c7a4\n0x61c7b7"]
    BB13["Block 13\n0x61c7b8\n0x61c7c7"]
    BB14["Block 14\n0x61c7c8\n0x61c7d3"]
    BB15["Block 15\n0x61c7d4\n0x61c7df"]
    BB16["Block 16\n0x61c7e0\n0x61c7fb"]
    BB17["Block 17\n0x61c7fc\n0x61c7ff"]
    BB18["Block 18\n0x61c800\n0x61c807"]
    BB19["Block 19\n0x61c808\n0x61c817"]
    BB20["Block 20\n0x61c818\n0x61c82f"]
    BB21["Block 21\n0x61c830\n0x61c84f"]
    BB22["Block 22\n0x61c850\n0x61c85f"]
    BB23["Block 23\n0x61c860\n0x61c863"]
    BB24["Block 24\n0x61c864\n0x61c883"]
    BB25["Block 25\n0x61c884\n0x61c8af"]
    BB26["Block 26\n0x61c8b0\n0x61c8bb"]
    BB27["Block 27\n0x61c8bc\n0x61c8cf"]
    BB28["Block 28\n0x61c8d0\n0x61c917"]
    BB29["Block 29\n0x61c918\n0x61c95b"]
    BB30["Block 30\n0x61c95c\n0x61ca4b"]
    BB31["Block 31\n0x61ca4c\n0x61ca6f"]
    BB32["Block 32\n0x61ca70\n0x61ca97"]
    BB33["Block 33\n0x61ca98\n0x61ca9f"]
    BB34["Block 34\n0x61caa0\n0x61caa7"]
    BB35["Block 35\n0x61caa8\n0x61cabf"]
    BB36["Block 36\n0x61cac0\n0x61cacb"]
    BB37["Block 37\n0x61cacc\n0x61cb4f"]
    BB38["Block 38\n0x61cb50\n0x61cb57"]
    BB39["Block 39\n0x61cb58\n0x61cc5f"]
    BB40["Block 40\n0x61cc60\n0x61cdd3"]
    BB41["Block 41\n0x61cdd4\n0x61cddb"]
    BB42["Block 42\n0x61cddc\n0x61cdef"]
    BB43["Block 43\n0x61cdf0\n0x61cecf"]
    BB44["Block 44\n0x61ced0\n0x61cefb"]
    BB45["Block 45\n0x61cefc\n0x61cf1f"]
    BB46["Block 46\n0x61cf20\n0x61cf47"]
    BB47["Block 47\n0x61cf48\n0x61cf57"]
    BB48["Block 48\n0x61cf58\n0x61cf5b"]
    BB49["Block 49\n0x61cf5c\n0x61cf63"]
    BB50["Block 50\n0x61cf64\n0x61cf7f"]
    BB51["Block 51\n0x61cf80\n0x61cfc7"]
    BB52["Block 52\n0x61cfc8\n0x61cfcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB4
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB47
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB8
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB46
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB44
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"CONDITIONAL JUMP"| BB32
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB32
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB47 -->|"CONDITIONAL JUMP"| BB23
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB8
    BB49 -->|"CONDITIONAL JUMP"| BB45
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB45
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB38
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c694 | 0x61c6df | 19 |
| 1 | 0x61c6e0 | 0x61c713 | 13 |
| 2 | 0x61c714 | 0x61c72f | 7 |
| 3 | 0x61c730 | 0x61c73f | 4 |
| 4 | 0x61c740 | 0x61c74b | 3 |
| 5 | 0x61c74c | 0x61c763 | 6 |
| 6 | 0x61c764 | 0x61c767 | 1 |
| 7 | 0x61c768 | 0x61c76f | 2 |
| 8 | 0x61c770 | 0x61c77b | 3 |
| 9 | 0x61c77c | 0x61c787 | 3 |
| 10 | 0x61c788 | 0x61c797 | 4 |
| 11 | 0x61c798 | 0x61c7a3 | 3 |
| 12 | 0x61c7a4 | 0x61c7b7 | 5 |
| 13 | 0x61c7b8 | 0x61c7c7 | 4 |
| 14 | 0x61c7c8 | 0x61c7d3 | 3 |
| 15 | 0x61c7d4 | 0x61c7df | 3 |
| 16 | 0x61c7e0 | 0x61c7fb | 7 |
| 17 | 0x61c7fc | 0x61c7ff | 1 |
| 18 | 0x61c800 | 0x61c807 | 2 |
| 19 | 0x61c808 | 0x61c817 | 4 |
| 20 | 0x61c818 | 0x61c82f | 6 |
| 21 | 0x61c830 | 0x61c84f | 8 |
| 22 | 0x61c850 | 0x61c85f | 4 |
| 23 | 0x61c860 | 0x61c863 | 1 |
| 24 | 0x61c864 | 0x61c883 | 8 |
| 25 | 0x61c884 | 0x61c8af | 11 |
| 26 | 0x61c8b0 | 0x61c8bb | 3 |
| 27 | 0x61c8bc | 0x61c8cf | 5 |
| 28 | 0x61c8d0 | 0x61c917 | 18 |
| 29 | 0x61c918 | 0x61c95b | 17 |
| 30 | 0x61c95c | 0x61ca4b | 60 |
| 31 | 0x61ca4c | 0x61ca6f | 9 |
| 32 | 0x61ca70 | 0x61ca97 | 10 |
| 33 | 0x61ca98 | 0x61ca9f | 2 |
| 34 | 0x61caa0 | 0x61caa7 | 2 |
| 35 | 0x61caa8 | 0x61cabf | 6 |
| 36 | 0x61cac0 | 0x61cacb | 3 |
| 37 | 0x61cacc | 0x61cb4f | 33 |
| 38 | 0x61cb50 | 0x61cb57 | 2 |
| 39 | 0x61cb58 | 0x61cc5f | 66 |
| 40 | 0x61cc60 | 0x61cdd3 | 93 |
| 41 | 0x61cdd4 | 0x61cddb | 2 |
| 42 | 0x61cddc | 0x61cdef | 5 |
| 43 | 0x61cdf0 | 0x61cecf | 56 |
| 44 | 0x61ced0 | 0x61cefb | 11 |
| 45 | 0x61cefc | 0x61cf1f | 9 |
| 46 | 0x61cf20 | 0x61cf47 | 10 |
| 47 | 0x61cf48 | 0x61cf57 | 4 |
| 48 | 0x61cf58 | 0x61cf5b | 1 |
| 49 | 0x61cf5c | 0x61cf63 | 2 |
| 50 | 0x61cf64 | 0x61cf7f | 7 |
| 51 | 0x61cf80 | 0x61cfc7 | 18 |
| 52 | 0x61cfc8 | 0x61cfcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 2 | 13 |
| 9 | 14 |
| 2 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 15 | 25 |
| 25 | 26 |
| 0 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 39 | 47 |
| 47 | 48 |
| 48 | 49 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 30 | 54 |
| 54 | 55 |
| 54 | 56 |
| 28 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHud * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x319a20, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawCrossHairs["DrawCrossHairs"]
    Draw_caller["Draw"]
    Draw_caller --> DrawCrossHairs
    IsTypeMelee_callee["IsTypeMelee"]
    DrawCrossHairs -->|"call"| IsTypeMelee_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    DrawCrossHairs -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    DrawCrossHairs -->|"call"| GetTaskUseGun_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawCrossHairs -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawCrossHairs -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawCrossHairs -->|"call"| FindPlayerVehicle_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    GetWeaponRadiusOnScreen_callee["GetWeaponRadiusOnScreen"]
    DrawCrossHairs -->|"call"| GetWeaponRadiusOnScreen_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawCrossHairs -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DrawCrossHairs -->|"call"| GetWeaponInfo_callee
    GetDatabase_callee["GetDatabase"]
    DrawCrossHairs -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    DrawCrossHairs -->|"call"| Register_callee
    RwTextureRead_callee["RwTextureRead"]
    DrawCrossHairs -->|"call"| RwTextureRead_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawCrossHairs -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawCrossHairs -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawCrossHairs -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawCrossHairs -->|"call"| DrawRect_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    DrawCrossHairs -->|"call"| RenderOneXLUSprite_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    DrawCrossHairs -->|"call"| RenderOneXLUSprite_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    DrawCrossHairs -->|"call"| RenderOneXLUSprite_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    DrawCrossHairs -->|"call"| RenderOneXLUSprite_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawCrossHairs -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCrossHairs -->|"call"| Draw_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCrossHairs -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x61c738` | No | Yes | IsTypeMelee |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x61c780` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x61c78c` | No | Yes | GetTaskUseGun |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61c810` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61c820` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61c838` | No | Yes | FindPlayerVehicle |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61c89c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61c8a8` | No | Yes | RwRenderStateSet |
| `GetWeaponRadiusOnScreen` | `CPlayerPed` | `0x319a20` | `0x61c900` | No | Yes | GetWeaponRadiusOnScreen |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61c94c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61c958` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61c9b8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61c9d4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61c9f8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61ca08` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ca2c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61ca3c` | No | Yes | Draw |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61ca78` | No | Yes | RwRenderStateSet |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x61cab0` | No | Yes | GetWeaponInfo |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x61cb04` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x61cb08` | No | Yes | Register |
| `RwTextureRead` | `—` | `0x318f90` | `0x61cb3c` | No | Yes | RwTextureRead |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61cb8c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61cb98` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61cbd4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61cbe0` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61cc10` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61cc1c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61cc50` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61cc5c` | No | Yes | DrawRect |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cc68` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cc74` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cc80` | No | Yes | RwRenderStateSet |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x61ccec` | No | Yes | RenderOneXLUSprite |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x61cd34` | No | Yes | RenderOneXLUSprite |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x61cd80` | No | Yes | RenderOneXLUSprite |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x61cdc0` | No | Yes | RenderOneXLUSprite |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cdcc` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ce40` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61ce5c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ce80` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61ce90` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ceb4` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61cec4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61cee8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61cef8` | No | Yes | Draw |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cf04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cf10` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61cf1c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a140` | — | — | INDIRECTION | No | Yes |
| `0x8d6b40` | — | — | DATA | No | Yes |
| `0x61f7e4` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

