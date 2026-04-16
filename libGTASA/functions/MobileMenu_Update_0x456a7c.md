# Function: `Update`

> **Qualified Name:** `MobileMenu::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456a7c` |
| **Signature** | `void Update(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 429 |
| **Body Range** | `0x456a7c` .. `0x45712f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5466
DWARF DIE: 2c20cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x456a7c
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Update(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: OS_PointerGetType @ 0x328d40 | (global)
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: LeftPressed @ 0x45350c | (global)
 * CALLEE: RightPressed @ 0x45358c | (global)
 * CALLEE: UpPressed @ 0x45340c | (global)
 * CALLEE: DownPressed @ 0x45348c | (global)
 * CALLEE: Update @ 0x323020 | CAdjustableHUD
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetEscapeJustDown @ 0x31a100 | CPad
 * CALLEE: InitForPause @ 0x457130 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Menu_MapUpdate @ 0x325740 | (global)
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsReleasedPositive @ 0x327270 | CHID
 * CALLEE: BackPressed @ 0x4532d0 | (global)
 * CALLEE: NeedsAmazonDownload @ 0x45250c | (global)
 * CALLEE: CheckForInputChange @ 0x32dad0 | CHID
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: OSPointerState | OSPointerState
 * TYPE: OSPointingDevice | OSPointingDevice
 * TYPE: long | long
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: float * | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:5466
   DWARF DIE: 2c20cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(MobileMenu * this) */

void __thiscall MobileMenu::Update(MobileMenu *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  OSPointingDevice OVar6;
  OSPointerState OVar7;
  uint uVar8;
  CPad *this_00;
  tAudioEvent AudioEvent;
  float *pfVar9;
  MenuScreen *pMVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  CVector2D CVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  int local_98;
  int iStack_94;
  
                    /* Unresolved local var: double curTime@[???]
                       Unresolved local var: double elapsed@[???]
                       Unresolved local var: float deltaTime@[???]
                       Unresolved local var: float UVSpeed@[???]
                       Unresolved local var: bool mouseMoved@[???]
                       Unresolved local var: bool isMapScreen@[???] */
  if (((this->screenStack).numEntries == 0) && (this->pendingScreen == (MenuScreen *)0x0)) {
    this_00 = CPad::GetPad(0);
    bVar1 = CPad::GetEscapeJustDown(this_00);
                    /* Begin: inline bool IsCutsceneRunning(void) */
    if (CCutsceneMgr::ms_running != false) {
      return;
    }
    if (!bVar1) {
      return;
    }
    InitForPause(this);
    return;
  }
  dVar16 = OS_TimeAccurate();
                    /* Begin: inline CVector2D CalcBGUVSize(MobileMenu * this) */
  dVar17 = dVar16 - Update::lastTime;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (0.0 <= dVar17) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar17)) {
      bVar1 = dVar17 < 0.10000000149011612;
      bVar2 = dVar17 == 0.10000000149011612;
      bVar3 = false;
    }
  }
                    /* Begin: inline void ClampBGCoords(MobileMenu * this, CVector2D * toClamp) */
  fVar19 = (this->bgCurCoords).x;
  fVar14 = ((float)RsGlobal.screenWidth * 0.4) / (float)RsGlobal.screenHeight;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  fVar15 = 0.0;
  if (bVar2 || bVar1 != bVar3) {
    fVar15 = (float)dVar17;
  }
  Update::lastTime = dVar16;
  (this->bgUVSize).x = fVar14;
  (this->bgUVSize).y = 0.4;
  if (1.0 < fVar19 + fVar14) {
    fVar19 = 1.0 - fVar14;
    (this->bgCurCoords).x = fVar19;
  }
  fVar20 = (this->bgCurCoords).y;
  if (1.0 < fVar20 + 0.4) {
    fVar20 = 0.6;
    (this->bgCurCoords).y = 0.6;
  }
                    /* Begin: inline void ClampBGCoords(MobileMenu * this, CVector2D * toClamp) */
  fVar23 = (this->bgTargetCoords).x;
  if (1.0 < fVar23 + fVar14) {
    fVar23 = 1.0 - fVar14;
    (this->bgTargetCoords).x = fVar23;
  }
  fVar24 = (this->bgTargetCoords).y;
  if (1.0 < fVar24 + 0.4) {
    fVar24 = 0.6;
    (this->bgTargetCoords).y = 0.6;
  }
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar22 = fVar15 * 0.009;
  if (SQRT((fVar20 - fVar24) * (fVar20 - fVar24) + (fVar19 - fVar23) * (fVar19 - fVar23)) <= fVar22)
  {
    uVar25 = NEON_fmov(0x3f800000,4);
    while( true ) {
                    /* Begin: inline CVector2D GetRandomBGCoords(MobileMenu * this) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar4 = rand();
      fVar19 = (this->bgUVSize).y;
      fVar23 = (float)iVar4 * 4.656613e-10 * (1.0 - fVar14) + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar4 = rand();
                    /* Begin: inline CVector2D GetRandomBGCoords(MobileMenu * this) */
      fVar20 = (this->bgUVSize).x;
      fVar14 = (float)iVar4 * 4.656613e-10 * (1.0 - fVar19) + 0.0;
      (this->bgCurCoords).x = fVar23;
      (this->bgCurCoords).y = fVar14;
      (this->bgStartCoords).x = fVar23;
      (this->bgStartCoords).y = fVar14;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
      iVar4 = rand();
      fVar14 = (this->bgUVSize).y;
      iVar5 = rand();
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      uVar18 = NEON_scvtf(CONCAT44(iVar5,iVar4),4);
      CVar21.x = (float)uVar18 * 4.656613e-10 * ((float)uVar25 - fVar20) + 0.0;
      CVar21.y = (float)((ulong)uVar18 >> 0x20) * 4.656613e-10 *
                 ((float)((ulong)uVar25 >> 0x20) - fVar14) + 0.0;
      fVar14 = (this->bgStartCoords).x - CVar21.x;
      fVar19 = (this->bgStartCoords).y - CVar21.y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      this->bgTargetCoords = CVar21;
      if (0.35 <= SQRT(fVar14 * fVar14 + fVar19 * fVar19)) break;
      fVar14 = (this->bgUVSize).x;
    }
  }
  else {
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    fVar23 = fVar23 - fVar19;
    fVar24 = fVar24 - fVar20;
                    /* Begin: inline CVector2D Normal(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar14 = 1.0 / SQRT(fVar24 * fVar24 + fVar23 * fVar23);
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
                    /* Begin: inline CVector2D * operator+=(CVector2D * this, CVector2D * v) */
    (this->bgCurCoords).x = fVar19 + fVar23 * fVar14 * fVar22;
    (this->bgCurCoords).y = fVar20 + fVar24 * fVar14 * fVar22;
  }
  OVar6 = OS_PointerGetType(0);
  this->isMouse = OVar6 == OSPD_Mouse;
  lVar11 = 0;
  bVar1 = false;
  lVar12 = 0x94;
  lVar13 = 0xc0;
  do {
                    /* Begin: lexical_block_18
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_18_0
                       Unresolved local var: int coord2@[???]
                       Unresolved local var: int coord1@[???]
                       Unresolved local var: OSPointerState state@[???]
                       Unresolved local var: CVector2D coords@[???] */
    iVar4 = (int)lVar11;
    LIB_PointerGetCoordinates(iVar4,&iStack_94,&local_98,(float *)0x0);
    OVar7 = LIB_PointerGetButton(iVar4,0);
    if ((OVar7 | OSPS_ButtonUp) == OSPS_ButtonDown) {
      lastDevice = iVar4;
    }
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    pfVar9 = (float *)((long)&(this->bgUVSize).x + lVar12);
    fVar14 = ((float)local_98 * 480.0) / (float)RsGlobal.screenHeight;
    fVar19 = ((float)RsGlobal.screenWidth * -240.0 + (float)iStack_94 * 480.0) /
             (float)RsGlobal.screenHeight + 320.0;
    if (this->pointerMode == false) {
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      fVar23 = fVar14 - *(float *)((long)&(this->bgUVSize).x + lVar12);
      fVar20 = fVar19 - ((CVector2D *)(pfVar9 + -1))->x;
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
      if (1.0 < fVar23 * fVar23 + fVar20 * fVar20) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
        ((CVector2D *)(pfVar9 + -1))->x = fVar19;
        pfVar9 = &this->pointerCoords[lVar11].y;
        bVar1 = true;
        goto LAB_00456d98;
      }
      *(undefined4 *)((long)this + lVar13 + -0x10) = 1;
    }
    else {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      ((CVector2D *)(pfVar9 + -1))->x = fVar19;
LAB_00456d98:
      *pfVar9 = fVar14;
      OVar7 = LIB_PointerGetButton(iVar4,0);
      *(OSPointerState *)((long)this + lVar13 + -0x10) = OVar7;
      if (OVar7 == OSPS_ButtonPressed) {
        uVar8 = OS_TimeMS();
        *(uint *)((long)&(this->bgUVSize).x + lVar13) = uVar8;
      }
    }
    lVar11 = lVar11 + 1;
    lVar12 = lVar12 + 8;
    lVar13 = lVar13 + 4;
  } while (lVar11 != 4);
  if (this->pointerMode == false) {
    if ((bVar1) || (this->pointerState[lastDevice] == OSPS_ButtonPressed)) {
      this->pointerMode = true;
    }
  }
  else if ((!bVar1) &&
          ((((bVar1 = LeftPressed(), bVar1 || (bVar1 = RightPressed(), bVar1)) ||
            (bVar1 = UpPressed(), bVar1)) || (bVar1 = DownPressed(), bVar1)))) {
    this->pointerMode = false;
  }
                    /* Begin: inline CAdjustableHUD * GetInstance(void) */
  if (CAdjustableHUD::m_pInstance != (CAdjustableHUD *)0x0) {
    CAdjustableHUD::Update(CAdjustableHUD::m_pInstance);
    return;
  }
  if (this->pendingScreen == (MenuScreen *)0x0) {
    if (this->isMapMode == false) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
      (*(this->screenStack).dataPtr[(this->screenStack).numEntries - 1]->_vptr_MenuScreen[2])
                ((ulong)(uint)fVar15);
      uVar8 = (this->screenStack).numEntries;
    }
    else {
LAB_00456f28:
      uVar8 = (this->screenStack).numEntries;
    }
  }
  else {
    uVar8 = (this->screenStack).numEntries;
    if (uVar8 != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
      pMVar10 = (this->screenStack).dataPtr[uVar8 - 1];
      if (pMVar10->opacity != 0.0) {
                    /* Begin: lexical_block_23
                       Unresolved local var: MenuScreen * toFade@[???] */
        fVar14 = pMVar10->opacity + fVar15 * -5.0;
        pMVar10->opacity = fVar14;
        if (fVar14 < 0.0) {
          pMVar10->opacity = 0.0;
        }
        goto LAB_00456f28;
      }
    }
    ProcessPending(this);
                    /* Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    uVar8 = (this->screenStack).numEntries;
  }
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
  if ((((uVar8 == 0) ||
       (uVar8 = (*(this->screenStack).dataPtr[uVar8 - 1]->_vptr_MenuScreen[0xb])(), (uVar8 & 1) == 0
       )) || ((bVar1 = Menu_IsPlayingGame(true), !bVar1 ||
              ((this->pendingScreen != (MenuScreen *)0x0 &&
               (uVar8 = (*this->pendingScreen->_vptr_MenuScreen[0xb])(), (uVar8 & 1) == 0)))))) ||
     (gMobileMenu.InitializedForSignOut != false)) {
    fVar15 = mapModeOpacity + fVar15 * -5.0;
                    /* Begin: inline float Clamp(float a, float x, float y) */
    fVar14 = (float)NEON_fminnm(fVar15,0x3f800000);
    mapModeOpacity = 0.0;
    if (0.0 <= fVar15) {
      mapModeOpacity = fVar14;
    }
    goto LAB_00457048;
  }
  if (this->isMapMode == false) {
    fVar15 = mapModeOpacity + fVar15 * -5.0;
                    /* Begin: inline float Clamp(float a, float x, float y) */
    fVar14 = (float)NEON_fminnm(fVar15,0x3f800000);
    mapModeOpacity = 0.0;
    if (0.0 <= fVar15) {
      mapModeOpacity = fVar14;
    }
    bVar1 = CHID::IsReleased(HID_MAPPING_MENU_MAP);
    if ((!bVar1) && (bVar1 = CHID::IsReleasedPositive(HID_MAPPING_MENU_MAP), !bVar1)) {
                    /* Begin: inline bool PointerClicked(void) */
      if (gMobileMenu.pointerState[lastDevice] != OSPS_ButtonReleased) goto LAB_00457048;
      uVar8 = OS_TimeMS();
      if ((199 < uVar8 - gMobileMenu.pointerPress[lastDevice]) ||
         (320.0 <= this->pointerCoords[lastDevice].y)) goto LAB_00457048;
    }
    this->isMapMode = true;
                    /* Begin: inline void PlaySelectSound(void) */
    bVar1 = NeedsAmazonDownload();
    if (bVar1) goto LAB_00457048;
    AudioEvent = 1;
  }
  else {
                    /* Begin: lexical_block_27
                       Unresolved local var: MenuScreen * toFade@[???]
                       Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    pMVar10 = (this->screenStack).dataPtr[(this->screenStack).numEntries - 1];
    fVar14 = pMVar10->opacity - fVar15 * 5.0;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    pMVar10->opacity = fVar14;
    fVar19 = fVar15 * 5.0 + mapModeOpacity;
                    /* Begin: inline float Clamp(float a, float x, float y) */
    fVar14 = (float)NEON_fminnm(fVar19,0x3f800000);
    mapModeOpacity = 0.0;
    if (0.0 <= fVar19) {
      mapModeOpacity = fVar14;
    }
    Menu_MapUpdate(fVar15);
    bVar1 = CHID::IsReleased(HID_MAPPING_MENU_MAP);
    if (((!bVar1) && (bVar1 = CHID::IsReleasedPositive(HID_MAPPING_MENU_MAP), !bVar1)) &&
       (bVar1 = BackPressed(), !bVar1)) goto LAB_00457048;
    this->isMapMode = false;
                    /* Begin: inline void PlayBackSound(void) */
    bVar1 = NeedsAmazonDownload();
    if (bVar1) goto LAB_00457048;
    AudioEvent = 2;
  }
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,AudioEvent,0.0,1.0);
LAB_00457048:
  CHID::CheckForInputChange();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x456aac` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x456aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x456ab0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x456ab0` | **CBRANCH** | `` | `(ram, 0x456abc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x456ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x456ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x456ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x456ab8` | **CBRANCH** | `` | `(ram, 0x456e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x456abc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 10 | `0x456abc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x456abc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x456abc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x456abc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x456abc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x456abc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x456abc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x456abc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x456abc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x456abc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x456ae0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9be860, 8)` | Floating-point subtraction |
| 21 | `0x456aec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 22 | `0x456af0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x456af0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x456af0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x456af0` | **CBRANCH** | `` | `(ram, 0x456af4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x456af0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x456af0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x456af0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x456af0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 8)` | Test whether floating-point value is NaN |
| 30 | `0x456af0` | **CBRANCH** | `` | `(ram, 0x456af4, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| 31 | `0x456af0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x3fb99999a0000000, 8)` | Floating-point less-than |
| 32 | `0x456af0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x3fb99999a0000000, 8)` | Floating-point equality comparison |
| 33 | `0x456af0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x456af0` | **BOOL_NEGATE** | `(unique, 0x10000222, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 35 | `0x456af4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 36 | `0x456af4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x456af4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x456af4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x456af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x456af4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x456af8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 42 | `0x456afc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 43 | `0x456b00` | **FLOAT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 44 | `0x456b04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 45 | `0x456b08` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x456b0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 47 | `0x456b14` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 48 | `0x456b14` | **CBRANCH** | `` | `(ram, 0x456b18, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 49 | `0x456b14` | **BOOL_OR** | `(unique, 0x10000224, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 50 | `0x456b14` | **COPY** | `(unique, 0x10000806, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 51 | `0x456b14` | **COPY** | `(unique, 0x1000080a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x456b18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 53 | `0x456b18` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10000806, 4), (unique, 0x1000080a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x456b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x456b28` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(unique, 0x1000081e, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x456b28` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x456b28` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x456b28` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x456b28` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x456b28` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x456b28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x456b28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x456b28` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x456b28` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x456b28` | **COPY** | `(unique, 0x1000081e, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 66 | `0x456b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ecccccd, 4)` | Store value to memory address |
| 67 | `0x456b2c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x456b2c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x456b2c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x456b2c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x456b2c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x456b2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x456b2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x456b2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x456b2c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x456b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x456b30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 78 | `0x456b30` | **CBRANCH** | `` | `(ram, 0x456b3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x456b34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x456b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 81 | `0x456b38` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x456b38` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x456b38` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x456b38` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x456b38` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x456b38` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x456b38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x456b38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x456b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x456b38` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x456b3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x456b3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x456b3c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x456b3c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x456b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x456b40` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 104 | `0x456b48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 105 | `0x456b48` | **CBRANCH** | `` | `(ram, 0x456b60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x456b50` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 107 | `0x456b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 108 | `0x456b5c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x456b5c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x456b5c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x456b5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x456b5c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x456b5c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x456b5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x456b5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x456b5c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x456b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x456b60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 119 | `0x456b60` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x456b60` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x456b60` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x456b60` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x456b60` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x456b60` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x456b60` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x456b60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x456b60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x456b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x456b60` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x456b64` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 131 | `0x456b6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 132 | `0x456b6c` | **CBRANCH** | `` | `(ram, 0x456b78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x456b70` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 134 | `0x456b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x5080, 4)` | Store value to memory address |
| 135 | `0x456b74` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x456b74` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x456b74` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x456b74` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x456b74` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x456b74` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x456b74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x456b74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x456b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x456b74` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x456b78` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x456b78` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x456b78` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x456b78` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x456b78` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x456b78` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x456b78` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x456b78` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x456b78` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x456b78` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x456b78` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x456b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x456b7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 158 | `0x456b84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 159 | `0x456b84` | **CBRANCH** | `` | `(ram, 0x456b9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x456b8c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 161 | `0x456b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 162 | `0x456b98` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x456b98` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x456b98` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x456b98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x456b98` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x456b98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x456b98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x456b98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x456b98` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x456b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x456b9c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x456b9c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x456ba4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 182 | `0x456ba8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 183 | `0x456bac` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 184 | `0x456bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 185 | `0x456bb0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x456bb4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| 187 | `0x456bb8` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 188 | `0x456bc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 189 | `0x456bc4` | **CBRANCH** | `` | `(ram, 0x456bf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x456bc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 191 | `0x456bcc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 192 | `0x456bd0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 193 | `0x456bd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 194 | `0x456bd4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x456bd8` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 196 | `0x456bdc` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 197 | `0x456be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 198 | `0x456be4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 199 | `0x456be8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 200 | `0x456be8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x456bec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 202 | `0x456bec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x456bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 204 | `0x456bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 205 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x456bf0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x456bf0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x456bf0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x456bf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x456bf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x456bf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x456bf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x456bf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x456bf0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x456bf0` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x456bf0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000374, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x456bf4` | **BRANCH** | `` | `(ram, 0x456cac, 1)` | Unconditional jump to target address |
| 226 | `0x456c0c` | **CALLOTHER** | `(register, 0x51a0, 8)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 227 | `0x456c14` | **BRANCH** | `` | `(ram, 0x456c1c, 1)` | Unconditional jump to target address |
| 228 | `0x456c18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000773, 8)` | Load value from memory address |
| 229 | `0x456c18` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x456c18` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x456c1c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 232 | `0x456c1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x456c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x456c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x456c1c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x456c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 244 | `0x456c20` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x456c20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x456c20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x456c20` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x456c20` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x456c20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x456c20` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x456c20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x456c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x456c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x456c24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x456c24` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x456c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000394, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x456c28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 258 | `0x456c2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 259 | `0x456c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 260 | `0x456c30` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 261 | `0x456c34` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x456c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x456c38` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 264 | `0x456c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 265 | `0x456c3c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x456c3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x456c3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x456c3c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x456c3c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x456c3c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x456c3c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x456c3c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x456c3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x456c3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x456c40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 276 | `0x456c40` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x456c40` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x456c44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 279 | `0x456c48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 280 | `0x456c4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 281 | `0x456c4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 282 | `0x456c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 283 | `0x456c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 284 | `0x456c54` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x456c54` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x456c54` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x456c54` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x456c54` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x456c54` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x456c54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x456c54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x456c54` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x456c54` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x456c54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x456c54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x456c54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x456c54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x456c54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x456c54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x456c54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x456c54` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x456c54` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x456c54` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x456c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 305 | `0x456c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 306 | `0x456c58` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x456c58` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x456c58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x456c58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x456c58` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x456c58` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x456c58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x456c58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x456c58` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x456c58` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x456c58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x456c58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x456c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x456c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x456c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x456c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x456c58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x456c58` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x456c58` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x456c58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000404, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x456c5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 327 | `0x456c5c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x456c5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x456c5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x456c5c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x456c5c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x456c5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x456c5c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x456c5c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x456c5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x456c5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x456c68` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 338 | `0x456c6c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 339 | `0x456c6c` | **FLOAT_SUB** | `(register, 0x5104, 4)` | `(register, 0x51a4, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 340 | `0x456c6c` | **SUBPIECE** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x456c6c` | **SUBPIECE** | `(register, 0x51a4, 4)` | `(unique, 0x100007f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x456c6c` | **INT_RIGHT** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000852, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x456c6c` | **CAST** | `(unique, 0x10000852, 8)` | `(register, 0x51a0, 8)` | Type cast without changing bit representation |
| 344 | `0x456c70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 345 | `0x456c70` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x456c70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x456c70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x456c70` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x456c70` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x456c70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x456c70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x456c70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x456c70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x456c70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x456c78` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x456c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x456c7c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 358 | `0x456c80` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 359 | `0x456c84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 360 | `0x456c84` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 361 | `0x456c84` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x456c84` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100007fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x456c84` | **INT_RIGHT** | `(unique, 0x100007fe, 8)` | `(unique, 0x1000085a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x456c84` | **CAST** | `(unique, 0x1000085a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 365 | `0x456c8c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 366 | `0x456c8c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5104, 4)` | Floating-point multiplication |
| 367 | `0x456c8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0x0, 4)` | Floating-point addition |
| 368 | `0x456c8c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0x0, 4)` | Floating-point addition |
| 369 | `0x456c8c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 370 | `0x456c90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 371 | `0x456c90` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 372 | `0x456c90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x456c90` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x456c94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 375 | `0x456c94` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 376 | `0x456c98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 377 | `0x456c9c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 378 | `0x456ca0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3eb33333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 379 | `0x456ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 380 | `0x456ca4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x456ca4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x456ca4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x456ca4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x456ca4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x456ca4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x456ca4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x456ca4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x456ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x456ca8` | **CBRANCH** | `` | `(ram, 0x456c18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 390 | `0x456cac` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x456cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x456cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x456cac` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x456cac` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x456cac` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x456cac` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x456cac` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x456cac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x456cac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x456cb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d40, 8), (const, 0x0, 4)` | Direct function call |
| 401 | `0x456cb0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x456cb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x456cb0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x456cb0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x456cb0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x456cb0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x456cb0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x456cb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x456cb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x456cb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x456cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 412 | `0x456ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 413 | `0x456ccc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x456ccc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x456ccc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x456ccc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x456ccc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x456ccc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x456ccc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x456ccc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x456ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8f, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x456ce0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 423 | `0x456ce4` | **COPY** | `(unique, 0x1000023c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 424 | `0x456ce8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x94, 8)` | Direct copy/assignment of a value |
| 425 | `0x456cec` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0xc0, 8)` | Direct copy/assignment of a value |
| 426 | `0x456cf4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x456cf4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x456cf4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x456cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x456cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x456cf4` | **MULTIEQUAL** | `(unique, 0x1000023b, 1)` | `(unique, 0x1000023c, 1), (unique, 0x1000023a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x456cf4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x456cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x456cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x456d04` | **CALL** | `` | `(ram, 0x326510, 8), (unique, 0x1000018a, 4), (unique, 0x23700, 8), (u...` | Direct function call |
| 443 | `0x456d04` | **SUBPIECE** | `(unique, 0x1000018a, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x456d04` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x456d04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x456d04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x456d04` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x456d04` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x456d04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x456d04` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x456d04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x456d04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x456d04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x456d10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (unique, 0x1000018a, 4), (const, 0x0, 4)` | Direct function call |
| 455 | `0x456d10` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x456d10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x456d10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x456d10` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x456d10` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x456d10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x456d10` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x456d10` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x456d10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x456d10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x456d14` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 466 | `0x456d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 467 | `0x456d1c` | **CBRANCH** | `` | `(ram, 0x456d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 468 | `0x456d1c` | **COPY** | `(unique, 0x10000826, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 469 | `0x456d20` | **COPY** | `(unique, 0x1000082a, 4)` | `(unique, 0x1000018a, 4)` | Direct copy/assignment of a value |
| 470 | `0x456d24` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(unique, 0x10000826, 4), (unique, 0x1000082a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x456d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x456d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x456d30` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x456d30` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x456d30` | **INT_ADD** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8), (register, 0x40c0, 8)` | Integer addition |
| 476 | `0x456d30` | **CAST** | `(unique, 0x10000862, 8)` | `(unique, 0x1000045c, 8)` | Type cast without changing bit representation |
| 477 | `0x456d30` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000086a, 8)` | Type cast without changing bit representation |
| 478 | `0x456d34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 479 | `0x456d38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 480 | `0x456d3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 481 | `0x456d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 482 | `0x456d40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x456d44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 484 | `0x456d48` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 485 | `0x456d4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 486 | `0x456d50` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 487 | `0x456d54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 488 | `0x456d58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 489 | `0x456d5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 490 | `0x456d5c` | **CBRANCH** | `` | `(ram, 0x456d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 491 | `0x456d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (register, 0x5020, 4)` | Store value to memory address |
| 492 | `0x456d60` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x456d60` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x456d60` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x456d60` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x456d60` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x456d60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x456d60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x456d60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x456d60` | **PTRADD** | `(unique, 0x100008a2, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x456d60` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x456d60` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008a2, 8)` | Type cast without changing bit representation |
| 503 | `0x456d64` | **BRANCH** | `` | `(ram, 0x456d98, 1)` | Unconditional jump to target address |
| 504 | `0x456d68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 505 | `0x456d68` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x456d68` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x456d68` | **INT_ADD** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000872, 8), (register, 0x40c0, 8)` | Integer addition |
| 508 | `0x456d68` | **CAST** | `(unique, 0x10000872, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| 509 | `0x456d68` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000087a, 8)` | Type cast without changing bit representation |
| 510 | `0x456d6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 511 | `0x456d6c` | **PTRADD** | `(unique, 0x10000882, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x456d6c` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x456d6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000882, 8)` | Type cast without changing bit representation |
| 514 | `0x456d70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 515 | `0x456d74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 516 | `0x456d78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 517 | `0x456d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 518 | `0x456d7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 519 | `0x456d84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 520 | `0x456d84` | **CBRANCH** | `` | `(ram, 0x456dc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 521 | `0x456d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000793, 8), (register, 0x5020, 4)` | Store value to memory address |
| 522 | `0x456d8c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x456d8c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x456d8c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x456d8c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x456d8c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x456d8c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x456d8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x456d8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x456d8c` | **PTRADD** | `(unique, 0x1000088a, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x456d8c` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x456d8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 533 | `0x456d90` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x456d90` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004b4, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x456d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x456d94` | **COPY** | `(unique, 0x1000023e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 537 | `0x456d98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x456d98` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x456d98` | **MULTIEQUAL** | `(unique, 0x1000023d, 1)` | `(unique, 0x1000023b, 1), (unique, 0x1000023e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x456d98` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x456d98` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x456d98` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x456d98` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x456d98` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x456d98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x456d98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x456da0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 548 | `0x456da0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x456da0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x456da0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x456da0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x456da0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x456da0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x456da0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x456da0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x456da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (unique, 0x1000018a, 4), (const, 0x0, 4)` | Direct function call |
| 557 | `0x456da4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x456da4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x456da4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x456da4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x456da4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x456da4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x456da4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x456da4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x456da4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x456da4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x456dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 568 | `0x456db0` | **INT_ADD** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (unique, 0x100004d4, 8)` | Integer addition |
| 569 | `0x456db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 570 | `0x456db0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x456db0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x456db0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x456db0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x456db0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x456db0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x456db0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x456db0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x456db0` | **INT_ADD** | `(unique, 0x100004d4, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 579 | `0x456db0` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 580 | `0x456db0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 581 | `0x456db4` | **CBRANCH** | `` | `(ram, 0x456dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x456db8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 583 | `0x456db8` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x456db8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x456db8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x456db8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x456db8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x456db8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x456db8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x456db8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x456db8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x456db8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x456dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 594 | `0x456dbc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x456dbc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x456dbc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x456dbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x456dbc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x456dbc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x456dbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x456dbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x456dbc` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x456dbc` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x456dbc` | **INT_ADD** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008ba, 8), (register, 0x40c8, 8)` | Integer addition |
| 605 | `0x456dbc` | **CAST** | `(unique, 0x100008ba, 8)` | `(unique, 0x100004ec, 8)` | Type cast without changing bit representation |
| 606 | `0x456dbc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 607 | `0x456dc0` | **BRANCH** | `` | `(ram, 0x456dcc, 1)` | Unconditional jump to target address |
| 608 | `0x456dc8` | **INT_ADD** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000892, 8), (unique, 0x100004fc, 8)` | Integer addition |
| 609 | `0x456dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 4)` | Store value to memory address |
| 610 | `0x456dc8` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x456dc8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x456dc8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x456dc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x456dc8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x456dc8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x456dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x456dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x456dc8` | **INT_ADD** | `(unique, 0x100004fc, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 619 | `0x456dc8` | **CAST** | `(unique, 0x10000892, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 620 | `0x456dc8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000089a, 8)` | Type cast without changing bit representation |
| 621 | `0x456dcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 622 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x456dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x456dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x456dcc` | **MULTIEQUAL** | `(unique, 0x1000023a, 1)` | `(unique, 0x1000023d, 1), (unique, 0x1000023d, 1), (unique, 0x1000023b...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x456dcc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x456dd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 634 | `0x456dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 635 | `0x456dd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 636 | `0x456ddc` | **CBRANCH** | `` | `(ram, 0x456cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x456de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x456de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x456de4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 640 | `0x456de4` | **CBRANCH** | `` | `(ram, 0x456e14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 641 | `0x456de8` | **CBRANCH** | `` | `(ram, 0x456e34, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| 642 | `0x456de8` | **BOOL_NEGATE** | `(unique, 0x1000023f, 1)` | `(unique, 0x1000023a, 1)` | Boolean NOT (logical negation) |
| 643 | `0x456dec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45350c, 8)` | Direct function call |
| 644 | `0x456dec` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x456dec` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x456dec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x456dec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x456dec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x456dec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x456dec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x456dec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x456df0` | **CBRANCH** | `` | `(ram, 0x456e0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 653 | `0x456df4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45358c, 8)` | Direct function call |
| 654 | `0x456df4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x456df4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x456df4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x456df4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x456df4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x456df4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x456df4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x456df4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x456df8` | **CBRANCH** | `` | `(ram, 0x456e0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 663 | `0x456dfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45340c, 8)` | Direct function call |
| 664 | `0x456dfc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x456dfc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x456dfc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x456dfc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x456dfc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x456dfc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x456dfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x456dfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x456e00` | **CBRANCH** | `` | `(ram, 0x456e0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 673 | `0x456e04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45348c, 8)` | Direct function call |
| 674 | `0x456e04` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x456e04` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x456e04` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x456e04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x456e04` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x456e04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x456e04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x456e04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x456e08` | **CBRANCH** | `` | `(ram, 0x456e34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 683 | `0x456e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 684 | `0x456e0c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x456e0c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x456e0c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x456e0c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x456e0c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x456e0c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x456e0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x456e0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x456e0c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x456e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x456e10` | **BRANCH** | `` | `(ram, 0x456e34, 1)` | Unconditional jump to target address |
| 702 | `0x456e14` | **CBRANCH** | `` | `(ram, 0x456e2c, 1), (unique, 0x1000023a, 1)` | Conditional branch based on boolean condition |
| 703 | `0x456e18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 704 | `0x456e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x456e20` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x456e20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000524, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x456e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 708 | `0x456e28` | **CBRANCH** | `` | `(ram, 0x456e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x456e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 710 | `0x456e30` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x456e30` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x456e30` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x456e30` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x456e30` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x456e30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x456e30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x456e30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x456e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x456e34` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x456e34` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x456e34` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x456e34` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x456e34` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x456e34` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x456e34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x456e34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x456e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be528, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 728 | `0x456e40` | **CBRANCH** | `` | `(ram, 0x456e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 729 | `0x456e44` | **CALL** | `` | `(ram, 0x323020, 8), (ram, 0x9be528, 8)` | Direct function call |
| 730 | `0x456e44` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x456e44` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x456e44` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x456e44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x456e44` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x456e44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x456e44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x456e44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x456e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x456e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x456e50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 741 | `0x456e50` | **CBRANCH** | `` | `(ram, 0x456ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 742 | `0x456e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 743 | `0x456e54` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x456e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x456e58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 746 | `0x456e58` | **CBRANCH** | `` | `(ram, 0x456e74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 747 | `0x456e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x456e5c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x456e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000564, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x456e60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 751 | `0x456e64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 752 | `0x456e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 753 | `0x456e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x456e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 755 | `0x456e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x456e6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 757 | `0x456e70` | **CBRANCH** | `` | `(ram, 0x456f0c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 758 | `0x456e78` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 759 | `0x456e78` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x456e78` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x456e78` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x456e78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x456e78` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x456e78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x456e78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x456e78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x456e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 768 | `0x456e7c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x456e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x456e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 771 | `0x456e8c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x456e8c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x456e8c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x456e8c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x456e8c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x456e8c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x456e8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x456e8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x456e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a100, 8), (register, 0x4000, 8)` | Direct function call |
| 780 | `0x456e90` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x456e90` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x456e90` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x456e90` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x456e90` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x456e90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x456e90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x456e90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x456ea0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 789 | `0x456ea0` | **CBRANCH** | `` | `(ram, 0x45704c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 790 | `0x456ea4` | **CBRANCH** | `` | `(ram, 0x45704c, 1), (unique, 0x100007f5, 1)` | Conditional branch based on boolean condition |
| 791 | `0x456ea4` | **BOOL_NEGATE** | `(unique, 0x100007f5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 792 | `0x456ed4` | **CALL** | `` | `(ram, 0x457130, 8), (register, 0x4000, 8)` | Direct function call |
| 793 | `0x456ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 794 | `0x456ed4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x456ed4` | **COPY** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8)` | Direct copy/assignment of a value |
| 796 | `0x456ed4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x456ed4` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 798 | `0x456ed4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x456ed4` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 800 | `0x456ed4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x456ed4` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 802 | `0x456ed4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x456ed4` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 804 | `0x456ed4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x456ed4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 806 | `0x456ed4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x456ed4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 808 | `0x456ed4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x456ed4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 810 | `0x456ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 811 | `0x456ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x456edc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 813 | `0x456edc` | **CBRANCH** | `` | `(ram, 0x456f28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 814 | `0x456ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 815 | `0x456ee0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x456ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x456ee4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 818 | `0x456ee4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x456ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x456ee8` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x100008ca, 4)` | Zero-extend integer to a larger bit-width |
| 821 | `0x456ee8` | **CAST** | `(unique, 0x100008ca, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 822 | `0x456eec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 823 | `0x456ef0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 824 | `0x456ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 825 | `0x456ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x456ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 827 | `0x456ef4` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x456ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x456ef8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x456efc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8)` | Indirect (virtual/computed) function call |
| 831 | `0x456efc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x456efc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x456efc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x456efc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x456efc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x456efc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x456efc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x456efc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x456f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 840 | `0x456f00` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x456f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x456f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 843 | `0x456f14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 844 | `0x456f18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 845 | `0x456f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 846 | `0x456f1c` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x456f1c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x456f1c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x456f1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x456f1c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x456f1c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x456f1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x456f1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x456f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x456f20` | **CBRANCH** | `` | `(ram, 0x456f28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 856 | `0x456f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 857 | `0x456f24` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x456f24` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x456f24` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x456f24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x456f24` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x456f24` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x456f24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x456f24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x456f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x456f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x456f28` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x456f28` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x456f28` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x456f28` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x456f28` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x456f28` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x456f28` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x456f28` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x456f28` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x456f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000614, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x456f2c` | **INT_EQUAL** | `(unique, 0x100007cb, 1)` | `(unique, 0x100007c7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 878 | `0x456f2c` | **CBRANCH** | `` | `(ram, 0x45701c, 1), (unique, 0x100007cb, 1)` | Conditional branch based on boolean condition |
| 879 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007c7, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007cc, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007d4, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007dc, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007dd, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007e1, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007e5, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007e6, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x456f2c` | **MULTIEQUAL** | `(unique, 0x100007ea, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x456f30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x456f30` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x456f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x456f34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100007c7, 4), (const, 0x1, 4)` | Integer subtraction |
| 892 | `0x456f38` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 893 | `0x456f38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 894 | `0x456f38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x456f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 896 | `0x456f3c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x456f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 898 | `0x456f40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x456f44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 900 | `0x456f44` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(unique, 0x100007cc, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x456f44` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(unique, 0x100007d4, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x456f44` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(unique, 0x100007dc, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x456f44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x100007dd, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x456f44` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(unique, 0x100007e1, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x456f44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x100007e5, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x456f44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100007e6, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x456f44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100007ea, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x456f48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 909 | `0x456f48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 910 | `0x456f48` | **CBRANCH** | `` | `(ram, 0x45701c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 911 | `0x456f50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 912 | `0x456f50` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x456f50` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x456f50` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x456f50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x456f50` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x456f50` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x456f50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x456f50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x456f54` | **CBRANCH** | `` | `(ram, 0x45701c, 1), (unique, 0x100007f1, 1)` | Conditional branch based on boolean condition |
| 921 | `0x456f54` | **BOOL_NEGATE** | `(unique, 0x100007f1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 922 | `0x456f58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 923 | `0x456f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x456f5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 925 | `0x456f5c` | **CBRANCH** | `` | `(ram, 0x456f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 926 | `0x456f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 927 | `0x456f60` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x456f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 929 | `0x456f64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x456f68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 931 | `0x456f68` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x456f68` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x456f68` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x456f68` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x456f68` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x456f68` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x456f68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x456f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x456f6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 940 | `0x456f6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 941 | `0x456f6c` | **CBRANCH** | `` | `(ram, 0x45701c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 942 | `0x456f70` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x456f70` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x456f70` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x456f70` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x456f70` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x456f70` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x456f70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x456f70` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x456f7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 951 | `0x456f7c` | **CBRANCH** | `` | `(ram, 0x45701c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 952 | `0x456f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 953 | `0x456f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x456f84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 955 | `0x456f84` | **CBRANCH** | `` | `(ram, 0x457078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 956 | `0x456f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 957 | `0x456f88` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x456f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x456f8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 960 | `0x456f8c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x456f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000684, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x456f94` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 963 | `0x456f98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 964 | `0x456f9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 965 | `0x456f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 966 | `0x456f9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x456fa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 968 | `0x456fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x456fb0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 970 | `0x456fb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 971 | `0x456fb8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 972 | `0x456fb8` | **CBRANCH** | `` | `(ram, 0x456fbc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 973 | `0x456fb8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 974 | `0x456fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 975 | `0x456fbc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x456fbc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x456fbc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x456fbc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x456fbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x456fbc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x456fbc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x456fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x456fbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x456fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x456fc4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0x9be854, 4)` | Floating-point addition |
| 986 | `0x456fc8` | **CALLOTHER** | `(unique, 0x100008d6, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 987 | `0x456fc8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| 988 | `0x456fcc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 989 | `0x456fd0` | **CBRANCH** | `` | `(ram, 0x456fd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 990 | `0x456fd0` | **COPY** | `(unique, 0x1000080e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 991 | `0x456fd0` | **COPY** | `(unique, 0x10000812, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 992 | `0x456fd4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000080e, 4), (unique, 0x10000812, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x456fd8` | **CALL** | `` | `(ram, 0x325740, 8), (register, 0x5200, 4)` | Direct function call |
| 994 | `0x456fd8` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x456fd8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x456fd8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x456fd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x456fd8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(register, 0x5020, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x456fd8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x456fd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x456fd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x456fe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x42, 4)` | Direct function call |
| 1003 | `0x456fe0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x456fe0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x456fe0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x456fe0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x456fe0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x456fe0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x456fe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x456fe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x456fe4` | **CBRANCH** | `` | `(ram, 0x456ffc, 1), (unique, 0x100007bd, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x456fe4` | **BOOL_NEGATE** | `(unique, 0x100007bd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1013 | `0x456fec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327270, 8), (const, 0x42, 4)` | Direct function call |
| 1014 | `0x456fec` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x456fec` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x456fec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x456fec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x456fec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x456fec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x456fec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x456fec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x456ff0` | **CBRANCH** | `` | `(ram, 0x456ffc, 1), (unique, 0x100007be, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x456ff0` | **BOOL_NEGATE** | `(unique, 0x100007be, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1024 | `0x456ff4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4532d0, 8)` | Direct function call |
| 1025 | `0x456ff4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x456ff4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x456ff4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x456ff4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x456ff4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x456ff4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x456ff4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x456ff4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x456ff8` | **CBRANCH** | `` | `(ram, 0x457048, 1), (unique, 0x100007bf, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x456ff8` | **BOOL_NEGATE** | `(unique, 0x100007bf, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1035 | `0x456ff8` | **COPY** | `(unique, 0x1000082e, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1036 | `0x456ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1037 | `0x456ffc` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x456ffc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x456ffc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x456ffc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x456ffc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x456ffc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x456ffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x456ffc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x456ffc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x456ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x457000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45250c, 8)` | Direct function call |
| 1055 | `0x457000` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x457000` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x457000` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x457000` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x457000` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x457000` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x457000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x457000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x457004` | **CBRANCH** | `` | `(ram, 0x457048, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x457004` | **COPY** | `(unique, 0x10000832, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1065 | `0x457014` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1066 | `0x457018` | **BRANCH** | `` | `(ram, 0x4570dc, 1)` | Unconditional jump to target address |
| 1067 | `0x45701c` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x45701c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x45701c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x45701c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x45701c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x45701c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x45701c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x45701c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x457030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 1076 | `0x457030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be854, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1077 | `0x457034` | **CALLOTHER** | `(unique, 0x100008ce, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1078 | `0x457034` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| 1079 | `0x457038` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1080 | `0x45703c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1081 | `0x457040` | **CBRANCH** | `` | `(ram, 0x457044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x457040` | **COPY** | `(unique, 0x1000084a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1083 | `0x457040` | **COPY** | `(unique, 0x1000084e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1084 | `0x457048` | **CALL** | `` | `(ram, 0x32dad0, 8)` | Direct function call |
| 1085 | `0x457048` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x457048` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x457048` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x457048` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x457048` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x457048` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x457048` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x457048` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x457048` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x457048` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(unique, 0x1000082e, 4), (unique, 0x10000832, 4), (unique, 0x10000836...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x457048` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x457048` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x457048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x457048` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x457048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x457048` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x45704c` | **COPY** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8)` | Direct copy/assignment of a value |
| 1102 | `0x45704c` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 1103 | `0x45704c` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 1104 | `0x45704c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 1105 | `0x45704c` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1106 | `0x45704c` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1107 | `0x45704c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1108 | `0x45704c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1109 | `0x457074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1110 | `0x457074` | **COPY** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8)` | Direct copy/assignment of a value |
| 1111 | `0x457074` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 1112 | `0x457074` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 1113 | `0x457074` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 1114 | `0x457074` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1115 | `0x457074` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1116 | `0x457074` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1117 | `0x457074` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1118 | `0x457074` | **COPY** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8)` | Direct copy/assignment of a value |
| 1119 | `0x457074` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 1120 | `0x457074` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 1121 | `0x457074` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 1122 | `0x457074` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1123 | `0x457074` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1124 | `0x457074` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1125 | `0x457074` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1126 | `0x457074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1127 | `0x457074` | **COPY** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8)` | Direct copy/assignment of a value |
| 1128 | `0x457074` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 1129 | `0x457074` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 1130 | `0x457074` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 1131 | `0x457074` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1132 | `0x457074` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1133 | `0x457074` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1134 | `0x457074` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1135 | `0x457074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1136 | `0x457074` | **COPY** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8)` | Direct copy/assignment of a value |
| 1137 | `0x457074` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 1138 | `0x457074` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 1139 | `0x457074` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 1140 | `0x457074` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1141 | `0x457074` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1142 | `0x457074` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1143 | `0x457074` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1144 | `0x457074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1145 | `0x457090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 1146 | `0x457090` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be854, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1147 | `0x457094` | **CALLOTHER** | `(unique, 0x100008d2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1148 | `0x457094` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100008d2, 4)` | Type cast without changing bit representation |
| 1149 | `0x457098` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1150 | `0x45709c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1151 | `0x4570a0` | **CBRANCH** | `` | `(ram, 0x4570a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x4570a0` | **COPY** | `(unique, 0x10000816, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1153 | `0x4570a0` | **COPY** | `(unique, 0x1000081a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1154 | `0x4570a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000816, 4), (unique, 0x1000081a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4570a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x42, 4)` | Direct function call |
| 1156 | `0x4570a8` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4570a8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4570a8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4570a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4570a8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(register, 0x5000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4570a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4570a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4570a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4570ac` | **CBRANCH** | `` | `(ram, 0x4570bc, 1), (unique, 0x100007c1, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x4570ac` | **BOOL_NEGATE** | `(unique, 0x100007c1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1166 | `0x4570b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327270, 8), (const, 0x42, 4)` | Direct function call |
| 1167 | `0x4570b4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4570b4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4570b4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4570b4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4570b4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4570b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4570b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4570b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4570b8` | **CBRANCH** | `` | `(ram, 0x4570e8, 1), (unique, 0x100007c2, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x4570b8` | **BOOL_NEGATE** | `(unique, 0x100007c2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1177 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x4570bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4570c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1186 | `0x4570c0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4570c0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4570c0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4570c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4570c0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4570c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4570c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4570c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4570c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x4570c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45250c, 8)` | Direct function call |
| 1196 | `0x4570c4` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4570c4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4570c4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4570c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4570c4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4570c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4570c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4570c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4570c8` | **CBRANCH** | `` | `(ram, 0x457048, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x4570c8` | **COPY** | `(unique, 0x1000083a, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1206 | `0x4570d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1207 | `0x4570dc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (ram, 0x9be860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x4570dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x4570e0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000027c, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1217 | `0x4570e0` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4570e0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4570e0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4570e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4570e0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4570e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4570e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4570e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4570e0` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x4570e4` | **BRANCH** | `` | `(ram, 0x457048, 1)` | Unconditional jump to target address |
| 1227 | `0x4570e4` | **COPY** | `(unique, 0x10000836, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1228 | `0x4570ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 1229 | `0x4570f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1230 | `0x4570f8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x4570f8` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x1000025c, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x4570f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000070c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x4570fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1234 | `0x4570fc` | **CBRANCH** | `` | `(ram, 0x457048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x4570fc` | **COPY** | `(unique, 0x1000083e, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1236 | `0x457100` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 1237 | `0x457100` | **INDIRECT** | `(ram, 0x9be860, 8)` | `(ram, 0x9be860, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x457100` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x457100` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x457100` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x457100` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x457100` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x457100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x457100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x457104` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 1246 | `0x45710c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1247 | `0x45710c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x45710c` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x1000026c, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x45710c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x457110` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1251 | `0x457118` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc7, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1252 | `0x457118` | **CBRANCH** | `` | `(ram, 0x457048, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x457118` | **COPY** | `(unique, 0x10000842, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1254 | `0x457120` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1255 | `0x457120` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x457120` | **PTRADD** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006e4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x457120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x457124` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43a00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1259 | `0x457128` | **CBRANCH** | `` | `(ram, 0x457048, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x457128` | **COPY** | `(unique, 0x10000846, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 861 | 9742 | 8881 |
| bVar1 | (unique, 0x1000023a, 1) | ? | — | 1392 | 8835 | 7443 |
| bVar1 | (unique, 0x1000023b, 1) | ? | — | 8830 | 8833 | 3 |
| bVar1 | (unique, 0x1000023c, 1) | ? | — | 8831 | 8832 | 1 |
| bVar1 | (unique, 0x1000023d, 1) | ? | — | 8830 | 8833 | 3 |
| bVar1 | (unique, 0x1000023e, 1) | ? | — | 8833 | 8834 | 1 |
| bVar1 | (register, 0x100, 1) | ? | — | 181 | 2397 | 2216 |
| bVar1 | (register, 0x100, 1) | ? | — | 122 | 2397 | 2275 |
| bVar1 | (register, 0x100, 1) | ? | — | 130 | 2397 | 2267 |
| bVar1 | (register, 0x100, 1) | ? | — | 138 | 2397 | 2259 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1686 | 9710 | 8024 |
| bVar1 | (register, 0x4000, 1) | ? | — | 699 | 704 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 706 | 711 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 713 | 718 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 720 | 725 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 950 | 9706 | 8756 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1201 | 9687 | 8486 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1209 | 9688 | 8479 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1220 | 1225 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1091 | 9683 | 8592 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1099 | 9684 | 8585 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1106 | 9685 | 8579 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1117 | 1122 | 5 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7893 | 7893 | 0 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7893 | 7937 | 44 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7894 | 7937 | 43 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7894 | 7895 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7895 | 7896 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7896 | 7897 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7897 | 7937 | 40 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7898 | 7936 | 38 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7898 | 7935 | 37 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7899 | 7935 | 36 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7899 | 7900 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 570 | 7934 | 7364 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7901 | 7934 | 33 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7902 | 7934 | 32 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 7934 | 7935 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1608 | 3663 | 2055 |
| iVar4 | (unique, 0x1000018a, 4) | ? | — | 509 | 9721 | 9212 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1531 | 1538 | 7 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1563 | 1570 | 7 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1593 | 3663 | 2070 |
| bVar3 | (register, 0x103, 1) | ? | — | 181 | 2598 | 2417 |
| bVar3 | (register, 0x103, 1) | ? | — | 128 | 2598 | 2470 |
| bVar3 | (register, 0x103, 1) | ? | — | 133 | 2598 | 2465 |
| bVar3 | (register, 0x103, 1) | ? | — | 141 | 2598 | 2457 |
| bVar2 | (register, 0x101, 1) | ? | — | 2464 | 8808 | 6344 |
| bVar2 | (register, 0x101, 1) | ? | — | 124 | 2464 | 2340 |
| bVar2 | (register, 0x101, 1) | ? | — | 131 | 2464 | 2333 |
| bVar2 | (register, 0x101, 1) | ? | — | 139 | 2464 | 2325 |
| this_00 | (register, 0x4000, 8) | ? | — | 1684 | 1686 | 2 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 1348 | 9693 | 8345 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 1383 | 9693 | 8310 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 863 | 9693 | 8830 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 825 | 831 | 6 |
| uVar8 | (unique, 0x100007c7, 4) | ? | — | 929 | 9693 | 8764 |
| uVar8 | (register, 0x4000, 4) | ? | — | 647 | 653 | 6 |
| uVar8 | (register, 0x4000, 4) | ? | — | 942 | 944 | 2 |
| uVar8 | (register, 0x4000, 4) | ? | — | 966 | 968 | 2 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1255 | 1270 | 15 |
| OVar7 | (register, 0x4000, 4) | ? | — | 514 | 515 | 1 |
| OVar7 | (register, 0x4000, 4) | ? | — | 623 | 643 | 20 |
| OVar6 | (register, 0x4000, 4) | ? | — | 445 | 451 | 6 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 658 | 3361 | 2703 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 658 | 9523 | 8865 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 484 | 3361 | 2877 |
| pMVar10 | (register, 0x4040, 8) | ? | — | 837 | 9564 | 8727 |
| pMVar10 | (register, 0x4040, 8) | ? | — | 1007 | 9584 | 8577 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 3241 | 9524 | 6283 |
| pfVar9 | (unique, 0x24100, 8) | ? | — | 3241 | 9734 | 6493 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 621 | 3241 | 2620 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1140 | 7587 | 6447 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 7585 | 7587 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 7586 | 7587 | 1 |
| fVar15 | (unique, 0x10000806, 4) | ? | — | 7057 | 9713 | 2656 |
| fVar15 | (unique, 0x1000080a, 4) | ? | — | 7057 | 9714 | 2657 |
| fVar15 | (register, 0x5000, 4) | ? | — | 889 | 7549 | 6660 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1164 | 7568 | 6404 |
| fVar15 | (register, 0x5200, 4) | ? | — | 369 | 9746 | 9377 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1525 | 7275 | 5750 |
| fVar14 | (register, 0x5000, 4) | ? | — | 174 | 7275 | 7101 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1676 | 7275 | 5599 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1581 | 1591 | 10 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1639 | 1644 | 5 |
| fVar14 | (register, 0x5000, 4) | ? | — | 602 | 1436 | 834 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1326 | 7500 | 6174 |
| fVar14 | (register, 0x5004, 4) | ? | — | 1600 | 1603 | 3 |
| fVar14 | (register, 0x5020, 4) | ? | — | 9730 | 9747 | 17 |
| fVar14 | (register, 0x5020, 4) | ? | — | 9718 | 9748 | 30 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1046 | 7524 | 6478 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1028 | 7524 | 6496 |
| fVar14 | (register, 0x5020, 4) | ? | — | 7524 | 7525 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 9716 | 9749 | 33 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 418 | 428 | 10 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 682 | 3376 | 2694 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 682 | 9530 | 8848 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 490 | 3376 | 2886 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 665 | 3374 | 2709 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 665 | 9516 | 8851 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 487 | 3374 | 2887 |
| fVar19 | (register, 0x5004, 4) | ? | — | 1640 | 1645 | 5 |
| fVar19 | (register, 0x5020, 4) | ? | — | 357 | 7264 | 6907 |
| fVar19 | (register, 0x5020, 4) | ? | — | 143 | 7264 | 7121 |
| fVar19 | (register, 0x5020, 4) | ? | — | 227 | 7264 | 7037 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1533 | 1557 | 24 |
| fVar19 | (register, 0x5020, 4) | ? | — | 607 | 1477 | 870 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1053 | 7530 | 6477 |
| uVar18 | (register, 0x5000, 8) | ? | — | 1622 | 9732 | 8110 |
| dVar17 | (register, 0x5000, 8) | ? | — | 84 | 7259 | 7175 |
| dVar16 | (register, 0x5000, 8) | ? | — | 65 | 9719 | 9654 |
| fVar23 | (register, 0x5000, 4) | ? | — | 396 | 423 | 27 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1436 | 1446 | 10 |
| fVar23 | (register, 0x5080, 4) | ? | — | 357 | 7312 | 6955 |
| fVar23 | (register, 0x5080, 4) | ? | — | 274 | 7312 | 7038 |
| fVar23 | (register, 0x5080, 4) | ? | — | 299 | 7312 | 7013 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 1549 | 1589 | 40 |
| fVar22 | (register, 0x5060, 4) | ? | — | 369 | 435 | 66 |
| CVar21 | (register, 0x5040, 8) | ? | — | 1672 | 4315 | 2643 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1565 | 1602 | 37 |
| fVar20 | (register, 0x5040, 4) | ? | — | 352 | 7294 | 6942 |
| fVar20 | (register, 0x5040, 4) | ? | — | 235 | 7294 | 7059 |
| fVar20 | (register, 0x5040, 4) | ? | — | 262 | 7294 | 7032 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1441 | 1451 | 10 |
| uVar25 | (register, 0x51a0, 8) | ? | — | 1519 | 9731 | 8212 |
| fVar24 | (register, 0x5080, 4) | ? | — | 401 | 428 | 27 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 352 | 5067 | 4715 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 307 | 5067 | 4760 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 334 | 5067 | 4733 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7845 | 7845 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7845 | 7889 | 44 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7846 | 7889 | 43 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7846 | 7847 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7847 | 7848 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7848 | 7849 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7849 | 7889 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7850 | 7888 | 38 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7850 | 7887 | 37 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7851 | 7887 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7851 | 7852 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 582 | 7886 | 7304 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7853 | 7886 | 33 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7854 | 7886 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 7886 | 7887 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000023a, 1) | 0x456dcc | MULTIEQUAL@0x456cf4, CBRANCH@0x456e14, BOOL_NEGATE@0x456de8 |
| bVar1 | (unique, 0x1000023b, 1) | 0x456cf4 | MULTIEQUAL@0x456d98, MULTIEQUAL@0x456dcc |
| bVar1 | (unique, 0x1000023d, 1) | 0x456d98 | MULTIEQUAL@0x456dcc, MULTIEQUAL@0x456dcc |
| bVar1 | (register, 0x100, 1) | 0x456af4 | INT_NOTEQUAL@0x456b14 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x456c1c | INDIRECT@0x456c20 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x456cac | INDIRECT@0x456cb0 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x456cf4 | INDIRECT@0x456d04 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x456dcc | MULTIEQUAL@0x456cf4 |
| bVar3 | (register, 0x103, 1) | 0x456af4 | INT_NOTEQUAL@0x456b14 |
| bVar2 | (register, 0x101, 1) | 0x456af4 | BOOL_OR@0x456b14 |
| uVar8 | (unique, 0x100007c7, 4) | 0x456f2c | INT_EQUAL@0x456f2c, INT_SUB@0x456f34 |
| lVar11 | (register, 0x40a0, 8) | 0x456cf4 | SUBPIECE@0x456d04, PTRADD@0x456d90, INT_ADD@0x456dcc |
| pfVar9 | (register, 0x4040, 8) | 0x456d98 | STORE@0x456da0 |
| AudioEvent | (register, 0x4008, 4) | 0x4570dc | CALL@0x4570e0 |
| fVar15 | (register, 0x5200, 4) | 0x456b18 | FLOAT_MULT@0x456bb4, CAST@0x456ee8, FLOAT_MULT@0x456f14, FLOAT_MULT@0x457030, FLOAT_MUL... |
| fVar14 | (register, 0x5000, 4) | 0x456c1c | FLOAT_SUB@0x456c1c |
| fVar14 | (register, 0x5020, 4) | 0x456fbc | STORE@0x456fbc |
| lVar13 | (register, 0x40c8, 8) | 0x456cf4 | INT_ADD@0x456dc8, INT_ADD@0x456db0, INT_ADD@0x456dbc, INT_ADD@0x456dd8 |
| lVar12 | (register, 0x40c0, 8) | 0x456cf4 | INT_ADD@0x456d30, INT_ADD@0x456d68, INT_ADD@0x456dd0 |
| fVar19 | (register, 0x5020, 4) | 0x456b3c | FLOAT_SUB@0x456ba8, FLOAT_SUB@0x456bc8, FLOAT_ADD@0x456be8 |
| fVar23 | (register, 0x5080, 4) | 0x456b78 | FLOAT_SUB@0x456ba8, FLOAT_SUB@0x456bc8 |
| fVar20 | (register, 0x5040, 4) | 0x456b60 | FLOAT_SUB@0x456ba4, FLOAT_SUB@0x456bcc, FLOAT_ADD@0x456bec |
| fVar24 | (register, 0x50a0, 4) | 0x456b9c | FLOAT_SUB@0x456ba4, FLOAT_SUB@0x456bcc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x456c1c | INDIRECT@0x456c20 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x456cac | INDIRECT@0x456cb0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x456cf4 | INDIRECT@0x456d04 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x456dcc | MULTIEQUAL@0x456cf4 |

### SSA Def-Use Graph

Nodes: 144 | Edges: 424

## Decompiler AST

Nodes: 2609 | Edges: 2608

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x456a7c | — |
| block_1 | BlockNode | B1 | 0x456ab4 | — |
| block_2 | BlockNode | B2 | 0x456e88 | — |
| block_3 | BlockNode | B3 | 0x45704c | — |
| block_4 | BlockNode | B4 | 0x456ea4 | — |
| block_5 | BlockNode | B5 | 0x456ea8 | — |
| block_6 | BlockNode | B6 | 0x45704c | — |
| block_7 | BlockNode | B7 | 0x456abc | — |
| block_8 | BlockNode | B8 | 0x456af0 | — |
| block_9 | BlockNode | B9 | 0x456af0 | — |
| block_10 | BlockNode | B10 | 0x456af4 | — |
| block_11 | BlockNode | B11 | 0x456b14 | — |
| block_12 | BlockNode | B12 | 0x456b18 | — |
| block_13 | BlockNode | B13 | 0x456b34 | — |
| block_14 | BlockNode | B14 | 0x456b3c | — |
| block_15 | BlockNode | B15 | 0x456b4c | — |
| block_16 | BlockNode | B16 | 0x456b60 | — |
| block_17 | BlockNode | B17 | 0x456b70 | — |
| block_18 | BlockNode | B18 | 0x456b78 | — |
| block_19 | BlockNode | B19 | 0x456b88 | — |
| block_20 | BlockNode | B20 | 0x456b9c | — |
| block_21 | BlockNode | B21 | 0x456bf8 | — |
| block_22 | BlockNode | B22 | 0x456c1c | — |
| block_23 | BlockNode | B23 | 0x456c18 | — |
| block_24 | BlockNode | B24 | 0x456bc8 | — |
| block_25 | BlockNode | B25 | 0x456cac | — |
| block_26 | BlockNode | B26 | 0x456cf4 | — |
| block_27 | BlockNode | B27 | 0x456d20 | — |
| block_28 | BlockNode | B28 | 0x456d24 | — |
| block_29 | BlockNode | B29 | 0x456d68 | — |
| block_30 | BlockNode | B30 | 0x456d88 | — |
| block_31 | BlockNode | B31 | 0x456dc4 | — |
| block_32 | BlockNode | B32 | 0x456d60 | — |
| block_33 | BlockNode | B33 | 0x456d98 | — |
| block_34 | BlockNode | B34 | 0x456db8 | — |
| block_35 | BlockNode | B35 | 0x456dcc | — |
| block_36 | BlockNode | B36 | 0x456de0 | — |
| block_37 | BlockNode | B37 | 0x456e14 | — |
| block_38 | BlockNode | B38 | 0x456e18 | — |
| block_39 | BlockNode | B39 | 0x456e2c | — |
| block_40 | BlockNode | B40 | 0x456de8 | — |
| block_41 | BlockNode | B41 | 0x456dec | — |
| block_42 | BlockNode | B42 | 0x456df4 | — |
| block_43 | BlockNode | B43 | 0x456dfc | — |
| block_44 | BlockNode | B44 | 0x456e04 | — |
| block_45 | BlockNode | B45 | 0x456e0c | — |
| block_46 | BlockNode | B46 | 0x456e34 | — |
| block_47 | BlockNode | B47 | 0x456e44 | — |
| block_48 | BlockNode | B48 | 0x456e4c | — |
| block_49 | BlockNode | B49 | 0x456ed8 | — |
| block_50 | BlockNode | B50 | 0x456ee0 | — |
| block_51 | BlockNode | B51 | 0x456e54 | — |
| block_52 | BlockNode | B52 | 0x456e5c | — |
| block_53 | BlockNode | B53 | 0x456f0c | — |
| block_54 | BlockNode | B54 | 0x456f24 | — |
| block_55 | BlockNode | B55 | 0x456f28 | — |
| block_56 | BlockNode | B56 | 0x456e74 | — |
| block_57 | BlockNode | B57 | 0x456f2c | — |
| block_58 | BlockNode | B58 | 0x456f30 | — |
| block_59 | BlockNode | B59 | 0x456f4c | — |
| block_60 | BlockNode | B60 | 0x456f58 | — |
| block_61 | BlockNode | B61 | 0x456f60 | — |
| block_62 | BlockNode | B62 | 0x456f70 | — |
| block_63 | BlockNode | B63 | 0x45701c | — |
| block_64 | BlockNode | B64 | 0x457040 | — |
| block_65 | BlockNode | B65 | 0x456f80 | — |
| block_66 | BlockNode | B66 | 0x457078 | — |
| block_67 | BlockNode | B67 | 0x4570a0 | — |
| block_68 | BlockNode | B68 | 0x4570a4 | — |
| block_69 | BlockNode | B69 | 0x4570b0 | — |
| block_70 | BlockNode | B70 | 0x4570e8 | — |
| block_71 | BlockNode | B71 | 0x457100 | — |
| block_72 | BlockNode | B72 | 0x45711c | — |
| block_73 | BlockNode | B73 | 0x4570bc | — |
| block_74 | BlockNode | B74 | 0x4570cc | — |
| block_75 | BlockNode | B75 | 0x456f88 | — |
| block_76 | BlockNode | B76 | 0x456fb8 | — |
| block_77 | BlockNode | B77 | 0x456fbc | — |
| block_78 | BlockNode | B78 | 0x456fd0 | — |
| block_79 | BlockNode | B79 | 0x456fd4 | — |
| block_80 | BlockNode | B80 | 0x456fe8 | — |
| block_81 | BlockNode | B81 | 0x456ff4 | — |
| block_82 | BlockNode | B82 | 0x456ffc | — |
| block_83 | BlockNode | B83 | 0x457008 | — |
| block_84 | BlockNode | B84 | 0x4570dc | — |
| block_85 | BlockNode | B85 | 0x457048 | — |
| stmt_0 | StmtNode | load | 0x456aac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x456aac | 1 |
| expr_3 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x456aac | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x456ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x456ab0 | 4 |
| expr_9 | ExprNode | None (ram, 0x456abc, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x456ab4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x456ab4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x456ab8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x456ab8 | 8 |
| expr_17 | ExprNode | None (ram, 0x456e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x456abc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x456abc | 10 |
| expr_21 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x456abc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x456abc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x456abc | 13 |
| expr_27 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x456abc | 14 |
| expr_29 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x456abc | 15 |
| expr_31 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x456abc | 16 |
| expr_33 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x456abc | 17 |
| expr_35 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x456abc | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x456abc | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x456ae0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9be860, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x456aec | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x456af0 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x456af0 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x456af0 | 24 |
| expr_49 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x456af0 | 25 |
| expr_51 | ExprNode | None (ram, 0x456af4, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x456af0 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x456af0 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x456af0 | 28 |
| expr_57 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x456af0 | 29 |
| expr_59 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x456af0 | 30 |
| expr_61 | ExprNode | None (ram, 0x456af4, 1), (unique, 0x10000222, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x456af0 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x3fb99999a0000000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x456af0 | 32 |
| expr_65 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x3fb99999a0000000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x456af0 | 33 |
| expr_67 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x456af0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000222, 1) (unique, 0x1b500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x456af4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x456af4 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x456af4 | 37 |
| expr_75 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x456af4 | 38 |
| expr_77 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x456af4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x456af4 | 40 |
| expr_81 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x456af8 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x456afc | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x456b00 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x456b04 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x456b08 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x456b0c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x456b14 | 47 |
| expr_95 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x456b14 | 48 |
| expr_97 | ExprNode | None (ram, 0x456b18, 1), (unique, 0x10000224, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x456b14 | 49 |
| expr_99 | ExprNode | (unique, 0x10000224, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x456b14 | 50 |
| expr_101 | ExprNode | (unique, 0x10000806, 4) (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x456b14 | 51 |
| expr_103 | ExprNode | (unique, 0x1000080a, 4) (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x456b18 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x456b18 | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (unique, 0x10000806, 4), (unique, 0x1000080a, 4) | — | — |
| stmt_108 | StmtNode | store | 0x456b28 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076b, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x456b28 | 55 |
| expr_111 | ExprNode | (ram, 0x9be860, 8) (unique, 0x1000081e, 8), (const, 0xdd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x456b28 | 56 |
| expr_113 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0xdd, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x456b28 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xdd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x456b28 | 58 |
| expr_117 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xdd, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x456b28 | 59 |
| expr_119 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xdd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x456b28 | 60 |
| expr_121 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xdd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x456b28 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x456b28 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdd, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x456b28 | 63 |
| expr_127 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x456b28 | 64 |
| expr_129 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x456b28 | 65 |
| expr_131 | ExprNode | (unique, 0x1000081e, 8) (register, 0x5000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x456b2c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ecccccd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x456b2c | 67 |
| expr_135 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0xdf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x456b2c | 68 |
| expr_137 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0xdf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x456b2c | 69 |
| expr_139 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xdf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x456b2c | 70 |
| expr_141 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xdf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x456b2c | 71 |
| expr_143 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xdf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x456b2c | 72 |
| expr_145 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xdf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x456b2c | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x456b2c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x456b2c | 75 |
| expr_151 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x456b2c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x456b30 | 77 |
| expr_155 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x456b30 | 78 |
| expr_157 | ExprNode | None (ram, 0x456b3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x456b34 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | store | 0x456b38 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x456b38 | 81 |
| expr_163 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0xe9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x456b38 | 82 |
| expr_165 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0xe9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x456b38 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xe9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x456b38 | 84 |
| expr_169 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x456b38 | 85 |
| expr_171 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xe9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x456b38 | 86 |
| expr_173 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xe9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x456b38 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x456b38 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x456b38 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x456b38 | 90 |
| expr_181 | ExprNode | (unique, 0x100002dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x456b3c | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x456b3c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x456b3c | 93 |
| expr_187 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (ram, 0x9be860, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x456b3c | 94 |
| expr_189 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (ram, 0x9be528, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x456b3c | 95 |
| expr_191 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x456b3c | 96 |
| expr_193 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x456b3c | 97 |
| expr_195 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x456b3c | 98 |
| expr_197 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x456b3c | 99 |
| expr_199 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x456b3c | 100 |
| expr_201 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x456b3c | 101 |
| expr_203 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x456b3c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x456b40 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x456b48 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x456b48 | 105 |
| expr_211 | ExprNode | None (ram, 0x456b60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x456b50 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_214 | StmtNode | store | 0x456b5c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x456b5c | 108 |
| expr_217 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0x110, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x456b5c | 109 |
| expr_219 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x110, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x456b5c | 110 |
| expr_221 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x110, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x456b5c | 111 |
| expr_223 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x110, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x456b5c | 112 |
| expr_225 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x110, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x456b5c | 113 |
| expr_227 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x110, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x456b5c | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x110, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x456b5c | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x110, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x456b5c | 116 |
| expr_233 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x456b5c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x456b60 | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x456b60 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x456b60 | 120 |
| expr_241 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (ram, 0x9be860, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x456b60 | 121 |
| expr_243 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (ram, 0x9be528, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x456b60 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x456b60 | 123 |
| expr_247 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x456b60 | 124 |
| expr_249 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x456b60 | 125 |
| expr_251 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x456b60 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x456b60 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x456b60 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x456b60 | 129 |
| expr_259 | ExprNode | (unique, 0x1000031c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x456b64 | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x456b6c | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x456b6c | 132 |
| expr_265 | ExprNode | None (ram, 0x456b78, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x456b70 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | store | 0x456b74 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x456b74 | 135 |
| expr_271 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0x131, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x456b74 | 136 |
| expr_273 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x131, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x456b74 | 137 |
| expr_275 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x131, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x456b74 | 138 |
| expr_277 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x131, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x456b74 | 139 |
| expr_279 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x131, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x456b74 | 140 |
| expr_281 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x131, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x456b74 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x131, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x456b74 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x131, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x456b74 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x456b74 | 144 |
| expr_289 | ExprNode | (unique, 0x1000032c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x456b78 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x456b78 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x456b78 | 147 |
| expr_295 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (ram, 0x9be860, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x456b78 | 148 |
| expr_297 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (ram, 0x9be528, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x456b78 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x456b78 | 150 |
| expr_301 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x456b78 | 151 |
| expr_303 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x456b78 | 152 |
| expr_305 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x456b78 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x456b78 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x456b78 | 155 |
| expr_311 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x456b78 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x456b7c | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x456b84 | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x456b84 | 159 |
| expr_319 | ExprNode | None (ram, 0x456b9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x456b8c | 160 |
| expr_321 | ExprNode | (register, 0x50a0, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_322 | StmtNode | store | 0x456b98 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x456b98 | 162 |
| expr_325 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0x158, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x456b98 | 163 |
| expr_327 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x158, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x456b98 | 164 |
| expr_329 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x158, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x456b98 | 165 |
| expr_331 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x158, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x456b98 | 166 |
| expr_333 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x158, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x456b98 | 167 |
| expr_335 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x158, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x456b98 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x158, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x456b98 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x158, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x456b98 | 170 |
| expr_341 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x456b98 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034c, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x456b9c | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x456b9c | 173 |
| expr_347 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (ram, 0x9be860, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x456b9c | 174 |
| expr_349 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (ram, 0x9be528, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x456b9c | 175 |
| expr_351 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x456b9c | 176 |
| expr_353 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x456b9c | 177 |
| expr_355 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x456b9c | 178 |
| expr_357 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x456b9c | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x456b9c | 180 |
| expr_361 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x456ba4 | 181 |
| expr_363 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x456ba8 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x456bac | 183 |
| expr_367 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x456bb0 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x456bb0 | 185 |
| expr_371 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x456bb4 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (const, 0x3c1374bc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x456bb8 | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x456bc4 | 188 |
| expr_377 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x456bc4 | 189 |
| expr_379 | ExprNode | None (ram, 0x456bf8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x456bc8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x456bcc | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x456bd0 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x456bd4 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x456bd4 | 194 |
| expr_389 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x456bd8 | 195 |
| expr_391 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x456bdc | 196 |
| expr_393 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x456be0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x456be4 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x456be8 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x456be8 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x456bec | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x456bec | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | store | 0x456bf0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | store | 0x456bf0 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x456bf0 | 205 |
| expr_411 | ExprNode | (ram, 0x9be860, 8) (ram, 0x9be860, 8), (const, 0x1b6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x456bf0 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x456aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x456aac | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x456aac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 3 | 0x456ab0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x456ab0 | if ((unique, 0x31300, 1)) goto (ram, 0x456abc, 1) |  | (ram, 0x456abc, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x456ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x456ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x456ab8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x456ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x456e88, 1) |  | (ram, 0x456e88, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x456abc | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 10 | 0x456abc | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x41, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x41, 4) | inferred |
| 11 | 0x456abc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x41, 4) | inferred |
| 12 | 0x456abc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x41, 4) | inferred |
| 13 | 0x456abc | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x41, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x41, 4) | inferred |
| 14 | 0x456abc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x41, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x41, 4) | inferred |
| 15 | 0x456abc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x41, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x41, 4) | inferred |
| 16 | 0x456abc | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x41, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x41, 4) | inferred |
| 17 | 0x456abc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x41, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x41, 4) | inferred |
| 18 | 0x456abc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x41, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x41, 4) | inferred |
| 19 | 0x456abc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x41, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x41, 4) | inferred |
| 20 | 0x456ae0 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9be860, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9be860, 8) | inferred |
| 21 | 0x456aec | (register, 0x100, 1) = float_lessequal((const, 0x0, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 22 | 0x456af0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x456af0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x456af0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x456af0 | if ((register, 0x100, 1)) goto (ram, 0x456af4, 1) |  | (ram, 0x456af4, 1), (register, 0x100, 1) | inferred |
| 26 | 0x456af0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x456af0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x456af0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x456af0 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 8)) | (unique, 0x1b500, 1) | (register, 0x5000, 8) | inferred |
| 30 | 0x456af0 | if ((unique, 0x10000222, 1)) goto (ram, 0x456af4, 1) |  | (ram, 0x456af4, 1), (unique, 0x10000222, 1) | inferred |
| 31 | 0x456af0 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x3fb99999a0000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x3fb99999a0000000, 8) | inferred |
| 32 | 0x456af0 | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x3fb99999a0000000, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x3fb99999a0000000, 8) | inferred |
| 33 | 0x456af0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x456af0 | (unique, 0x10000222, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000222, 1) | (unique, 0x1b500, 1) | inferred |
| 35 | 0x456af4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 36 | 0x456af4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 37 | 0x456af4 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 38 | 0x456af4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 39 | 0x456af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x456af4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x456af8 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 42 | 0x456afc | (register, 0x50a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 43 | 0x456b00 | (register, 0x50c0, 4) = float2float((register, 0x5000, 8)) | (register, 0x50c0, 4) | (register, 0x5000, 8) | inferred |
| 44 | 0x456b04 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3ecccccd, 4) | inferred |
| 45 | 0x456b08 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x456b0c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x456b14 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 48 | 0x456b14 | if ((unique, 0x10000224, 1)) goto (ram, 0x456b18, 1) |  | (ram, 0x456b18, 1), (unique, 0x10000224, 1) | inferred |
| 49 | 0x456b14 | (unique, 0x10000224, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000224, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 50 | 0x456b14 | (unique, 0x10000806, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000806, 4) | (register, 0x5040, 4) | inferred |
| 51 | 0x456b14 | (unique, 0x1000080a, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000080a, 4) | (register, 0x50c0, 4) | inferred |
| 52 | 0x456b18 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x456b18 | (register, 0x5200, 4) = phi((unique, 0x10000806, 4), (unique, 0x1000080a, 4)) | (register, 0x5200, 4) | (unique, 0x10000806, 4), (unique, 0x1000080a, 4) | inferred |
| 54 | 0x456b28 | *((unique, 0x1000076b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076b, 8), (register, 0x5000, 4) | exact |
| 55 | 0x456b28 | (ram, 0x9be860, 8) = indirect((unique, 0x1000081e, 8), (const, 0xdd, 4)) | (ram, 0x9be860, 8) | (unique, 0x1000081e, 8), (const, 0xdd, 4) | inferred |
| 56 | 0x456b28 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0xdd, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0xdd, 4) | inferred |
| 57 | 0x456b28 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xdd, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xdd, 4) | inferred |
| 58 | 0x456b28 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xdd, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xdd, 4) | inferred |
| 59 | 0x456b28 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xdd, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xdd, 4) | inferred |
| 60 | 0x456b28 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xdd, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xdd, 4) | inferred |
| 61 | 0x456b28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 62 | 0x456b28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 63 | 0x456b28 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x456b28 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x456b28 | (unique, 0x1000081e, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000081e, 8) | (register, 0x5000, 8) | inferred |
| 66 | 0x456b2c | *((unique, 0xc000, 8)) = (const, 0x3ecccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ecccccd, 4) | exact |
| 67 | 0x456b2c | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0xdf, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0xdf, 4) | inferred |
| 68 | 0x456b2c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0xdf, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0xdf, 4) | inferred |
| 69 | 0x456b2c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xdf, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xdf, 4) | inferred |
| 70 | 0x456b2c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xdf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xdf, 4) | inferred |
| 71 | 0x456b2c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xdf, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xdf, 4) | inferred |
| 72 | 0x456b2c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xdf, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xdf, 4) | inferred |
| 73 | 0x456b2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 74 | 0x456b2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdf, 4) | inferred |
| 75 | 0x456b2c | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x456b2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 77 | 0x456b30 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x456b30 | if ((unique, 0x2b00, 1)) goto (ram, 0x456b3c, 1) |  | (ram, 0x456b3c, 1), (unique, 0x2b00, 1) | inferred |
| 79 | 0x456b34 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x456b38 | *((unique, 0x100002dc, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5020, 4) | exact |
| 81 | 0x456b38 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0xe9, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0xe9, 4) | inferred |
| 82 | 0x456b38 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0xe9, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0xe9, 4) | inferred |
| 83 | 0x456b38 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xe9, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xe9, 4) | inferred |
| 84 | 0x456b38 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe9, 4) | inferred |
| 85 | 0x456b38 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xe9, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xe9, 4) | inferred |
| 86 | 0x456b38 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xe9, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xe9, 4) | inferred |
| 87 | 0x456b38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 88 | 0x456b38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 89 | 0x456b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 90 | 0x456b38 | (unique, 0x100002dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x456b3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x456b3c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x456b3c | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 94 | 0x456b3c | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 95 | 0x456b3c | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 96 | 0x456b3c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 97 | 0x456b3c | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 98 | 0x456b3c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 99 | 0x456b3c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 100 | 0x456b3c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 101 | 0x456b3c | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x456b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x4, 8) | inferred |
| 103 | 0x456b40 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (const, 0x3ecccccd, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x3ecccccd, 4) | inferred |
| 104 | 0x456b48 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x456b48 | if ((unique, 0x2b00, 1)) goto (ram, 0x456b60, 1) |  | (ram, 0x456b60, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x456b50 | (register, 0x5040, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5040, 4) | (const, 0x3f19999a, 4) | inferred |
| 107 | 0x456b5c | *((unique, 0xc000, 8)) = (const, 0x3f19999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4) | exact |
| 108 | 0x456b5c | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x110, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x110, 4) | inferred |
| 109 | 0x456b5c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x110, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x110, 4) | inferred |
| 110 | 0x456b5c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x110, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x110, 4) | inferred |
| 111 | 0x456b5c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x110, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x110, 4) | inferred |
| 112 | 0x456b5c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x110, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x110, 4) | inferred |
| 113 | 0x456b5c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x110, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x110, 4) | inferred |
| 114 | 0x456b5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x110, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x110, 4) | inferred |
| 115 | 0x456b5c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x110, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x110, 4) | inferred |
| 116 | 0x456b5c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x456b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | inferred |
| 118 | 0x456b60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 119 | 0x456b60 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x456b60 | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 121 | 0x456b60 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 122 | 0x456b60 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 123 | 0x456b60 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 124 | 0x456b60 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 125 | 0x456b60 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 126 | 0x456b60 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 127 | 0x456b60 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 128 | 0x456b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 129 | 0x456b60 | (unique, 0x1000031c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x456b64 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x456b6c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 132 | 0x456b6c | if ((unique, 0x2b00, 1)) goto (ram, 0x456b78, 1) |  | (ram, 0x456b78, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x456b70 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x456b74 | *((unique, 0x1000032c, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x5080, 4) | exact |
| 135 | 0x456b74 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x131, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x131, 4) | inferred |
| 136 | 0x456b74 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x131, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x131, 4) | inferred |
| 137 | 0x456b74 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x131, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x131, 4) | inferred |
| 138 | 0x456b74 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x131, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x131, 4) | inferred |
| 139 | 0x456b74 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x131, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x131, 4) | inferred |
| 140 | 0x456b74 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x131, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x131, 4) | inferred |
| 141 | 0x456b74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x131, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x131, 4) | inferred |
| 142 | 0x456b74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x131, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x131, 4) | inferred |
| 143 | 0x456b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 144 | 0x456b74 | (unique, 0x1000032c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x456b78 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x456b78 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 147 | 0x456b78 | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 148 | 0x456b78 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 149 | 0x456b78 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 150 | 0x456b78 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 151 | 0x456b78 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 152 | 0x456b78 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 153 | 0x456b78 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 154 | 0x456b78 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 155 | 0x456b78 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 156 | 0x456b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | inferred |
| 157 | 0x456b7c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (const, 0x3ecccccd, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x3ecccccd, 4) | inferred |
| 158 | 0x456b84 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x456b84 | if ((unique, 0x2b00, 1)) goto (ram, 0x456b9c, 1) |  | (ram, 0x456b9c, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x456b8c | (register, 0x50a0, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x50a0, 4) | (const, 0x3f19999a, 4) | inferred |
| 161 | 0x456b98 | *((unique, 0xc000, 8)) = (const, 0x3f19999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4) | exact |
| 162 | 0x456b98 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x158, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x158, 4) | inferred |
| 163 | 0x456b98 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x158, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x158, 4) | inferred |
| 164 | 0x456b98 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x158, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x158, 4) | inferred |
| 165 | 0x456b98 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x158, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x158, 4) | inferred |
| 166 | 0x456b98 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x158, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x158, 4) | inferred |
| 167 | 0x456b98 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x158, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x158, 4) | inferred |
| 168 | 0x456b98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x158, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x158, 4) | inferred |
| 169 | 0x456b98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x158, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x158, 4) | inferred |
| 170 | 0x456b98 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 171 | 0x456b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x4, 8) | inferred |
| 172 | 0x456b9c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 173 | 0x456b9c | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 174 | 0x456b9c | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 175 | 0x456b9c | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 176 | 0x456b9c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 177 | 0x456b9c | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 178 | 0x456b9c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 179 | 0x456b9c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 180 | 0x456b9c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 181 | 0x456ba4 | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 182 | 0x456ba8 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 183 | 0x456bac | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 184 | 0x456bb0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 185 | 0x456bb0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x456bb4 | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (const, 0x3c1374bc, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (const, 0x3c1374bc, 4) | inferred |
| 187 | 0x456bb8 | (register, 0x50c0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4) | inferred |
| 188 | 0x456bc4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 189 | 0x456bc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x456bf8, 1) |  | (ram, 0x456bf8, 1), (unique, 0x2b00, 1) | inferred |
| 190 | 0x456bc8 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x456bcc | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x456bd0 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x456bd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x456bd4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x456bd8 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 196 | 0x456bdc | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 197 | 0x456be0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 198 | 0x456be4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 199 | 0x456be8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 200 | 0x456be8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x456bec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x456bec | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x456bf0 | *((unique, 0x1000036c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x5000, 4) | exact |
| 204 | 0x456bf0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 205 | 0x456bf0 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x1b6, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x1b6, 4) | inferred |
| 206 | 0x456bf0 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x1b8, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x1b8, 4) | inferred |
| 207 | 0x456bf0 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1b6, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1b6, 4) | inferred |
| 208 | 0x456bf0 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1b8, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1b8, 4) | inferred |
| 209 | 0x456bf0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x1b6, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x1b6, 4) | inferred |
| 210 | 0x456bf0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x1b8, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x1b8, 4) | inferred |
| 211 | 0x456bf0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1b6, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1b6, 4) | inferred |
| 212 | 0x456bf0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1b8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1b8, 4) | inferred |
| 213 | 0x456bf0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1b6, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1b6, 4) | inferred |
| 214 | 0x456bf0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1b8, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1b8, 4) | inferred |
| 215 | 0x456bf0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1b6, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1b6, 4) | inferred |
| 216 | 0x456bf0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1b8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1b8, 4) | inferred |
| 217 | 0x456bf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b6, 4) | inferred |
| 218 | 0x456bf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b8, 4) | inferred |
| 219 | 0x456bf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b6, 4) | inferred |
| 220 | 0x456bf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b8, 4) | inferred |
| 221 | 0x456bf0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 222 | 0x456bf0 | (unique, 0x1000036c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 223 | 0x456bf0 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 224 | 0x456bf0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000374, 8), (const, 0x4, 8) | inferred |
| 225 | 0x456bf4 | branch((ram, 0x456cac, 1)) |  | (ram, 0x456cac, 1) | inferred |
| 226 | 0x456c0c | (register, 0x51a0, 8) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x51a0, 8) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 227 | 0x456c14 | branch((ram, 0x456c1c, 1)) |  | (ram, 0x456c1c, 1) | inferred |
| 228 | 0x456c18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000773, 8) | exact |
| 229 | 0x456c18 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x456c18 | (unique, 0x10000773, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 231 | 0x456c1c | (register, 0x51e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x456c1c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x456c1c | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 234 | 0x456c1c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 235 | 0x456c1c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 236 | 0x456c1c | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 237 | 0x456c1c | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 238 | 0x456c1c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 239 | 0x456c1c | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 240 | 0x456c1c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 241 | 0x456c1c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 242 | 0x456c1c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 243 | 0x456c20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 244 | 0x456c20 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x5fb, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x5fb, 4) | inferred |
| 245 | 0x456c20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5fb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5fb, 4) | inferred |
| 246 | 0x456c20 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5fb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5fb, 4) | inferred |
| 247 | 0x456c20 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x5fb, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x5fb, 4) | inferred |
| 248 | 0x456c20 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x5fb, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x5fb, 4) | inferred |
| 249 | 0x456c20 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5fb, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5fb, 4) | inferred |
| 250 | 0x456c20 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x5fb, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x5fb, 4) | inferred |
| 251 | 0x456c20 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5fb, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5fb, 4) | inferred |
| 252 | 0x456c20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5fb, 4) | inferred |
| 253 | 0x456c20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5fb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5fb, 4) | inferred |
| 254 | 0x456c24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x456c24 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x456c24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000394, 8), (const, 0x4, 8) | inferred |
| 257 | 0x456c28 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 258 | 0x456c2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 259 | 0x456c30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 260 | 0x456c30 | (register, 0x51e0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x51e0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 261 | 0x456c34 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x456c34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ac, 8), (const, 0x4, 8) | inferred |
| 263 | 0x456c38 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x456c3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 265 | 0x456c3c | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x61b, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x61b, 4) | inferred |
| 266 | 0x456c3c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x61b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x61b, 4) | inferred |
| 267 | 0x456c3c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x61b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x61b, 4) | inferred |
| 268 | 0x456c3c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x61b, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x61b, 4) | inferred |
| 269 | 0x456c3c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x61b, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x61b, 4) | inferred |
| 270 | 0x456c3c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x61b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x61b, 4) | inferred |
| 271 | 0x456c3c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x61b, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x61b, 4) | inferred |
| 272 | 0x456c3c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x61b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x61b, 4) | inferred |
| 273 | 0x456c3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61b, 4) | inferred |
| 274 | 0x456c3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61b, 4) | inferred |
| 275 | 0x456c40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000077b, 8) | exact |
| 276 | 0x456c40 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x456c40 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 278 | 0x456c44 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 279 | 0x456c48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 280 | 0x456c4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 281 | 0x456c4c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 282 | 0x456c54 | *((unique, 0x100003d4, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d4, 8), (register, 0x51e0, 4) | exact |
| 283 | 0x456c54 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 284 | 0x456c54 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x631, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x631, 4) | inferred |
| 285 | 0x456c54 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x633, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x633, 4) | inferred |
| 286 | 0x456c54 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x631, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x631, 4) | inferred |
| 287 | 0x456c54 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x633, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x633, 4) | inferred |
| 288 | 0x456c54 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x631, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x631, 4) | inferred |
| 289 | 0x456c54 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x633, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x633, 4) | inferred |
| 290 | 0x456c54 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x631, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x631, 4) | inferred |
| 291 | 0x456c54 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x633, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x633, 4) | inferred |
| 292 | 0x456c54 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x631, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x631, 4) | inferred |
| 293 | 0x456c54 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x633, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x633, 4) | inferred |
| 294 | 0x456c54 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x631, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x631, 4) | inferred |
| 295 | 0x456c54 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x633, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x633, 4) | inferred |
| 296 | 0x456c54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x631, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x631, 4) | inferred |
| 297 | 0x456c54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x633, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x633, 4) | inferred |
| 298 | 0x456c54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x631, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x631, 4) | inferred |
| 299 | 0x456c54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x633, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x633, 4) | inferred |
| 300 | 0x456c54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 301 | 0x456c54 | (unique, 0x100003d4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 302 | 0x456c54 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 303 | 0x456c54 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003dc, 8), (const, 0x4, 8) | inferred |
| 304 | 0x456c58 | *((unique, 0x100003fc, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x51e0, 4) | exact |
| 305 | 0x456c58 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 306 | 0x456c58 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x635, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x635, 4) | inferred |
| 307 | 0x456c58 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x637, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x637, 4) | inferred |
| 308 | 0x456c58 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x635, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x635, 4) | inferred |
| 309 | 0x456c58 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x637, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x637, 4) | inferred |
| 310 | 0x456c58 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x635, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x635, 4) | inferred |
| 311 | 0x456c58 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x637, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x637, 4) | inferred |
| 312 | 0x456c58 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x635, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x635, 4) | inferred |
| 313 | 0x456c58 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x637, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x637, 4) | inferred |
| 314 | 0x456c58 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x635, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x635, 4) | inferred |
| 315 | 0x456c58 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x637, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x637, 4) | inferred |
| 316 | 0x456c58 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x635, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x635, 4) | inferred |
| 317 | 0x456c58 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x637, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x637, 4) | inferred |
| 318 | 0x456c58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x635, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x635, 4) | inferred |
| 319 | 0x456c58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x637, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x637, 4) | inferred |
| 320 | 0x456c58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x635, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x635, 4) | inferred |
| 321 | 0x456c58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x637, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x637, 4) | inferred |
| 322 | 0x456c58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 323 | 0x456c58 | (unique, 0x100003fc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 324 | 0x456c58 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 325 | 0x456c58 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000404, 8), (const, 0x4, 8) | inferred |
| 326 | 0x456c5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 327 | 0x456c5c | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x639, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x639, 4) | inferred |
| 328 | 0x456c5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x639, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x639, 4) | inferred |
| 329 | 0x456c5c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x639, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x639, 4) | inferred |
| 330 | 0x456c5c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x639, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x639, 4) | inferred |
| 331 | 0x456c5c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x639, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x639, 4) | inferred |
| 332 | 0x456c5c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x639, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x639, 4) | inferred |
| 333 | 0x456c5c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x639, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x639, 4) | inferred |
| 334 | 0x456c5c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x639, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x639, 4) | inferred |
| 335 | 0x456c5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x639, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x639, 4) | inferred |
| 336 | 0x456c5c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x639, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x639, 4) | inferred |
| 337 | 0x456c68 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 338 | 0x456c6c | (register, 0x5100, 4) = float_sub((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 339 | 0x456c6c | (register, 0x5104, 4) = float_sub((register, 0x51a4, 4), (register, 0x5004, 4)) | (register, 0x5104, 4) | (register, 0x51a4, 4), (register, 0x5004, 4) | inferred |
| 340 | 0x456c6c | (register, 0x51a0, 4) = subpiece((register, 0x51a0, 8), (const, 0x0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 8), (const, 0x0, 4) | inferred |
| 341 | 0x456c6c | (register, 0x51a4, 4) = subpiece((unique, 0x100007f6, 8), (const, 0x0, 4)) | (register, 0x51a4, 4) | (unique, 0x100007f6, 8), (const, 0x0, 4) | inferred |
| 342 | 0x456c6c | (unique, 0x100007f6, 8) = int_right((unique, 0x10000852, 8), (const, 0x20, 4)) | (unique, 0x100007f6, 8) | (unique, 0x10000852, 8), (const, 0x20, 4) | inferred |
| 343 | 0x456c6c | (unique, 0x10000852, 8) = cast((register, 0x51a0, 8)) | (unique, 0x10000852, 8) | (register, 0x51a0, 8) | inferred |
| 344 | 0x456c70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 345 | 0x456c70 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x648, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x648, 4) | inferred |
| 346 | 0x456c70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x648, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x648, 4) | inferred |
| 347 | 0x456c70 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x648, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x648, 4) | inferred |
| 348 | 0x456c70 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x648, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x648, 4) | inferred |
| 349 | 0x456c70 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x648, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x648, 4) | inferred |
| 350 | 0x456c70 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x648, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x648, 4) | inferred |
| 351 | 0x456c70 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x648, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x648, 4) | inferred |
| 352 | 0x456c70 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x648, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x648, 4) | inferred |
| 353 | 0x456c70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x648, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x648, 4) | inferred |
| 354 | 0x456c70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x648, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x648, 4) | inferred |
| 355 | 0x456c78 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x456c78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 357 | 0x456c7c | (register, 0x5000, 8) = piece((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x5000, 8) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 358 | 0x456c80 | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5000, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | inferred |
| 359 | 0x456c84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 360 | 0x456c84 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (const, 0x30000000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x30000000, 4) | inferred |
| 361 | 0x456c84 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 362 | 0x456c84 | (register, 0x5004, 4) = subpiece((unique, 0x100007fe, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100007fe, 8), (const, 0x0, 4) | inferred |
| 363 | 0x456c84 | (unique, 0x100007fe, 8) = int_right((unique, 0x1000085a, 8), (const, 0x20, 4)) | (unique, 0x100007fe, 8) | (unique, 0x1000085a, 8), (const, 0x20, 4) | inferred |
| 364 | 0x456c84 | (unique, 0x1000085a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000085a, 8) | (register, 0x5000, 8) | inferred |
| 365 | 0x456c8c | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 366 | 0x456c8c | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5104, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5104, 4) | inferred |
| 367 | 0x456c8c | (register, 0x5040, 4) = float_add((register, 0x4800, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x4800, 4), (const, 0x0, 4) | inferred |
| 368 | 0x456c8c | (register, 0x5044, 4) = float_add((register, 0x4804, 4), (const, 0x0, 4)) | (register, 0x5044, 4) | (register, 0x4804, 4), (const, 0x0, 4) | inferred |
| 369 | 0x456c8c | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 370 | 0x456c90 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x456c90 | (register, 0x5004, 4) = float_sub((register, 0x5024, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5044, 4) | inferred |
| 372 | 0x456c90 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 373 | 0x456c90 | (register, 0x5024, 4) = subpiece((register, 0x5020, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 8), (const, 0x4, 4) | inferred |
| 374 | 0x456c94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 375 | 0x456c94 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 376 | 0x456c98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 377 | 0x456c9c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 378 | 0x456ca0 | (register, 0x100, 1) = float_lessequal((const, 0x3eb33333, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3eb33333, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x456ca4 | *((unique, 0xc200, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8) | exact |
| 380 | 0x456ca4 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x688, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x688, 4) | inferred |
| 381 | 0x456ca4 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x688, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x688, 4) | inferred |
| 382 | 0x456ca4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x688, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x688, 4) | inferred |
| 383 | 0x456ca4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x688, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x688, 4) | inferred |
| 384 | 0x456ca4 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x688, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x688, 4) | inferred |
| 385 | 0x456ca4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x688, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x688, 4) | inferred |
| 386 | 0x456ca4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x688, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x688, 4) | inferred |
| 387 | 0x456ca4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x688, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x688, 4) | inferred |
| 388 | 0x456ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 389 | 0x456ca8 | if ((register, 0x100, 1)) goto (ram, 0x456c18, 1) |  | (ram, 0x456c18, 1), (register, 0x100, 1) | inferred |
| 390 | 0x456cac | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 391 | 0x456cac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 392 | 0x456cac | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 393 | 0x456cac | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 394 | 0x456cac | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 395 | 0x456cac | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 396 | 0x456cac | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 397 | 0x456cac | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 398 | 0x456cac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 399 | 0x456cac | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 400 | 0x456cb0 | (register, 0x4000, 4) = (ram, 0x328d40, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x328d40, 8), (const, 0x0, 4) | inferred |
| 401 | 0x456cb0 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x1bd, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x1bd, 4) | inferred |
| 402 | 0x456cb0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4) | inferred |
| 403 | 0x456cb0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4) | inferred |
| 404 | 0x456cb0 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1bd, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1bd, 4) | inferred |
| 405 | 0x456cb0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x1bd, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x1bd, 4) | inferred |
| 406 | 0x456cb0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1bd, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1bd, 4) | inferred |
| 407 | 0x456cb0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1bd, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1bd, 4) | inferred |
| 408 | 0x456cb0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1bd, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1bd, 4) | inferred |
| 409 | 0x456cb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bd, 4) | inferred |
| 410 | 0x456cb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bd, 4) | inferred |
| 411 | 0x456cb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 412 | 0x456ccc | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 413 | 0x456ccc | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x1d4, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x1d4, 4) | inferred |
| 414 | 0x456ccc | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1d4, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1d4, 4) | inferred |
| 415 | 0x456ccc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x1d4, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x1d4, 4) | inferred |
| 416 | 0x456ccc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1d4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1d4, 4) | inferred |
| 417 | 0x456ccc | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1d4, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1d4, 4) | inferred |
| 418 | 0x456ccc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1d4, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1d4, 4) | inferred |
| 419 | 0x456ccc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d4, 4) | inferred |
| 420 | 0x456ccc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d4, 4) | inferred |
| 421 | 0x456ccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8f, 8) | inferred |
| 422 | 0x456ce0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 423 | 0x456ce4 | (unique, 0x1000023c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000023c, 1) | (const, 0x0, 1) | inferred |
| 424 | 0x456ce8 | (register, 0x40c0, 8) = copy((const, 0x94, 8)) | (register, 0x40c0, 8) | (const, 0x94, 8) | inferred |
| 425 | 0x456cec | (register, 0x40c8, 8) = copy((const, 0xc0, 8)) | (register, 0x40c8, 8) | (const, 0xc0, 8) | inferred |
| 426 | 0x456cf4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 427 | 0x456cf4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x456cf4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 429 | 0x456cf4 | (ram, 0x9be860, 8) = phi((ram, 0x9be860, 8), (ram, 0x9be860, 8)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (ram, 0x9be860, 8) | inferred |
| 430 | 0x456cf4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 431 | 0x456cf4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 432 | 0x456cf4 | (unique, 0x1000023b, 1) = phi((unique, 0x1000023c, 1), (unique, 0x1000023a, 1)) | (unique, 0x1000023b, 1) | (unique, 0x1000023c, 1), (unique, 0x1000023a, 1) | inferred |
| 433 | 0x456cf4 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 434 | 0x456cf4 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 435 | 0x456cf4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 436 | 0x456cf4 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 437 | 0x456cf4 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 438 | 0x456cf4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 439 | 0x456cf4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 440 | 0x456cf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 441 | 0x456cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 442 | 0x456d04 | (ram, 0x326510, 8)((unique, 0x1000018a, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (unique, 0x1000018a, 4), (unique, 0x23700, 8), ... | inferred |
| 443 | 0x456d04 | (unique, 0x1000018a, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000018a, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 444 | 0x456d04 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x1fd, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x1fd, 4) | inferred |
| 445 | 0x456d04 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1fd, 4) | inferred |
| 446 | 0x456d04 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4) | inferred |
| 447 | 0x456d04 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1fd, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1fd, 4) | inferred |
| 448 | 0x456d04 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x1fd, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x1fd, 4) | inferred |
| 449 | 0x456d04 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1fd, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1fd, 4) | inferred |
| 450 | 0x456d04 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1fd, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1fd, 4) | inferred |
| 451 | 0x456d04 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1fd, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1fd, 4) | inferred |
| 452 | 0x456d04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fd, 4) | inferred |
| 453 | 0x456d04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fd, 4) | inferred |
| 454 | 0x456d10 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((unique, 0x1000018a, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (unique, 0x1000018a, 4), (const, 0x0, 4) | inferred |
| 455 | 0x456d10 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x202, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x202, 4) | inferred |
| 456 | 0x456d10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x202, 4) | inferred |
| 457 | 0x456d10 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x202, 4) | inferred |
| 458 | 0x456d10 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x202, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x202, 4) | inferred |
| 459 | 0x456d10 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x202, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x202, 4) | inferred |
| 460 | 0x456d10 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x202, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x202, 4) | inferred |
| 461 | 0x456d10 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x202, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x202, 4) | inferred |
| 462 | 0x456d10 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x202, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x202, 4) | inferred |
| 463 | 0x456d10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x202, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x202, 4) | inferred |
| 464 | 0x456d10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x202, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x202, 4) | inferred |
| 465 | 0x456d14 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 466 | 0x456d18 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 467 | 0x456d1c | if ((register, 0x108, 1)) goto (ram, 0x456d24, 1) |  | (ram, 0x456d24, 1), (register, 0x108, 1) | inferred |
| 468 | 0x456d1c | (unique, 0x10000826, 4) = copy((ram, 0x9be850, 4)) | (unique, 0x10000826, 4) | (ram, 0x9be850, 4) | inferred |
| 469 | 0x456d20 | (unique, 0x1000082a, 4) = copy((unique, 0x1000018a, 4)) | (unique, 0x1000082a, 4) | (unique, 0x1000018a, 4) | inferred |
| 470 | 0x456d24 | (ram, 0x9be850, 4) = phi((unique, 0x10000826, 4), (unique, 0x1000082a, 4)) | (ram, 0x9be850, 4) | (unique, 0x10000826, 4), (unique, 0x1000082a, 4) | inferred |
| 471 | 0x456d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x456d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8e, 8) | inferred |
| 473 | 0x456d30 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x456d30 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 475 | 0x456d30 | (unique, 0x1000086a, 8) = (unique, 0x10000862, 8) + (register, 0x40c0, 8) | (unique, 0x1000086a, 8) | (unique, 0x10000862, 8), (register, 0x40c0, 8) | exact |
| 476 | 0x456d30 | (unique, 0x10000862, 8) = cast((unique, 0x1000045c, 8)) | (unique, 0x10000862, 8) | (unique, 0x1000045c, 8) | inferred |
| 477 | 0x456d30 | (unique, 0x24100, 8) = cast((unique, 0x1000086a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000086a, 8) | inferred |
| 478 | 0x456d34 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 479 | 0x456d38 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff6c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 480 | 0x456d3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc3700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc3700000, 4) | inferred |
| 481 | 0x456d40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 482 | 0x456d40 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x456d44 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 484 | 0x456d48 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 485 | 0x456d4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 486 | 0x456d50 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 487 | 0x456d54 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 488 | 0x456d58 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43a00000, 4) | inferred |
| 489 | 0x456d5c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 490 | 0x456d5c | if ((unique, 0x31500, 1)) goto (ram, 0x456d68, 1) |  | (ram, 0x456d68, 1), (unique, 0x31500, 1) | inferred |
| 491 | 0x456d60 | *((unique, 0x10000783, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000783, 8), (register, 0x5020, 4) | exact |
| 492 | 0x456d60 | (ram, 0x9be860, 8) = indirect((ram, 0x9be860, 8), (const, 0x267, 4)) | (ram, 0x9be860, 8) | (ram, 0x9be860, 8), (const, 0x267, 4) | inferred |
| 493 | 0x456d60 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x267, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x267, 4) | inferred |
| 494 | 0x456d60 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x267, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x267, 4) | inferred |
| 495 | 0x456d60 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x267, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x267, 4) | inferred |
| 496 | 0x456d60 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x267, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x267, 4) | inferred |
| 497 | 0x456d60 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x267, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x267, 4) | inferred |
| 498 | 0x456d60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x267, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x267, 4) | inferred |
| 499 | 0x456d60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x267, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x267, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 86 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x456a7c\n0x456ab0"]
    BB1["Block 1\n0x456ab4\n0x456ab8"]
    BB2["Block 2\n0x456e88\n0x456ea0"]
    BB3["Block 3\n0x45704c\n0x457074"]
    BB4["Block 4\n0x456ea4\n0x456ea4"]
    BB5["Block 5\n0x456ea8\n0x456ed4"]
    BB6["Block 6\n0x45704c\n0x457074"]
    BB7["Block 7\n0x456abc\n0x456af0"]
    BB8["Block 8\n0x456af0\n0x456af0"]
    BB9["Block 9\n0x456af0\n0x456af0"]
    BB10["Block 10\n0x456af4\n0x456b14"]
    BB11["Block 11\n0x456b14\n0x456b14"]
    BB12["Block 12\n0x456b18\n0x456b30"]
    BB13["Block 13\n0x456b34\n0x456b38"]
    BB14["Block 14\n0x456b3c\n0x456b48"]
    BB15["Block 15\n0x456b4c\n0x456b5c"]
    BB16["Block 16\n0x456b60\n0x456b6c"]
    BB17["Block 17\n0x456b70\n0x456b74"]
    BB18["Block 18\n0x456b78\n0x456b84"]
    BB19["Block 19\n0x456b88\n0x456b98"]
    BB20["Block 20\n0x456b9c\n0x456bc4"]
    BB21["Block 21\n0x456bf8\n0x456c14"]
    BB22["Block 22\n0x456c1c\n0x456ca8"]
    BB23["Block 23\n0x456c18\n0x456c18"]
    BB24["Block 24\n0x456bc8\n0x456bf4"]
    BB25["Block 25\n0x456cac\n0x456cf0"]
    BB26["Block 26\n0x456cf4\n0x456d1c"]
    BB27["Block 27\n0x456d20\n0x456d20"]
    BB28["Block 28\n0x456d24\n0x456d5c"]
    BB29["Block 29\n0x456d68\n0x456d84"]
    BB30["Block 30\n0x456d88\n0x456d94"]
    BB31["Block 31\n0x456dc4\n0x456dc8"]
    BB32["Block 32\n0x456d60\n0x456d64"]
    BB33["Block 33\n0x456d98\n0x456db4"]
    BB34["Block 34\n0x456db8\n0x456dc0"]
    BB35["Block 35\n0x456dcc\n0x456ddc"]
    BB36["Block 36\n0x456de0\n0x456de4"]
    BB37["Block 37\n0x456e14\n0x456e14"]
    BB38["Block 38\n0x456e18\n0x456e28"]
    BB39["Block 39\n0x456e2c\n0x456e30"]
    BB40["Block 40\n0x456de8\n0x456de8"]
    BB41["Block 41\n0x456dec\n0x456df0"]
    BB42["Block 42\n0x456df4\n0x456df8"]
    BB43["Block 43\n0x456dfc\n0x456e00"]
    BB44["Block 44\n0x456e04\n0x456e08"]
    BB45["Block 45\n0x456e0c\n0x456e10"]
    BB46["Block 46\n0x456e34\n0x456e40"]
    BB47["Block 47\n0x456e44\n0x457074"]
    BB48["Block 48\n0x456e4c\n0x456e50"]
    BB49["Block 49\n0x456ed8\n0x456edc"]
    BB50["Block 50\n0x456ee0\n0x456f04"]
    BB51["Block 51\n0x456e54\n0x456e58"]
    BB52["Block 52\n0x456e5c\n0x456e70"]
    BB53["Block 53\n0x456f0c\n0x456f20"]
    BB54["Block 54\n0x456f24\n0x456f24"]
    BB55["Block 55\n0x456f28\n0x456f2c"]
    BB56["Block 56\n0x456e74\n0x456e80"]
    BB57["Block 57\n0x456f2c\n0x456f2c"]
    BB58["Block 58\n0x456f30\n0x456f48"]
    BB59["Block 59\n0x456f4c\n0x456f54"]
    BB60["Block 60\n0x456f58\n0x456f5c"]
    BB61["Block 61\n0x456f60\n0x456f6c"]
    BB62["Block 62\n0x456f70\n0x456f7c"]
    BB63["Block 63\n0x45701c\n0x457040"]
    BB64["Block 64\n0x457040\n0x457040"]
    BB65["Block 65\n0x456f80\n0x456f84"]
    BB66["Block 66\n0x457078\n0x4570a0"]
    BB67["Block 67\n0x4570a0\n0x4570a0"]
    BB68["Block 68\n0x4570a4\n0x4570ac"]
    BB69["Block 69\n0x4570b0\n0x4570b8"]
    BB70["Block 70\n0x4570e8\n0x4570fc"]
    BB71["Block 71\n0x457100\n0x457118"]
    BB72["Block 72\n0x45711c\n0x457128"]
    BB73["Block 73\n0x4570bc\n0x4570c8"]
    BB74["Block 74\n0x4570cc\n0x4570d8"]
    BB75["Block 75\n0x456f88\n0x456fb8"]
    BB76["Block 76\n0x456fb8\n0x456fb8"]
    BB77["Block 77\n0x456fbc\n0x456fd0"]
    BB78["Block 78\n0x456fd0\n0x456fd0"]
    BB79["Block 79\n0x456fd4\n0x456fe4"]
    BB80["Block 80\n0x456fe8\n0x456ff0"]
    BB81["Block 81\n0x456ff4\n0x456ff8"]
    BB82["Block 82\n0x456ffc\n0x457004"]
    BB83["Block 83\n0x457008\n0x457018"]
    BB84["Block 84\n0x4570dc\n0x4570e4"]
    BB85["Block 85\n0x457048\n0x457074"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB26
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB46
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB57
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB63
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB63
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB63
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB85
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB85
    BB65 -->|"branch false"| BB75
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB85
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB85
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB85
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB85
    BB74 -->|"fallthrough"| BB84
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB85
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB85
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456a7c | 0x456ab0 | 0 | 2 |
| 1 | 0x456ab4 | 0x456ab8 | 1 | 2 |
| 2 | 0x456e88 | 0x456ea0 | 1 | 2 |
| 3 | 0x45704c | 0x457074 | 1 | 0 |
| 4 | 0x456ea4 | 0x456ea4 | 1 | 2 |
| 5 | 0x456ea8 | 0x456ed4 | 1 | 0 |
| 6 | 0x45704c | 0x457074 | 1 | 0 |
| 7 | 0x456abc | 0x456af0 | 2 | 2 |
| 8 | 0x456af0 | 0x456af0 | 1 | 2 |
| 9 | 0x456af0 | 0x456af0 | 1 | 1 |
| 10 | 0x456af4 | 0x456b14 | 3 | 2 |
| 11 | 0x456b14 | 0x456b14 | 1 | 1 |
| 12 | 0x456b18 | 0x456b30 | 2 | 2 |
| 13 | 0x456b34 | 0x456b38 | 1 | 1 |
| 14 | 0x456b3c | 0x456b48 | 2 | 2 |
| 15 | 0x456b4c | 0x456b5c | 1 | 1 |
| 16 | 0x456b60 | 0x456b6c | 2 | 2 |
| 17 | 0x456b70 | 0x456b74 | 1 | 1 |
| 18 | 0x456b78 | 0x456b84 | 2 | 2 |
| 19 | 0x456b88 | 0x456b98 | 1 | 1 |
| 20 | 0x456b9c | 0x456bc4 | 2 | 2 |
| 21 | 0x456bf8 | 0x456c14 | 1 | 1 |
| 22 | 0x456c1c | 0x456ca8 | 2 | 2 |
| 23 | 0x456c18 | 0x456c18 | 1 | 1 |
| 24 | 0x456bc8 | 0x456bf4 | 1 | 1 |
| 25 | 0x456cac | 0x456cf0 | 2 | 1 |
| 26 | 0x456cf4 | 0x456d1c | 2 | 2 |
| 27 | 0x456d20 | 0x456d20 | 1 | 1 |
| 28 | 0x456d24 | 0x456d5c | 2 | 2 |
| 29 | 0x456d68 | 0x456d84 | 1 | 2 |
| 30 | 0x456d88 | 0x456d94 | 1 | 1 |
| 31 | 0x456dc4 | 0x456dc8 | 1 | 1 |
| 32 | 0x456d60 | 0x456d64 | 1 | 1 |
| 33 | 0x456d98 | 0x456db4 | 2 | 2 |
| 34 | 0x456db8 | 0x456dc0 | 1 | 1 |
| 35 | 0x456dcc | 0x456ddc | 3 | 2 |
| 36 | 0x456de0 | 0x456de4 | 1 | 2 |
| 37 | 0x456e14 | 0x456e14 | 1 | 2 |
| 38 | 0x456e18 | 0x456e28 | 1 | 2 |
| 39 | 0x456e2c | 0x456e30 | 2 | 1 |
| 40 | 0x456de8 | 0x456de8 | 1 | 2 |
| 41 | 0x456dec | 0x456df0 | 1 | 2 |
| 42 | 0x456df4 | 0x456df8 | 1 | 2 |
| 43 | 0x456dfc | 0x456e00 | 1 | 2 |
| 44 | 0x456e04 | 0x456e08 | 1 | 2 |
| 45 | 0x456e0c | 0x456e10 | 4 | 1 |
| 46 | 0x456e34 | 0x456e40 | 5 | 2 |
| 47 | 0x456e44 | 0x457074 | 1 | 0 |
| 48 | 0x456e4c | 0x456e50 | 1 | 2 |
| 49 | 0x456ed8 | 0x456edc | 1 | 2 |
| 50 | 0x456ee0 | 0x456f04 | 1 | 1 |
| 51 | 0x456e54 | 0x456e58 | 1 | 2 |
| 52 | 0x456e5c | 0x456e70 | 1 | 2 |
| 53 | 0x456f0c | 0x456f20 | 1 | 2 |
| 54 | 0x456f24 | 0x456f24 | 1 | 1 |
| 55 | 0x456f28 | 0x456f2c | 3 | 1 |
| 56 | 0x456e74 | 0x456e80 | 2 | 1 |
| 57 | 0x456f2c | 0x456f2c | 3 | 2 |
| 58 | 0x456f30 | 0x456f48 | 1 | 2 |
| 59 | 0x456f4c | 0x456f54 | 1 | 2 |
| 60 | 0x456f58 | 0x456f5c | 1 | 2 |
| 61 | 0x456f60 | 0x456f6c | 1 | 2 |
| 62 | 0x456f70 | 0x456f7c | 2 | 2 |
| 63 | 0x45701c | 0x457040 | 5 | 2 |
| 64 | 0x457040 | 0x457040 | 1 | 1 |
| 65 | 0x456f80 | 0x456f84 | 1 | 2 |
| 66 | 0x457078 | 0x4570a0 | 1 | 2 |
| 67 | 0x4570a0 | 0x4570a0 | 1 | 1 |
| 68 | 0x4570a4 | 0x4570ac | 2 | 2 |
| 69 | 0x4570b0 | 0x4570b8 | 1 | 2 |
| 70 | 0x4570e8 | 0x4570fc | 1 | 2 |
| 71 | 0x457100 | 0x457118 | 1 | 2 |
| 72 | 0x45711c | 0x457128 | 1 | 2 |
| 73 | 0x4570bc | 0x4570c8 | 3 | 2 |
| 74 | 0x4570cc | 0x4570d8 | 1 | 1 |
| 75 | 0x456f88 | 0x456fb8 | 1 | 2 |
| 76 | 0x456fb8 | 0x456fb8 | 1 | 1 |
| 77 | 0x456fbc | 0x456fd0 | 2 | 2 |
| 78 | 0x456fd0 | 0x456fd0 | 1 | 1 |
| 79 | 0x456fd4 | 0x456fe4 | 2 | 2 |
| 80 | 0x456fe8 | 0x456ff0 | 1 | 2 |
| 81 | 0x456ff4 | 0x456ff8 | 1 | 2 |
| 82 | 0x456ffc | 0x457004 | 3 | 2 |
| 83 | 0x457008 | 0x457018 | 1 | 1 |
| 84 | 0x4570dc | 0x4570e4 | 2 | 1 |
| 85 | 0x457048 | 0x457074 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x456a7c\n0x456ab3"]
    BB1["Block 1\n0x456ab4\n0x456abb"]
    BB2["Block 2\n0x456abc\n0x456b33"]
    BB3["Block 3\n0x456b34\n0x456b3b"]
    BB4["Block 4\n0x456b3c\n0x456b4b"]
    BB5["Block 5\n0x456b4c\n0x456b5f"]
    BB6["Block 6\n0x456b60\n0x456b6f"]
    BB7["Block 7\n0x456b70\n0x456b77"]
    BB8["Block 8\n0x456b78\n0x456b87"]
    BB9["Block 9\n0x456b88\n0x456b9b"]
    BB10["Block 10\n0x456b9c\n0x456bc7"]
    BB11["Block 11\n0x456bc8\n0x456bf7"]
    BB12["Block 12\n0x456bf8\n0x456c17"]
    BB13["Block 13\n0x456c18\n0x456c1b"]
    BB14["Block 14\n0x456c1c\n0x456cab"]
    BB15["Block 15\n0x456cac\n0x456cf3"]
    BB16["Block 16\n0x456cf4\n0x456d1f"]
    BB17["Block 17\n0x456d20\n0x456d23"]
    BB18["Block 18\n0x456d24\n0x456d5f"]
    BB19["Block 19\n0x456d60\n0x456d67"]
    BB20["Block 20\n0x456d68\n0x456d87"]
    BB21["Block 21\n0x456d88\n0x456d97"]
    BB22["Block 22\n0x456d98\n0x456db7"]
    BB23["Block 23\n0x456db8\n0x456dc3"]
    BB24["Block 24\n0x456dc4\n0x456dcb"]
    BB25["Block 25\n0x456dcc\n0x456ddf"]
    BB26["Block 26\n0x456de0\n0x456de7"]
    BB27["Block 27\n0x456de8\n0x456deb"]
    BB28["Block 28\n0x456dec\n0x456df3"]
    BB29["Block 29\n0x456df4\n0x456dfb"]
    BB30["Block 30\n0x456dfc\n0x456e03"]
    BB31["Block 31\n0x456e04\n0x456e0b"]
    BB32["Block 32\n0x456e0c\n0x456e13"]
    BB33["Block 33\n0x456e14\n0x456e17"]
    BB34["Block 34\n0x456e18\n0x456e2b"]
    BB35["Block 35\n0x456e2c\n0x456e33"]
    BB36["Block 36\n0x456e34\n0x456e43"]
    BB37["Block 37\n0x456e44\n0x456e4b"]
    BB38["Block 38\n0x456e4c\n0x456e53"]
    BB39["Block 39\n0x456e54\n0x456e5b"]
    BB40["Block 40\n0x456e5c\n0x456e73"]
    BB41["Block 41\n0x456e74\n0x456e83"]
    BB42["Block 42\n0x456e84\n0x456e87"]
    BB43["Block 43\n0x456e88\n0x456ea3"]
    BB44["Block 44\n0x456ea4\n0x456ea7"]
    BB45["Block 45\n0x456ea8\n0x456ed7"]
    BB46["Block 46\n0x456ed8\n0x456edf"]
    BB47["Block 47\n0x456ee0\n0x456f07"]
    BB48["Block 48\n0x456f08\n0x456f0b"]
    BB49["Block 49\n0x456f0c\n0x456f23"]
    BB50["Block 50\n0x456f24\n0x456f27"]
    BB51["Block 51\n0x456f28\n0x456f2f"]
    BB52["Block 52\n0x456f30\n0x456f4b"]
    BB53["Block 53\n0x456f4c\n0x456f57"]
    BB54["Block 54\n0x456f58\n0x456f5f"]
    BB55["Block 55\n0x456f60\n0x456f6f"]
    BB56["Block 56\n0x456f70\n0x456f7f"]
    BB57["Block 57\n0x456f80\n0x456f87"]
    BB58["Block 58\n0x456f88\n0x456fe7"]
    BB59["Block 59\n0x456fe8\n0x456ff3"]
    BB60["Block 60\n0x456ff4\n0x456ffb"]
    BB61["Block 61\n0x456ffc\n0x457007"]
    BB62["Block 62\n0x457008\n0x45701b"]
    BB63["Block 63\n0x45701c\n0x457047"]
    BB64["Block 64\n0x457048\n0x45704b"]
    BB65["Block 65\n0x45704c\n0x457077"]
    BB66["Block 66\n0x457078\n0x4570af"]
    BB67["Block 67\n0x4570b0\n0x4570bb"]
    BB68["Block 68\n0x4570bc\n0x4570cb"]
    BB69["Block 69\n0x4570cc\n0x4570db"]
    BB70["Block 70\n0x4570dc\n0x4570e7"]
    BB71["Block 71\n0x4570e8\n0x4570ff"]
    BB72["Block 72\n0x457100\n0x45711b"]
    BB73["Block 73\n0x45711c\n0x45712b"]
    BB74["Block 74\n0x45712c\n0x45712f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB43
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB16
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB65
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB52
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB63
    BB43 -->|"CONDITIONAL JUMP"| BB65
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB65
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB63
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB63
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB63
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB66
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB70
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB64
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB64
    BB71 -->|"CONDITIONAL JUMP"| BB64
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB64
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB64
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x456a7c | 0x456ab3 | 14 |
| 1 | 0x456ab4 | 0x456abb | 2 |
| 2 | 0x456abc | 0x456b33 | 30 |
| 3 | 0x456b34 | 0x456b3b | 2 |
| 4 | 0x456b3c | 0x456b4b | 4 |
| 5 | 0x456b4c | 0x456b5f | 5 |
| 6 | 0x456b60 | 0x456b6f | 4 |
| 7 | 0x456b70 | 0x456b77 | 2 |
| 8 | 0x456b78 | 0x456b87 | 4 |
| 9 | 0x456b88 | 0x456b9b | 5 |
| 10 | 0x456b9c | 0x456bc7 | 11 |
| 11 | 0x456bc8 | 0x456bf7 | 12 |
| 12 | 0x456bf8 | 0x456c17 | 8 |
| 13 | 0x456c18 | 0x456c1b | 1 |
| 14 | 0x456c1c | 0x456cab | 36 |
| 15 | 0x456cac | 0x456cf3 | 18 |
| 16 | 0x456cf4 | 0x456d1f | 11 |
| 17 | 0x456d20 | 0x456d23 | 1 |
| 18 | 0x456d24 | 0x456d5f | 15 |
| 19 | 0x456d60 | 0x456d67 | 2 |
| 20 | 0x456d68 | 0x456d87 | 8 |
| 21 | 0x456d88 | 0x456d97 | 4 |
| 22 | 0x456d98 | 0x456db7 | 8 |
| 23 | 0x456db8 | 0x456dc3 | 3 |
| 24 | 0x456dc4 | 0x456dcb | 2 |
| 25 | 0x456dcc | 0x456ddf | 5 |
| 26 | 0x456de0 | 0x456de7 | 2 |
| 27 | 0x456de8 | 0x456deb | 1 |
| 28 | 0x456dec | 0x456df3 | 2 |
| 29 | 0x456df4 | 0x456dfb | 2 |
| 30 | 0x456dfc | 0x456e03 | 2 |
| 31 | 0x456e04 | 0x456e0b | 2 |
| 32 | 0x456e0c | 0x456e13 | 2 |
| 33 | 0x456e14 | 0x456e17 | 1 |
| 34 | 0x456e18 | 0x456e2b | 5 |
| 35 | 0x456e2c | 0x456e33 | 2 |
| 36 | 0x456e34 | 0x456e43 | 4 |
| 37 | 0x456e44 | 0x456e4b | 2 |
| 38 | 0x456e4c | 0x456e53 | 2 |
| 39 | 0x456e54 | 0x456e5b | 2 |
| 40 | 0x456e5c | 0x456e73 | 6 |
| 41 | 0x456e74 | 0x456e83 | 4 |
| 42 | 0x456e84 | 0x456e87 | 1 |
| 43 | 0x456e88 | 0x456ea3 | 7 |
| 44 | 0x456ea4 | 0x456ea7 | 1 |
| 45 | 0x456ea8 | 0x456ed7 | 12 |
| 46 | 0x456ed8 | 0x456edf | 2 |
| 47 | 0x456ee0 | 0x456f07 | 10 |
| 48 | 0x456f08 | 0x456f0b | 1 |
| 49 | 0x456f0c | 0x456f23 | 6 |
| 50 | 0x456f24 | 0x456f27 | 1 |
| 51 | 0x456f28 | 0x456f2f | 2 |
| 52 | 0x456f30 | 0x456f4b | 7 |
| 53 | 0x456f4c | 0x456f57 | 3 |
| 54 | 0x456f58 | 0x456f5f | 2 |
| 55 | 0x456f60 | 0x456f6f | 4 |
| 56 | 0x456f70 | 0x456f7f | 4 |
| 57 | 0x456f80 | 0x456f87 | 2 |
| 58 | 0x456f88 | 0x456fe7 | 24 |
| 59 | 0x456fe8 | 0x456ff3 | 3 |
| 60 | 0x456ff4 | 0x456ffb | 2 |
| 61 | 0x456ffc | 0x457007 | 3 |
| 62 | 0x457008 | 0x45701b | 5 |
| 63 | 0x45701c | 0x457047 | 11 |
| 64 | 0x457048 | 0x45704b | 1 |
| 65 | 0x45704c | 0x457077 | 11 |
| 66 | 0x457078 | 0x4570af | 14 |
| 67 | 0x4570b0 | 0x4570bb | 3 |
| 68 | 0x4570bc | 0x4570cb | 4 |
| 69 | 0x4570cc | 0x4570db | 4 |
| 70 | 0x4570dc | 0x4570e7 | 3 |
| 71 | 0x4570e8 | 0x4570ff | 6 |
| 72 | 0x457100 | 0x45711b | 7 |
| 73 | 0x45711c | 0x45712b | 4 |
| 74 | 0x45712c | 0x45712f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 28 | 33 |
| 33 | 34 |
| 28 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 36 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 48 | 55 |
| 51 | 56 |
| 48 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 57 | 63 |
| 63 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 68 | 73 |
| 73 | 74 |
| 65 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 65 | 84 |
| 57 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0x1000076b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000036c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100003d4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003fc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| global_write | addr: (unique, 0x10000783, 8) |
| global_write | addr: (unique, 0x10000793, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Update -->|"call"| OS_TimeAccurate_callee
    None_callee[""]
    Update -->|"call"| None_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    None_callee[""]
    Update -->|"call"| None_callee
    OS_PointerGetType_callee["OS_PointerGetType"]
    Update -->|"call"| OS_PointerGetType_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Update -->|"call"| LIB_PointerGetCoordinates_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
    OS_TimeMS_callee["OS_TimeMS"]
    Update -->|"call"| OS_TimeMS_callee
    LeftPressed_callee["LeftPressed"]
    Update -->|"call"| LeftPressed_callee
    RightPressed_callee["RightPressed"]
    Update -->|"call"| RightPressed_callee
    UpPressed_callee["UpPressed"]
    Update -->|"call"| UpPressed_callee
    DownPressed_callee["DownPressed"]
    Update -->|"call"| DownPressed_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ProcessPending_callee["ProcessPending"]
    Update -->|"call"| ProcessPending_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetEscapeJustDown_callee["GetEscapeJustDown"]
    Update -->|"call"| GetEscapeJustDown_callee
    InitForPause_callee["InitForPause"]
    Update -->|"call"| InitForPause_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    Update -->|"call"| Menu_IsPlayingGame_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    Menu_MapUpdate_callee["Menu_MapUpdate"]
    Update -->|"call"| Menu_MapUpdate_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    IsReleasedPositive_callee["IsReleasedPositive"]
    Update -->|"call"| IsReleasedPositive_callee
    BackPressed_callee["BackPressed"]
    Update -->|"call"| BackPressed_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    None_callee[""]
    Update -->|"call"| None_callee
    CheckForInputChange_callee["CheckForInputChange"]
    Update -->|"call"| CheckForInputChange_callee
    None_callee[""]
    Update -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    IsReleasedPositive_callee["IsReleasedPositive"]
    Update -->|"call"| IsReleasedPositive_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    OS_TimeMS_callee["OS_TimeMS"]
    Update -->|"call"| OS_TimeMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `MobileMenu` | `0x3196b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x456abc` | No | Yes | OS_TimeAccurate |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x456c0c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x456c20` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x456c3c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x456c5c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x456c70` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x456c80` | No | No |  |
| `OS_PointerGetType` | `—` | `0x328d40` | `0x456cb0` | No | Yes | OS_PointerGetType |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x456d04` | No | Yes | LIB_PointerGetCoordinates |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x456d10` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x456da4` | No | Yes | LIB_PointerGetButton |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x456db8` | No | Yes | OS_TimeMS |
| `LeftPressed` | `—` | `0x45350c` | `0x456dec` | No | No |  |
| `RightPressed` | `—` | `0x45358c` | `0x456df4` | No | No |  |
| `UpPressed` | `—` | `0x45340c` | `0x456dfc` | No | No |  |
| `DownPressed` | `—` | `0x45348c` | `0x456e04` | No | No |  |
| `Update` | `CAdjustableHUD` | `0x323020` | `0x456e44` | No | Yes | Update |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x456e78` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x456e8c` | No | Yes | GetPad |
| `GetEscapeJustDown` | `CPad` | `0x31a100` | `0x456e90` | No | Yes | GetEscapeJustDown |
| `InitForPause` | `MobileMenu` | `0x457130` | `0x456ed4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x456efc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x456f44` | Yes | No |  |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x456f50` | No | Yes | Menu_IsPlayingGame |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x456f68` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x456fc8` | No | No |  |
| `Menu_MapUpdate` | `—` | `0x325740` | `0x456fd8` | No | Yes | Menu_MapUpdate |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x456fe0` | No | Yes | IsReleased |
| `IsReleasedPositive` | `CHID` | `0x327270` | `0x456fec` | No | Yes | IsReleasedPositive |
| `BackPressed` | `—` | `0x4532d0` | `0x456ff4` | No | No |  |
| `NeedsAmazonDownload` | `—` | `0x45250c` | `0x457000` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x457034` | No | No |  |
| `CheckForInputChange` | `CHID` | `0x32dad0` | `0x457048` | No | Yes | CheckForInputChange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x457094` | No | No |  |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4570a8` | No | Yes | IsReleased |
| `IsReleasedPositive` | `CHID` | `0x327270` | `0x4570b4` | No | Yes | IsReleasedPositive |
| `NeedsAmazonDownload` | `—` | `0x45250c` | `0x4570c4` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4570e0` | No | Yes | ReportFrontendAudioEvent |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x457100` | No | Yes | OS_TimeMS |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc08` | — | — | DATA | No | Yes |
| `0x3196bc` | MobileMenu::Update | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e908` | — | — | INDIRECTION | No | Yes |
| `0x8a7798` | — | — | DATA | No | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

