# Function: `Update`

> **Qualified Name:** `KeyboardControlsScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45fc78` |
| **Signature** | `void Update(KeyboardControlsScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x45fc78` .. `0x4600f7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2783
DWARF DIE: 2c4d2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(KeyboardControlsScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45fc78
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void Update(KeyboardControlsScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * CALLEE: ManageScrolling @ 0x320da0 | KeyboardControlsScreen
 * CALLEE: Update @ 0x321330 | SelectScreen
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: IsInsideRect @ 0x3203c0 | CWidget
 * CALLEE: RemapKey @ 0x31d9e0 | KeyboardControlsScreen
 * CALLEE: BackPressed @ 0x31a310 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: RestoreDefaultMappings @ 0x327df0 | CHIDKeyboard
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: SaveMappingsToDisk @ 0x31efb0 | CHIDKeyboard
 * CALLEE: DoVehicleMappings @ 0x324bd0 | KeyboardControlsScreen
 * CALLEE: DoOnFootMappings @ 0x321080 | KeyboardControlsScreen
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: float | float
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
 * TYPE: HIDInputType | HIDInputType
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: uint | uint
 * TYPE: MouseButtons | MouseButtons
 * TYPE: int | int
 * TYPE: int[2] | int[2
 * TYPE: bool | bool
 * TYPE: OSPointerState | OSPointerState
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:2783
   DWARF DIE: 2c4d2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(KeyboardControlsScreen * this, float deltaTime) */

void __thiscall KeyboardControlsScreen::Update(KeyboardControlsScreen *this,float deltaTime)

{
  bool bVar1;
  OSPointerState OVar2;
  HIDInputType HVar3;
  uint uVar4;
  MouseButtons MouseButton;
  int iVar5;
  OSKeyboardKey key;
  float fVar6;
  float fVar7;
  CVector2D vecTouch;
  CVector2D vecTouch_00;
  CVector2D vecTouch_01;
  CVector2D vecTouch_02;
  CVector2D vecTouch_03;
  CVector2D vecTouch_04;
  int local_48 [2];
  
                    /* Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: CVector2D vecCoords@[???] */
  uVar4 = (this->super_SelectScreen).selectedItem;
  if (Update::LastSelectedItem != (float)(int)uVar4) {
    strcpy(this->m_szHelpBottom,this->m_szHelpTop);
    uVar4 = (this->super_SelectScreen).selectedItem;
    fVar6 = this->m_fHelpOpacityTop;
    Update::LastSelectedItem = (float)(int)uVar4;
    this->m_fHelpOpacityTop = 0.0;
    this->m_fHelpOpacityBottom = fVar6;
  }
  if (uVar4 == 0xffffffff) {
    fVar6 = this->m_fHelpOpacityTop + deltaTime * -3.0;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
  }
  else {
    strcpy(this->m_szHelpTop,(this->m_MappingStructs).dataPtr[uVar4].m_szHelpTag);
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm(this->m_fHelpOpacityTop + deltaTime * 3.0,0x3f800000);
  }
  this->m_fHelpOpacityTop = fVar6;
  fVar6 = deltaTime * 3.0;
  if (this->m_bConflicts == false) {
    fVar7 = this->m_fConflictedOpacity - fVar6;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
  }
  else {
                    /* Begin: inline float Min(float v1, float v2) */
    fVar7 = (float)NEON_fminnm(fVar6 + this->m_fConflictedOpacity,0x3f800000);
  }
  this->m_fConflictedOpacity = fVar7;
                    /* Begin: inline float Max(float v1, float v2) */
  fVar6 = this->m_fHelpOpacityBottom - fVar6;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  this->m_fHelpOpacityBottom = fVar6;
  if (bInputDialogActive == 1) {
    key = KK_ESCAPE;
    do {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fWheelDelta@[???]
                       Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
      OVar2 = LIB_KeyboardState(key);
      if ((key != KK_ESCAPE) && (OVar2 == OSPS_ButtonReleased)) {
        MouseButton = ~LEFT_MOUSE_BUTTON;
        goto LAB_0045feb0;
      }
                    /* Begin: lexical_block_6_0_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
      OVar2 = LIB_PointerGetButton(0,0);
      if (OVar2 == OSPS_ButtonReleased) {
        MouseButton = LEFT_MOUSE_BUTTON;
LAB_0045fea4:
        key = KK_MAX;
        goto LAB_0045feb0;
      }
      MouseButton = RIGHT_MOUSE_BUTTON;
      OVar2 = LIB_PointerGetButton(0,1);
      if (OVar2 == OSPS_ButtonReleased) goto LAB_0045fea4;
      MouseButton = MIDDLE_MOUSE_BUTTON;
      OVar2 = LIB_PointerGetButton(0,2);
      if (OVar2 == OSPS_ButtonReleased) goto LAB_0045fea4;
      bVar1 = (int)key < 99;
      key = key + KK_F1;
    } while (bVar1);
    fVar6 = LIB_PointerGetWheel(0);
    if (fVar6 != 0.0) {
      MouseButton = MOUSE_WHEEL_FORWARD;
      if (fVar6 < 0.0) {
        MouseButton = MOUSE_WHEEL_BACKWARD;
      }
      key = KK_MAX;
LAB_0045feb0:
      RemapKey(this,key,MouseButton);
      return;
    }
    if (((this->super_SelectScreen).super_MenuScreen.hasBack != false) &&
       (bVar1 = BackPressed(), bVar1)) {
      (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[9])(this);
                    /* Begin: inline void PlayBackSound(void) */
      bVar1 = NeedsAmazonDownload();
      if (bVar1) {
        return;
      }
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,2,0.0,1.0);
      return;
    }
                    /* Begin: inline void Update(MenuScreen * this, float deltaTime) */
    fVar6 = (this->super_SelectScreen).super_MenuScreen.opacity;
    if ((fVar6 < 1.0) &&
       (fVar6 = fVar6 + deltaTime * 5.0, (this->super_SelectScreen).super_MenuScreen.opacity = fVar6
       , 1.0 < fVar6)) {
      (this->super_SelectScreen).super_MenuScreen.opacity = 1.0;
    }
  }
  else {
    ManageScrolling(this,deltaTime);
    SelectScreen::Update(&this->super_SelectScreen,deltaTime);
  }
  local_48[0] = 0;
  local_48[1] = 0;
  LIB_PointerGetCoordinates(lastDevice,local_48 + 1,local_48,(float *)0x0);
  fVar6 = (float)local_48[1];
  fVar7 = (float)local_48[0];
  if ((gMobileMenu.pointerState[lastDevice] != OSPS_ButtonPressed) ||
     ((bInputDialogActive & 1) != 0)) goto LAB_0045ff5c;
  this->m_nInitialTouchID = -1;
  vecTouch.y = fVar7;
  vecTouch.x = fVar6;
  bVar1 = CWidget::IsInsideRect(vecTouch,this->m_RectRestoreDefaults);
  if (bVar1) {
    iVar5 = 2;
  }
  else {
    vecTouch_00.y = fVar7;
    vecTouch_00.x = fVar6;
    bVar1 = CWidget::IsInsideRect(vecTouch_00,this->m_RectOnFoot);
    if (bVar1) {
      this->m_nInitialTouchID = 0;
      goto LAB_0045ff5c;
    }
    vecTouch_01.y = fVar7;
    vecTouch_01.x = fVar6;
    bVar1 = CWidget::IsInsideRect(vecTouch_01,this->m_RectInCar);
    if (!bVar1) goto LAB_0045ff5c;
    iVar5 = 1;
  }
  this->m_nInitialTouchID = iVar5;
LAB_0045ff5c:
  if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonReleased) {
    iVar5 = this->m_nInitialTouchID;
    if (iVar5 == 2) {
      vecTouch_02.y = fVar7;
      vecTouch_02.x = fVar6;
      bVar1 = CWidget::IsInsideRect(vecTouch_02,this->m_RectRestoreDefaults);
      if (bVar1) {
                    /* Begin: inline void RestoreDefaults(KeyboardControlsScreen * this) */
        CHIDKeyboard::RestoreDefaultMappings((CHIDKeyboard *)0x1);
                    /* Begin: inline CHID * GetInstance(void) */
        if ((CHID::m_pInstance[CHID::currentInstanceIndex] != (CHID *)0x0) &&
           (HVar3 = CHID::GetInputType(), HVar3 == HID_INPUT_TYPE_KEYBOARD)) {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CHIDKeyboard * pHIDKeyboard@[???]
                       Begin: inline CHID * GetInstance(void) */
          CHIDKeyboard::SaveMappingsToDisk
                    ((CHIDKeyboard *)CHID::m_pInstance[CHID::currentInstanceIndex]);
        }
                    /* Begin: inline void PlaySelectSound(void) */
        bVar1 = NeedsAmazonDownload();
        if (bVar1) {
          return;
        }
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
        return;
      }
      iVar5 = this->m_nInitialTouchID;
    }
    if (((iVar5 == 0) &&
        (vecTouch_03.y = fVar7, vecTouch_03.x = fVar6,
        bVar1 = CWidget::IsInsideRect(vecTouch_03,this->m_RectOnFoot), bVar1)) &&
       (this->m_nAdjustmentMode != 1)) {
                    /* Begin: inline void PlayNavSound(void) */
      bVar1 = NeedsAmazonDownload();
      if (!bVar1) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
      }
      DoOnFootMappings(this);
      iVar5 = 1;
    }
    else {
      if (this->m_nInitialTouchID != 1) {
        return;
      }
      vecTouch_04.y = fVar7;
      vecTouch_04.x = fVar6;
      bVar1 = CWidget::IsInsideRect(vecTouch_04,this->m_RectInCar);
      if (!bVar1) {
        return;
      }
      if (this->m_nAdjustmentMode == 2) {
        return;
      }
                    /* Begin: inline void PlayNavSound(void) */
      bVar1 = NeedsAmazonDownload();
      if (!bVar1) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
      }
      DoVehicleMappings(this);
      iVar5 = 2;
    }
    this->m_nAdjustmentMode = iVar5;
    this->m_fScrollY = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45fc98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x45fc98` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45fc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45fca4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000064d, 4)` | P-code operation |
| 4 | `0x45fca4` | **CAST** | `(unique, 0x1000064d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x45fcac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x95df28, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 6 | `0x45fcb0` | **CBRANCH** | `` | `(ram, 0x45fcd4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x45fcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x45fcb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x45fcbc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x45fcbc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45fcbc` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45fcbc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45fcbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45fcc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x45fcc0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45fcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d7, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45fcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x45fcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45fcc8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000651, 4)` | P-code operation |
| 20 | `0x45fcc8` | **CAST** | `(unique, 0x10000651, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x45fccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x45fccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x45fccc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45fccc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45fccc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45fccc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x45fccc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x45fccc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x45fccc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45fccc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x45fcd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 32 | `0x45fcd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x45fcd4` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x45fcd4` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x45fcd4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x45fcd4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x45fcd8` | **CBRANCH** | `` | `(ram, 0x45fd0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x45fcdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x45fcdc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x45fcdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000407, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45fce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x45fce8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x45fcec` | **PTRADD** | `(unique, 0x1000042f, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x45fcec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042f, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x45fcf0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x45fcf0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45fcf0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45fcf0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45fcf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45fcf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x45fcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45fcfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 53 | `0x45fcfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x45fd04` | **CALLOTHER** | `(unique, 0x10000655, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x45fd04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| 56 | `0x45fd08` | **BRANCH** | `` | `(ram, 0x45fd20, 1)` | Unconditional jump to target address |
| 57 | `0x45fd0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x45fd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45fd14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0400000, 4)` | Floating-point multiplication |
| 60 | `0x45fd14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x45fd1c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 62 | `0x45fd1c` | **CBRANCH** | `` | `(ram, 0x45fd20, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x45fd1c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x45fd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x45fd20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x45fd20` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x45fd20` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x45fd20` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x45fd20` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x45fd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x45fd24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x45fd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x45fd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x45fd28` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x45fd28` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x45fd28` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x45fd28` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x45fd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x45fd30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 80 | `0x45fd34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x45fd34` | **CBRANCH** | `` | `(ram, 0x45fd48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x45fd38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 83 | `0x45fd40` | **CALLOTHER** | `(unique, 0x10000659, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x45fd40` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| 85 | `0x45fd44` | **BRANCH** | `` | `(ram, 0x45fd54, 1)` | Unconditional jump to target address |
| 86 | `0x45fd48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x45fd50` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 88 | `0x45fd50` | **CBRANCH** | `` | `(ram, 0x45fd54, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x45fd50` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x45fd54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x45fd54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x45fd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x45fd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 94 | `0x45fd58` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x45fd58` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x45fd58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x45fd58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45fd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x45fd64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x45fd68` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 101 | `0x45fd68` | **CBRANCH** | `` | `(ram, 0x45fd6c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x45fd68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x45fd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 104 | `0x45fd6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x45fd6c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x45fd6c` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x45fd6c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x45fd6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45fd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x45fd74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 111 | `0x45fd78` | **CBRANCH** | `` | `(ram, 0x45fdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x45fd7c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x45fd7c` | **COPY** | `(unique, 0x10000645, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 114 | `0x45fd80` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000645, 4), (unique, 0x10000649, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x45fd80` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x45fd80` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x45fd80` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x45fd80` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x45fd84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (register, 0x40a0, 4)` | Direct function call |
| 120 | `0x45fd84` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x45fd84` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45fd84` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x45fd84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45fd88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x45fd88` | **CBRANCH** | `` | `(ram, 0x45fd90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x45fd8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x45fd8c` | **CBRANCH** | `` | `(ram, 0x45fe90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x45fd98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 129 | `0x45fd98` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x45fd98` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45fd98` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45fd98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x45fd9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x45fd9c` | **CBRANCH** | `` | `(ram, 0x45fea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x45fda8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 136 | `0x45fdac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 137 | `0x45fdac` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x45fdac` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x45fdac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x45fdac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x45fdb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x45fdb0` | **CBRANCH** | `` | `(ram, 0x45fea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x45fdbc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 144 | `0x45fdc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 145 | `0x45fdc0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x45fdc0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x45fdc0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x45fdc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x45fdc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x45fdc4` | **CBRANCH** | `` | `(ram, 0x45fea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x45fdcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x45fdd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000665, 4), (const, 0x63, 4)` | Signed integer less-than (<) |
| 153 | `0x45fdd0` | **CBRANCH** | `` | `(ram, 0x45fd80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x45fdd0` | **COPY** | `(unique, 0x10000649, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 155 | `0x45fdd0` | **CAST** | `(unique, 0x10000665, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 156 | `0x45fdd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 157 | `0x45fdd8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x45fdd8` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x45fdd8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45fdd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45fddc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 162 | `0x45fddc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 163 | `0x45fde0` | **CBRANCH** | `` | `(ram, 0x45fee8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 164 | `0x45fde8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 165 | `0x45fdec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x45fdec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x45fdec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 168 | `0x45fdf0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 169 | `0x45fdf8` | **BRANCH** | `` | `(ram, 0x45feb0, 1)` | Unconditional jump to target address |
| 170 | `0x45fe04` | **CALL** | `` | `(ram, 0x320da0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 171 | `0x45fe04` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45fe04` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x45fe04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x45fe04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45fe10` | **CALL** | `` | `(ram, 0x321330, 8), (unique, 0x1000065d, 8), (register, 0x5000, 4)` | Direct function call |
| 176 | `0x45fe10` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45fe10` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x45fe10` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45fe10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x45fe10` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x45fe14` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x45fe14` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x45fe14` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x45fe14` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x45fe1c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x45fe1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000047f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x45fe20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x45fe2c` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 189 | `0x45fe2c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x45fe2c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x45fe30` | **CALL** | `` | `(ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x23700, 8), (unique...` | Direct function call |
| 192 | `0x45fe30` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x45fe30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x45fe30` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x45fe30` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x45fe30` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x45fe38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x45fe3c` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x45fe3c` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x45fe44` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 201 | `0x45fe4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x45fe4c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x45fe4c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x1000036f, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x45fe4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005e7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x45fe50` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 206 | `0x45fe54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 207 | `0x45fe58` | **CBRANCH** | `` | `(ram, 0x45ff5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x45fe60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x45fe60` | **CBRANCH** | `` | `(ram, 0x45ff5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x45fe60` | **INT_AND** | `(unique, 0x100002da, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 211 | `0x45fe64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x45fe68` | **LOAD** | `(unique, 0x100002db, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 213 | `0x45fe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 214 | `0x45fe78` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x45fe78` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x45fe78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x45fe78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x45fe78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x45fe7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x100002db, 16)` | Direct function call |
| 220 | `0x45fe7c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 221 | `0x45fe7c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x45fe7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x45fe7c` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x45fe7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x45fe7c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x45fe7c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 227 | `0x45fe7c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 228 | `0x45fe80` | **CBRANCH** | `` | `(ram, 0x45fec8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 229 | `0x45fe84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 230 | `0x45fe88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 231 | `0x45fe88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x45fe88` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x45fe88` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x45fe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x45fe88` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x45fe88` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x45fe88` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x45fe88` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x45fe88` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x45fe88` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x45fe88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x45fe8c` | **BRANCH** | `` | `(ram, 0x45ff5c, 1)` | Unconditional jump to target address |
| 243 | `0x45fe90` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 244 | `0x45fe9c` | **BRANCH** | `` | `(ram, 0x45feb0, 1)` | Unconditional jump to target address |
| 245 | `0x45fea0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x45fea4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x45fea4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 248 | `0x45fea4` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x45fea4` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x45fea4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x45fea4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x45feb0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x3b200, 4), (register, 0x40a8, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x45feb0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x45feb0` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x45feb0` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x45feb0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x45feb0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x45fec4` | **CALL** | `` | `(ram, 0x31d9e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 259 | `0x45fec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x45fec4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x45fec4` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 262 | `0x45fec4` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x45fec4` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 264 | `0x45fec4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x45fec4` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 266 | `0x45fec4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x45fec4` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 268 | `0x45fec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x45fecc` | **LOAD** | `(unique, 0x100002eb, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 270 | `0x45fed8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x100002eb, 16)` | Direct function call |
| 271 | `0x45fed8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 272 | `0x45fed8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x45fed8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x45fed8` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x45fed8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x45fed8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x45fed8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 278 | `0x45fed8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 279 | `0x45fedc` | **CBRANCH** | `` | `(ram, 0x45ff3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 280 | `0x45fee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x45fee0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45fee0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x45fee0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x45fee0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x45fee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x45fee4` | **BRANCH** | `` | `(ram, 0x45ff5c, 1)` | Unconditional jump to target address |
| 287 | `0x45fee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x45fee8` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x45fee8` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x45fee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x45feec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 292 | `0x45feec` | **CBRANCH** | `` | `(ram, 0x460090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 293 | `0x45fef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a310, 8)` | Direct function call |
| 294 | `0x45fef0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x45fef0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x45fef0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x45fef0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x45fef4` | **CBRANCH** | `` | `(ram, 0x460090, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 299 | `0x45fef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8)` | Load value from memory address |
| 300 | `0x45fef8` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x45fef8` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x45fef8` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x45ff00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x45ff00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x45ff04` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 306 | `0x45ff04` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x45ff04` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x45ff04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x45ff04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x45ff08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 311 | `0x45ff08` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x45ff08` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x45ff08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x45ff08` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x45ff0c` | **CBRANCH** | `` | `(ram, 0x45ff6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 316 | `0x45ff38` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000038f, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 317 | `0x45ff38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x45ff38` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x45ff38` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 320 | `0x45ff38` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x45ff38` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 322 | `0x45ff38` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x45ff38` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 324 | `0x45ff38` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x45ff38` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 326 | `0x45ff38` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x45ff3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x45ff40` | **LOAD** | `(unique, 0x100002fb, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 329 | `0x45ff4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x100002fb, 16)` | Direct function call |
| 330 | `0x45ff4c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 331 | `0x45ff4c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x45ff4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x45ff4c` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x45ff4c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x45ff4c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45ff4c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 337 | `0x45ff4c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 338 | `0x45ff50` | **CBRANCH** | `` | `(ram, 0x45ff5c, 1), (unique, 0x10000643, 1)` | Conditional branch based on boolean condition |
| 339 | `0x45ff50` | **BOOL_NEGATE** | `(unique, 0x10000643, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 340 | `0x45ff54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 341 | `0x45ff58` | **BRANCH** | `` | `(ram, 0x45fe88, 1)` | Unconditional jump to target address |
| 342 | `0x45ff5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 343 | `0x45ff5c` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x45ff5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x45ff5c` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x45ff5c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x45ff5c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x45ff64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x45ff64` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x45ff64` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000037f, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x45ff64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000607, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x45ff68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 353 | `0x45ff68` | **CBRANCH** | `` | `(ram, 0x45ff84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 354 | `0x45ff6c` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x45ff6c` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x45ff6c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x45ff6c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 359 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 360 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 361 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 362 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 363 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 364 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 365 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 366 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 367 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 368 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 369 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 370 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 371 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 372 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 373 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 374 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 375 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 376 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 377 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 378 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 379 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 380 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 381 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 382 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 383 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 384 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 385 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 386 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 387 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 388 | `0x45ff80` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 389 | `0x45ff80` | **COPY** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4)` | Direct copy/assignment of a value |
| 390 | `0x45ff80` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 391 | `0x45ff80` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 392 | `0x45ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x45ff84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x45ff84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x45ff88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 396 | `0x45ff8c` | **CBRANCH** | `` | `(ram, 0x460008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x45ff90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x45ff94` | **LOAD** | `(unique, 0x1000030b, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 399 | `0x45ffa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000030b, 16)` | Direct function call |
| 400 | `0x45ffa0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 401 | `0x45ffa0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x45ffa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x45ffa0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x45ffa0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x45ffa0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x45ffa0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 407 | `0x45ffa0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 408 | `0x45ffa4` | **CBRANCH** | `` | `(ram, 0x460004, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 409 | `0x45ffa8` | **CALL** | `` | `(ram, 0x327df0, 8), (const, 0x1, 8)` | Direct function call |
| 410 | `0x45ffa8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x45ffa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x45ffa8` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x45ffa8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x45ffa8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x45ffb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 416 | `0x45ffc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 417 | `0x45ffc0` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x45ffc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000035f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x45ffc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x45ffc4` | **CBRANCH** | `` | `(ram, 0x45ffe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x45ffc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 422 | `0x45ffc8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x45ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x45ffc8` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x45ffc8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x45ffc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x45ffcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 428 | `0x45ffd0` | **CBRANCH** | `` | `(ram, 0x45ffe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x45ffd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 430 | `0x45ffd8` | **LOAD** | `(unique, 0x10000669, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 431 | `0x45ffd8` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x45ffd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x45ffd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000669, 8)` | Type cast without changing bit representation |
| 434 | `0x45ffdc` | **CALL** | `` | `(ram, 0x31efb0, 8), (register, 0x4000, 8)` | Direct function call |
| 435 | `0x45ffdc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x45ffdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x45ffdc` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x45ffdc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x45ffdc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x45ffe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 441 | `0x45ffe0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x45ffe0` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x45ffe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x45ffe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x45ffe0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x45ffe0` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x45ffe0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x45ffe0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x45ffe0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x45ffe0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x45ffe4` | **CBRANCH** | `` | `(ram, 0x45ff6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 452 | `0x45fffc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000397, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 453 | `0x45fffc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x45fffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x45fffc` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x45fffc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x45fffc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x45fffc` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x460004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x460004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x460008` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 462 | `0x460008` | **CBRANCH** | `` | `(ram, 0x460030, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 463 | `0x460008` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x460008` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x460008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x460008` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x460008` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x460008` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x46000c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x460010` | **LOAD** | `(unique, 0x1000031b, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 471 | `0x46001c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000031b, 16)` | Direct function call |
| 472 | `0x46001c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 473 | `0x46001c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x46001c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x46001c` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x46001c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x46001c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x46001c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 479 | `0x46001c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 480 | `0x460020` | **CBRANCH** | `` | `(ram, 0x460030, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 481 | `0x460024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x460024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x460028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 484 | `0x46002c` | **CBRANCH** | `` | `(ram, 0x4600c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x460030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x460030` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x460030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x460030` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x460030` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x460030` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x460030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x460034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 493 | `0x460038` | **CBRANCH** | `` | `(ram, 0x45ff6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x46003c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x460040` | **LOAD** | `(unique, 0x1000032b, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 496 | `0x46004c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000032b, 16)` | Direct function call |
| 497 | `0x46004c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 498 | `0x46004c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x46004c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x46004c` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x46004c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x46004c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x46004c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 504 | `0x46004c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 505 | `0x460050` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 506 | `0x460050` | **CBRANCH** | `` | `(ram, 0x45ff6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 507 | `0x460054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x460054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x460058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 510 | `0x46005c` | **CBRANCH** | `` | `(ram, 0x45ff6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x460060` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 512 | `0x460060` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x460060` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x460060` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x460060` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x460060` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x460064` | **CBRANCH** | `` | `(ram, 0x460080, 1), (unique, 0x10000359, 1)` | Conditional branch based on boolean condition |
| 518 | `0x460064` | **BOOL_NEGATE** | `(unique, 0x10000359, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 519 | `0x46007c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000039f, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 520 | `0x46007c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x46007c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x46007c` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x46007c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x46007c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x46007c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x460080` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x460080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x460080` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x460080` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x460080` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x460084` | **CALL** | `` | `(ram, 0x324bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 532 | `0x460084` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x460084` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x460084` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x460084` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x460084` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x460088` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 538 | `0x46008c` | **BRANCH** | `` | `(ram, 0x4600ec, 1)` | Unconditional jump to target address |
| 539 | `0x460090` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x460090` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x460090` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x460090` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x460090` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x460090` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x460090` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x460090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x460098` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 548 | `0x46009c` | **CBRANCH** | `` | `(ram, 0x45fe14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4600a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 550 | `0x4600a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 551 | `0x4600ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 552 | `0x4600ac` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4600ac` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4600ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4600ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4600ac` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4600ac` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4600ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4600b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 560 | `0x4600b0` | **CBRANCH** | `` | `(ram, 0x45fe14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x4600b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 562 | `0x4600b8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4600b8` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4600b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4600b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4600b8` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4600b8` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4600b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4600bc` | **BRANCH** | `` | `(ram, 0x45fe14, 1)` | Unconditional jump to target address |
| 570 | `0x4600c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 571 | `0x4600c0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4600c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4600c0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4600c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4600c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4600c4` | **CBRANCH** | `` | `(ram, 0x4600e0, 1), (unique, 0x1000035e, 1)` | Conditional branch based on boolean condition |
| 577 | `0x4600c4` | **BOOL_NEGATE** | `(unique, 0x1000035e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 578 | `0x4600dc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100003a7, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 579 | `0x4600dc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4600dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4600dc` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4600dc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4600dc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4600dc` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4600e0` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4600e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4600e0` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4600e0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4600e0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4600e4` | **CALL** | `` | `(ram, 0x321080, 8), (register, 0x4000, 8)` | Direct function call |
| 591 | `0x4600e4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4600e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4600e4` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4600e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4600e4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4600e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 597 | `0x4600ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 598 | `0x4600ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4600ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4600ec` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4600ec` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4600ec` | **MULTIEQUAL** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (ram, 0x95df28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4600ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4600ec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x4600ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4600ec` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4600ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4600f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 609 | `0x4600f0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4600f0` | **INDIRECT** | `(ram, 0x95df28, 4)` | `(ram, 0x95df28, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4600f0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4600f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4600f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4600f4` | **BRANCH** | `` | `(ram, 0x45ff6c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (unique, 0x10000645, 4) | ? | — | 4415 | 5448 | 1033 |
| key | (unique, 0x10000649, 4) | ? | — | 4415 | 5449 | 1034 |
| key | (register, 0x4008, 4) | ? | — | 357 | 4485 | 4128 |
| key | (register, 0x4008, 4) | ? | — | 4482 | 4485 | 3 |
| key | (register, 0x4008, 4) | ? | — | 4483 | 4485 | 2 |
| key | (register, 0x40a0, 4) | ? | — | 242 | 5455 | 5213 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 84 | 97 | 13 |
| fVar6 | (register, 0x5000, 4) | ? | — | 164 | 4375 | 4211 |
| fVar6 | (register, 0x5000, 4) | ? | — | 4375 | 5452 | 1077 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1120 | 4375 | 3255 |
| fVar6 | (register, 0x5000, 4) | ? | — | 4375 | 4376 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 222 | 4411 | 4189 |
| fVar6 | (register, 0x5000, 4) | ? | — | 204 | 4411 | 4207 |
| fVar6 | (register, 0x5000, 4) | ? | — | 4411 | 4412 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 170 | 1085 | 915 |
| fVar6 | (register, 0x5000, 4) | ? | — | 293 | 4435 | 4142 |
| fVar6 | (register, 0x5020, 4) | ? | — | 506 | 522 | 16 |
| fVar6 | (register, 0x5020, 4) | ? | — | 476 | 4528 | 4052 |
| fVar6 | (register, 0x5100, 4) | ? | — | 574 | 5447 | 4873 |
| vecTouch | (VARIABLE, 0x0, 8) | ? | — | 649 | 1221 | 572 |
| vecTouch_00 | (VARIABLE, 0x0, 8) | ? | — | 1015 | 1224 | 209 |
| HVar3 | (register, 0x4000, 4) | ? | — | 746 | 752 | 6 |
| this | (register, 0x4000, 8) | ? | — | 357 | 5454 | 5097 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 33 | 5450 | 5417 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 81 | 5451 | 5370 |
| uVar4 | (register, 0x4040, 4) | ? | — | 105 | 4357 | 4252 |
| MouseButton | (unique, 0x3b200, 4) | ? | — | 1465 | 4444 | 2979 |
| MouseButton | (register, 0x4010, 4) | ? | — | 357 | 4444 | 4087 |
| MouseButton | (register, 0x4010, 4) | ? | — | 4444 | 4445 | 1 |
| MouseButton | (register, 0x4040, 4) | ? | — | 1465 | 2243 | 778 |
| MouseButton | (register, 0x4048, 4) | ? | — | 1465 | 4440 | 2975 |
| MouseButton | (register, 0x40a8, 4) | ? | — | 4444 | 4479 | 35 |
| MouseButton | (register, 0x40a8, 4) | ? | — | 4479 | 4481 | 2 |
| MouseButton | (register, 0x40a8, 4) | ? | — | 4479 | 4480 | 1 |
| MouseButton | (register, 0x40a8, 4) | ? | — | 4478 | 4479 | 1 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 676 | 4496 | 3820 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 795 | 4496 | 3701 |
| iVar5 | (register, 0x4040, 4) | ? | — | 657 | 4477 | 3820 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4475 | 4477 | 2 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4476 | 4477 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 797 | 4496 | 3699 |
| iVar5 | (register, 0x4040, 4) | ? | — | 949 | 4550 | 3601 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4548 | 4550 | 2 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4549 | 4550 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 196 | 4395 | 4199 |
| fVar7 | (register, 0x5020, 4) | ? | — | 4395 | 5453 | 1058 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1085 | 4395 | 3310 |
| fVar7 | (register, 0x5020, 4) | ? | — | 4395 | 4396 | 1 |
| fVar7 | (register, 0x5120, 4) | ? | — | 590 | 5446 | 4856 |
| vecTouch_01 | (VARIABLE, 0x0, 8) | ? | — | 1056 | 1227 | 171 |
| vecTouch_02 | (VARIABLE, 0x0, 8) | ? | — | 721 | 1230 | 509 |
| vecTouch_03 | (VARIABLE, 0x0, 8) | ? | — | 830 | 1233 | 403 |
| vecTouch_04 | (VARIABLE, 0x0, 8) | ? | — | 897 | 1236 | 339 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4639 | 5433 | 794 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4627 | 4670 | 43 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4640 | 4671 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4670 | 4671 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4641 | 4670 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4642 | 4671 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4643 | 4674 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4643 | 4674 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4652 | 4667 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4653 | 4667 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4654 | 4667 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4655 | 4656 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4655 | 4667 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4656 | 4656 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4644 | 4674 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4644 | 4669 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4648 | 4669 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4648 | 4649 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4649 | 4665 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4650 | 4665 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4651 | 4665 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4651 | 4651 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4645 | 4666 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4646 | 4666 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4647 | 4666 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4647 | 4647 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 288 | 289 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 365 | 370 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 380 | 385 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 649 | 654 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1015 | 1020 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1056 | 5431 | 4375 |
| bVar1 | (register, 0x4000, 1) | ? | — | 721 | 726 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 770 | 775 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 830 | 835 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 897 | 900 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 918 | 5086 | 4168 |
| bVar1 | (register, 0x4000, 1) | ? | — | 955 | 5091 | 4136 |
| deltaTime | (register, 0x5000, 4) | ? | — | 145 | 1119 | 974 |
| OVar2 | (register, 0x4000, 4) | ? | — | 242 | 245 | 3 |
| OVar2 | (register, 0x4000, 4) | ? | — | 252 | 253 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 260 | 261 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 268 | 269 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |
| deltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| key | (register, 0x4008, 4) | 0x45feb0 | CALL@0x45fec4 |
| key | (register, 0x40a0, 4) | 0x45fd80 | CALL@0x45fd84, INT_NOTEQUAL@0x45fd88, INT_ADD@0x45fdcc, CAST@0x45fdd0, MULTIEQUAL@0x45feb0 |
| fVar6 | (register, 0x5000, 4) | 0x45fd20 | STORE@0x45fd28 |
| fVar6 | (register, 0x5000, 4) | 0x45fd6c | STORE@0x45fd6c |
| uVar4 | (register, 0x4040, 4) | 0x45fcd4 | INT_EQUAL@0x45fcd4, INT_ZEXT@0x45fce8 |
| MouseButton | (unique, 0x3b200, 4) | 0x45fdec | MULTIEQUAL@0x45feb0 |
| MouseButton | (register, 0x4010, 4) | 0x45feb0 | CALL@0x45fec4 |
| MouseButton | (register, 0x40a8, 4) | 0x45fea4 | MULTIEQUAL@0x45feb0 |
| iVar5 | (register, 0x4040, 4) | 0x45fe88 | STORE@0x45fe88 |
| iVar5 | (register, 0x4040, 4) | 0x460008 | INT_EQUAL@0x460008 |
| iVar5 | (register, 0x4040, 4) | 0x4600ec | STORE@0x4600ec |
| fVar7 | (register, 0x5020, 4) | 0x45fd54 | STORE@0x45fd58 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45fe88 | MULTIEQUAL@0x45ff5c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45ff5c | INDIRECT@0x45ffa0, MULTIEQUAL@0x460008 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45ffe0 | INDIRECT@0x45ffe0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x460008 | INDIRECT@0x46001c, MULTIEQUAL@0x460030 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x460030 | INDIRECT@0x46004c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x460080 | INDIRECT@0x460084 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4600e0 | INDIRECT@0x4600e4 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 277

## Decompiler AST

Nodes: 1304 | Edges: 1303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45fc78 | — |
| block_1 | BlockNode | B1 | 0x45fcb4 | — |
| block_2 | BlockNode | B2 | 0x45fcd4 | — |
| block_3 | BlockNode | B3 | 0x45fd0c | — |
| block_4 | BlockNode | B4 | 0x45fd1c | — |
| block_5 | BlockNode | B5 | 0x45fcdc | — |
| block_6 | BlockNode | B6 | 0x45fd20 | — |
| block_7 | BlockNode | B7 | 0x45fd48 | — |
| block_8 | BlockNode | B8 | 0x45fd50 | — |
| block_9 | BlockNode | B9 | 0x45fd38 | — |
| block_10 | BlockNode | B10 | 0x45fd54 | — |
| block_11 | BlockNode | B11 | 0x45fd68 | — |
| block_12 | BlockNode | B12 | 0x45fd6c | — |
| block_13 | BlockNode | B13 | 0x45fdfc | — |
| block_14 | BlockNode | B14 | 0x45fd7c | — |
| block_15 | BlockNode | B15 | 0x45fd80 | — |
| block_16 | BlockNode | B16 | 0x45fd8c | — |
| block_17 | BlockNode | B17 | 0x45fe90 | — |
| block_18 | BlockNode | B18 | 0x45fd90 | — |
| block_19 | BlockNode | B19 | 0x45fea0 | — |
| block_20 | BlockNode | B20 | 0x45fda0 | — |
| block_21 | BlockNode | B21 | 0x45fdb4 | — |
| block_22 | BlockNode | B22 | 0x45fea4 | — |
| block_23 | BlockNode | B23 | 0x45fdc8 | — |
| block_24 | BlockNode | B24 | 0x45fdd4 | — |
| block_25 | BlockNode | B25 | 0x45fde4 | — |
| block_26 | BlockNode | B26 | 0x45fdec | — |
| block_27 | BlockNode | B27 | 0x45fdec | — |
| block_28 | BlockNode | B28 | 0x45feb0 | — |
| block_29 | BlockNode | B29 | 0x45fee8 | — |
| block_30 | BlockNode | B30 | 0x45fef0 | — |
| block_31 | BlockNode | B31 | 0x45fef8 | — |
| block_32 | BlockNode | B32 | 0x45ff10 | — |
| block_33 | BlockNode | B33 | 0x45ff6c | — |
| block_34 | BlockNode | B34 | 0x460090 | — |
| block_35 | BlockNode | B35 | 0x4600a0 | — |
| block_36 | BlockNode | B36 | 0x4600b4 | — |
| block_37 | BlockNode | B37 | 0x45fe14 | — |
| block_38 | BlockNode | B38 | 0x45fe5c | — |
| block_39 | BlockNode | B39 | 0x45fe64 | — |
| block_40 | BlockNode | B40 | 0x45fec8 | — |
| block_41 | BlockNode | B41 | 0x45ff3c | — |
| block_42 | BlockNode | B42 | 0x45ff54 | — |
| block_43 | BlockNode | B43 | 0x45fee0 | — |
| block_44 | BlockNode | B44 | 0x45fe84 | — |
| block_45 | BlockNode | B45 | 0x45fe88 | — |
| block_46 | BlockNode | B46 | 0x45ff5c | — |
| block_47 | BlockNode | B47 | 0x45ff84 | — |
| block_48 | BlockNode | B48 | 0x45ff90 | — |
| block_49 | BlockNode | B49 | 0x45ffa8 | — |
| block_50 | BlockNode | B50 | 0x45ffc8 | — |
| block_51 | BlockNode | B51 | 0x45ffd4 | — |
| block_52 | BlockNode | B52 | 0x45ffe0 | — |
| block_53 | BlockNode | B53 | 0x45ff6c | — |
| block_54 | BlockNode | B54 | 0x45ff6c | — |
| block_55 | BlockNode | B55 | 0x460004 | — |
| block_56 | BlockNode | B56 | 0x460008 | — |
| block_57 | BlockNode | B57 | 0x46000c | — |
| block_58 | BlockNode | B58 | 0x460024 | — |
| block_59 | BlockNode | B59 | 0x460030 | — |
| block_60 | BlockNode | B60 | 0x45ff6c | — |
| block_61 | BlockNode | B61 | 0x46003c | — |
| block_62 | BlockNode | B62 | 0x45ff6c | — |
| block_63 | BlockNode | B63 | 0x460054 | — |
| block_64 | BlockNode | B64 | 0x45ff6c | — |
| block_65 | BlockNode | B65 | 0x460060 | — |
| block_66 | BlockNode | B66 | 0x460068 | — |
| block_67 | BlockNode | B67 | 0x460080 | — |
| block_68 | BlockNode | B68 | 0x4600c0 | — |
| block_69 | BlockNode | B69 | 0x4600c8 | — |
| block_70 | BlockNode | B70 | 0x4600e0 | — |
| block_71 | BlockNode | B71 | 0x4600ec | — |
| block_72 | BlockNode | B72 | 0x45ff6c | — |
| stmt_0 | StmtNode | load | 0x45fc98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45fc98 | 1 |
| expr_3 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45fc98 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003af, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45fca4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (unique, 0x1000064d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45fca4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000064d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45fcac | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (ram, 0x95df28, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x45fcb0 | 6 |
| expr_13 | ExprNode | None (ram, 0x45fcd4, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x45fcb4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45fcb8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa9, 8) | — | — |
| stmt_18 | StmtNode | call | 0x45fcbc | 9 |
| expr_19 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45fcbc | 10 |
| expr_21 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45fcbc | 11 |
| expr_23 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x4f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45fcbc | 12 |
| expr_25 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45fcbc | 13 |
| expr_27 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x4f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x45fcc0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45fcc0 | 15 |
| expr_31 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45fcc0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d7, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | load | 0x45fcc4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45fcc4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45fcc8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x10000651, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45fcc8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000651, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x45fccc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x45fccc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45fccc | 23 |
| expr_47 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45fccc | 24 |
| expr_49 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45fccc | 25 |
| expr_51 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45fccc | 26 |
| expr_53 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45fccc | 27 |
| expr_55 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45fccc | 28 |
| expr_57 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45fccc | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45fccc | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45fcd4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45fcd4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45fcd4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x45fcd4 | 34 |
| expr_69 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45fcd4 | 35 |
| expr_71 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45fcd4 | 36 |
| expr_73 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x45fcd8 | 37 |
| expr_75 | ExprNode | None (ram, 0x45fd0c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x45fcdc | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45fcdc | 39 |
| expr_79 | ExprNode | (unique, 0x10000407, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45fcdc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000407, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45fce4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45fce8 | 42 |
| expr_85 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45fcec | 43 |
| expr_87 | ExprNode | (unique, 0x1000042f, 8) (register, 0x4048, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x45fcec | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042f, 8), (const, 0x100, 8) | — | — |
| stmt_90 | StmtNode | call | 0x45fcf0 | 45 |
| expr_91 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45fcf0 | 46 |
| expr_93 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45fcf0 | 47 |
| expr_95 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x85, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45fcf0 | 48 |
| expr_97 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x85, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45fcf0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | load | 0x45fcf4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45fcf4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x45fcfc | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45fcfc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | call | 0x45fd04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000655, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_110 | StmtNode | assignment | 0x45fd04 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x10000655, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x45fd08 | 56 |
| expr_113 | ExprNode | None (ram, 0x45fd20, 1) | — | — |
| stmt_114 | StmtNode | load | 0x45fd0c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45fd0c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45fd14 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0400000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x45fd14 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45fd1c | 61 |
| expr_123 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x45fd1c | 62 |
| expr_125 | ExprNode | None (ram, 0x45fd20, 1), (unique, 0x177b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x45fd1c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x45fd20 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x45fd20 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x45fd20 | 66 |
| expr_133 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x45fd20 | 67 |
| expr_135 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x45fd20 | 68 |
| expr_137 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x45fd20 | 69 |
| expr_139 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x45fd20 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x45fd24 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x45fd24 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x45fd28 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45fd28 | 74 |
| expr_149 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45fd28 | 75 |
| expr_151 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0xa4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45fd28 | 76 |
| expr_153 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xa4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45fd28 | 77 |
| expr_155 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45fd28 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x45fd30 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45fd34 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x45fd34 | 81 |
| expr_163 | ExprNode | None (ram, 0x45fd48, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x45fd38 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | call | 0x45fd40 | 83 |
| expr_167 | ExprNode | (unique, 0x10000659, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_168 | StmtNode | assignment | 0x45fd40 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x10000659, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x45fd44 | 85 |
| expr_171 | ExprNode | None (ram, 0x45fd54, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x45fd48 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45fd50 | 87 |
| expr_175 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x45fd50 | 88 |
| expr_177 | ExprNode | None (ram, 0x45fd54, 1), (unique, 0x177b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x45fd50 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x45fd54 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x45fd54 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x45fd54 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x45fd58 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45fd58 | 94 |
| expr_189 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xc4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45fd58 | 95 |
| expr_191 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0xc4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x45fd58 | 96 |
| expr_193 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xc4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45fd58 | 97 |
| expr_195 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45fd58 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x45fd64 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45fd68 | 100 |
| expr_201 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x45fd68 | 101 |
| expr_203 | ExprNode | None (ram, 0x45fd6c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x45fd68 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x45fd6c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45fd6c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45fd6c | 105 |
| expr_211 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xde, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x45fd6c | 106 |
| expr_213 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0xde, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45fd6c | 107 |
| expr_215 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xde, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x45fd6c | 108 |
| expr_217 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xde, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45fd6c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x45fd74 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (ram, 0x9be8d8, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x45fd78 | 111 |
| expr_223 | ExprNode | None (ram, 0x45fdfc, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x45fd7c | 112 |
| expr_225 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45fd7c | 113 |
| expr_227 | ExprNode | (unique, 0x10000645, 4) (register, 0x40a0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45fd80 | 114 |
| expr_229 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000645, 4), (unique, 0x10000649, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45fd80 | 115 |
| expr_231 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x45fd80 | 116 |
| expr_233 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (ram, 0x95df28, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45fd80 | 117 |
| expr_235 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45fd80 | 118 |
| expr_237 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_238 | StmtNode | call | 0x45fd84 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (register, 0x40a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45fd84 | 120 |
| expr_241 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xf2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45fd84 | 121 |
| expr_243 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0xf2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45fd84 | 122 |
| expr_245 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xf2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x45fd84 | 123 |
| expr_247 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xf2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x45fd88 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x45fd88 | 125 |
| expr_251 | ExprNode | None (ram, 0x45fd90, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x45fd8c | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x45fd8c | 127 |
| expr_255 | ExprNode | None (ram, 0x45fe90, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | call | 0x45fd98 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x45fd98 | 129 |
| expr_259 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xfc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45fd98 | 130 |
| expr_261 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0xfc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45fd98 | 131 |
| expr_263 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xfc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45fd98 | 132 |
| expr_265 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xfc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45fd9c | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x45fd9c | 134 |
| expr_269 | ExprNode | None (ram, 0x45fea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x45fda8 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | call | 0x45fdac | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x45fdac | 137 |
| expr_275 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x104, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45fdac | 138 |
| expr_277 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x104, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45fdac | 139 |
| expr_279 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x104, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45fdac | 140 |
| expr_281 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x104, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45fdb0 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x45fdb0 | 142 |
| expr_285 | ExprNode | None (ram, 0x45fea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x45fdbc | 143 |
| expr_287 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | call | 0x45fdc0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45fdc0 | 145 |
| expr_291 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x10c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45fdc0 | 146 |
| expr_293 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x10c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45fdc0 | 147 |
| expr_295 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x10c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45fdc0 | 148 |
| expr_297 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x10c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45fdc4 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x45fdc4 | 150 |
| expr_301 | ExprNode | None (ram, 0x45fea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x45fdcc | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x45fdd0 | 152 |
| expr_305 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000665, 4), (const, 0x63, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x45fdd0 | 153 |
| expr_307 | ExprNode | None (ram, 0x45fd80, 1), (unique, 0x2400, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x45fdd0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000649, 4) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45fdd0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000665, 4) (register, 0x40a0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x45fdd8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45fdd8 | 157 |
| expr_315 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x125, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x45fdd8 | 158 |
| expr_317 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x125, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45fdd8 | 159 |
| expr_319 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x125, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45fdd8 | 160 |
| expr_321 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x125, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x45fddc | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x45fddc | 162 |
| expr_325 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x45fde0 | 163 |
| expr_327 | ExprNode | None (ram, 0x45fee8, 1), (register, 0x101, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x45fde8 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x45fdec | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x45fdec | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x45fdec | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45fdf0 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 4) (const, 0x64, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x45fdf8 | 169 |
| expr_339 | ExprNode | None (ram, 0x45feb0, 1) | — | — |
| stmt_340 | StmtNode | call | 0x45fe04 | 170 |
| expr_341 | ExprNode | None (ram, 0x320da0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45fe04 | 171 |
| expr_343 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x436, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x45fe04 | 172 |
| expr_345 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x436, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x45fe04 | 173 |
| expr_347 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x436, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45fe04 | 174 |
| expr_349 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x436, 4) | — | — |
| stmt_350 | StmtNode | call | 0x45fe10 | 175 |
| expr_351 | ExprNode | None (ram, 0x321330, 8), (unique, 0x1000065d, 8), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45fe10 | 176 |
| expr_353 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x43c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45fe10 | 177 |
| expr_355 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x43c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x45fe10 | 178 |
| expr_357 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x43c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x45fe10 | 179 |
| expr_359 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x43c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x45fe10 | 180 |
| expr_361 | ExprNode | (unique, 0x1000065d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x45fe14 | 181 |
| expr_363 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)... | — | — |
| stmt_364 | StmtNode | assignment | 0x45fe14 | 182 |
| expr_365 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)... | — | — |
| stmt_366 | StmtNode | assignment | 0x45fe14 | 183 |
| expr_367 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_368 | StmtNode | assignment | 0x45fe14 | 184 |
| expr_369 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x45fe1c | 185 |
| expr_371 | ExprNode | (unique, 0x1000047f, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x45fe1c | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x45fe20 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x45fe2c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x45fe2c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x45fe2c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | call | 0x45fe30 | 191 |
| expr_383 | ExprNode | None (ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x45fe30 | 192 |
| expr_385 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x22b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x45fe30 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x22b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x45fe30 | 194 |
| expr_389 | ExprNode | (ram, 0x95df28, 4) (ram, 0x95df28, 4), (const, 0x22b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x45fe30 | 195 |
| expr_391 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x22b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x45fe30 | 196 |
| expr_393 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x22b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x45fe38 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x45fe3c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x45fe3c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x45fe44 | 200 |
| expr_401 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_402 | StmtNode | load | 0x45fe4c | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x45fe4c | 202 |
| expr_405 | ExprNode | (unique, 0x1000036f, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x45fe4c | 203 |
| expr_407 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x1000036f, 8), (const, 0xb0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x45fe4c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x45fe50 | 205 |
| expr_411 | ExprNode | (register, 0x5120, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x45fe54 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x45fe58 | 207 |
| expr_415 | ExprNode | None (ram, 0x45ff5c, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x45fe60 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002da, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x45fe60 | 209 |
| expr_419 | ExprNode | None (ram, 0x45ff5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x45fe60 | 210 |
| expr_421 | ExprNode | (unique, 0x100002da, 1) (ram, 0x9be8d8, 1), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x45fe64 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_424 | StmtNode | load | 0x45fe68 | 212 |
| expr_425 | ExprNode | (unique, 0x100002db, 16) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45fc98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x45fc98 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x45fc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x40, 8) | inferred |
| 3 | 0x45fca4 | (register, 0x5040, 4) = int2float((unique, 0x1000064d, 4)) | (register, 0x5040, 4) | (unique, 0x1000064d, 4) | inferred |
| 4 | 0x45fca4 | (unique, 0x1000064d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000064d, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x45fcac | (register, 0x101, 1) = float_notequal((ram, 0x95df28, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x95df28, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x45fcb0 | if ((register, 0x101, 1)) goto (ram, 0x45fcd4, 1) |  | (ram, 0x45fcd4, 1), (register, 0x101, 1) | inferred |
| 7 | 0x45fcb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 8 | 0x45fcb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa9, 8) | inferred |
| 9 | 0x45fcbc | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x45fcbc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x4f, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x4f, 4) | inferred |
| 11 | 0x45fcbc | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x4f, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x4f, 4) | inferred |
| 12 | 0x45fcbc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4f, 4) | inferred |
| 13 | 0x45fcbc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4f, 4) | inferred |
| 14 | 0x45fcc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x45fcc0 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x45fcc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d7, 8), (const, 0x40, 8) | inferred |
| 17 | 0x45fcc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x45fcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 19 | 0x45fcc8 | (register, 0x5000, 4) = int2float((unique, 0x10000651, 4)) | (register, 0x5000, 4) | (unique, 0x10000651, 4) | inferred |
| 20 | 0x45fcc8 | (unique, 0x10000651, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000651, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x45fccc | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 22 | 0x45fccc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x45fccc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x5f, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x5f, 4) | inferred |
| 24 | 0x45fccc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x61, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x61, 4) | inferred |
| 25 | 0x45fccc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x5f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x5f, 4) | inferred |
| 26 | 0x45fccc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x61, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x61, 4) | inferred |
| 27 | 0x45fccc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5f, 4) | inferred |
| 28 | 0x45fccc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x61, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x61, 4) | inferred |
| 29 | 0x45fccc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 30 | 0x45fccc | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 31 | 0x45fcd4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 32 | 0x45fcd4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x45fcd4 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 34 | 0x45fcd4 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (register, 0x5000, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x45fcd4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 36 | 0x45fcd4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 37 | 0x45fcd8 | if ((register, 0x108, 1)) goto (ram, 0x45fd0c, 1) |  | (ram, 0x45fd0c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x45fcdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x45fcdc | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 40 | 0x45fcdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000407, 8), (const, 0x8, 8) | inferred |
| 41 | 0x45fce4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa9, 8) | inferred |
| 42 | 0x45fce8 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 43 | 0x45fcec | (unique, 0x1000042f, 8) = ptradd((register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x218, 8)) | (unique, 0x1000042f, 8) | (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x218, 8) | inferred |
| 44 | 0x45fcec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042f, 8), (const, 0x100, 8) | inferred |
| 45 | 0x45fcf0 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x45fcf0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x85, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x85, 4) | inferred |
| 47 | 0x45fcf0 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x85, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x85, 4) | inferred |
| 48 | 0x45fcf0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x85, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x85, 4) | inferred |
| 49 | 0x45fcf0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x85, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x85, 4) | inferred |
| 50 | 0x45fcf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x45fcf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 52 | 0x45fcfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 53 | 0x45fcfc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x45fd04 | (unique, 0x10000655, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000655, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 55 | 0x45fd04 | (register, 0x5000, 4) = cast((unique, 0x10000655, 4)) | (register, 0x5000, 4) | (unique, 0x10000655, 4) | inferred |
| 56 | 0x45fd08 | branch((ram, 0x45fd20, 1)) |  | (ram, 0x45fd20, 1) | inferred |
| 57 | 0x45fd0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x45fd0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 59 | 0x45fd14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0400000, 4) | inferred |
| 60 | 0x45fd14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x45fd1c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x45fd1c | if ((unique, 0x177b00, 1)) goto (ram, 0x45fd20, 1) |  | (ram, 0x45fd20, 1), (unique, 0x177b00, 1) | inferred |
| 63 | 0x45fd1c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x45fd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x45fd20 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x45fd20 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 67 | 0x45fd20 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 68 | 0x45fd20 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 69 | 0x45fd20 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 70 | 0x45fd20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 71 | 0x45fd24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x45fd24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 73 | 0x45fd28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x45fd28 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa4, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa4, 4) | inferred |
| 75 | 0x45fd28 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0xa4, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0xa4, 4) | inferred |
| 76 | 0x45fd28 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xa4, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xa4, 4) | inferred |
| 77 | 0x45fd28 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa4, 4) | inferred |
| 78 | 0x45fd28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 79 | 0x45fd30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 80 | 0x45fd34 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x45fd34 | if ((unique, 0x31500, 1)) goto (ram, 0x45fd48, 1) |  | (ram, 0x45fd48, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x45fd38 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x45fd40 | (unique, 0x10000659, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000659, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 84 | 0x45fd40 | (register, 0x5020, 4) = cast((unique, 0x10000659, 4)) | (register, 0x5020, 4) | (unique, 0x10000659, 4) | inferred |
| 85 | 0x45fd44 | branch((ram, 0x45fd54, 1)) |  | (ram, 0x45fd54, 1) | inferred |
| 86 | 0x45fd48 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x45fd50 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 88 | 0x45fd50 | if ((unique, 0x177b00, 1)) goto (ram, 0x45fd54, 1) |  | (ram, 0x45fd54, 1), (unique, 0x177b00, 1) | inferred |
| 89 | 0x45fd50 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x45fd54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x45fd54 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x45fd54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 93 | 0x45fd58 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 94 | 0x45fd58 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xc4, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xc4, 4) | inferred |
| 95 | 0x45fd58 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0xc4, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0xc4, 4) | inferred |
| 96 | 0x45fd58 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xc4, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xc4, 4) | inferred |
| 97 | 0x45fd58 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc4, 4) | inferred |
| 98 | 0x45fd58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 99 | 0x45fd64 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x45fd68 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 101 | 0x45fd68 | if ((unique, 0x177b00, 1)) goto (ram, 0x45fd6c, 1) |  | (ram, 0x45fd6c, 1), (unique, 0x177b00, 1) | inferred |
| 102 | 0x45fd68 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x45fd6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 104 | 0x45fd6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x45fd6c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xde, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xde, 4) | inferred |
| 106 | 0x45fd6c | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0xde, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0xde, 4) | inferred |
| 107 | 0x45fd6c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xde, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xde, 4) | inferred |
| 108 | 0x45fd6c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xde, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xde, 4) | inferred |
| 109 | 0x45fd6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 110 | 0x45fd74 | (register, 0x108, 1) = int_equal((ram, 0x9be8d8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9be8d8, 1), (const, 0x1, 1) | inferred |
| 111 | 0x45fd78 | if ((register, 0x108, 1)) goto (ram, 0x45fdfc, 1) |  | (ram, 0x45fdfc, 1), (register, 0x108, 1) | inferred |
| 112 | 0x45fd7c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x45fd7c | (unique, 0x10000645, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000645, 4) | (register, 0x40a0, 4) | inferred |
| 114 | 0x45fd80 | (register, 0x40a0, 4) = phi((unique, 0x10000645, 4), (unique, 0x10000649, 4)) | (register, 0x40a0, 4) | (unique, 0x10000645, 4), (unique, 0x10000649, 4) | inferred |
| 115 | 0x45fd80 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 116 | 0x45fd80 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 117 | 0x45fd80 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 118 | 0x45fd80 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 119 | 0x45fd84 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (register, 0x40a0, 4) | inferred |
| 120 | 0x45fd84 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xf2, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xf2, 4) | inferred |
| 121 | 0x45fd84 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0xf2, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0xf2, 4) | inferred |
| 122 | 0x45fd84 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xf2, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xf2, 4) | inferred |
| 123 | 0x45fd84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xf2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xf2, 4) | inferred |
| 124 | 0x45fd88 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 125 | 0x45fd88 | if ((unique, 0x31500, 1)) goto (ram, 0x45fd90, 1) |  | (ram, 0x45fd90, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x45fd8c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 127 | 0x45fd8c | if ((unique, 0x31500, 1)) goto (ram, 0x45fe90, 1) |  | (ram, 0x45fe90, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x45fd98 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 129 | 0x45fd98 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xfc, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xfc, 4) | inferred |
| 130 | 0x45fd98 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0xfc, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0xfc, 4) | inferred |
| 131 | 0x45fd98 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xfc, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xfc, 4) | inferred |
| 132 | 0x45fd98 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xfc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xfc, 4) | inferred |
| 133 | 0x45fd9c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x45fd9c | if ((unique, 0x31500, 1)) goto (ram, 0x45fea0, 1) |  | (ram, 0x45fea0, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x45fda8 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 136 | 0x45fdac | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 137 | 0x45fdac | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x104, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x104, 4) | inferred |
| 138 | 0x45fdac | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x104, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x104, 4) | inferred |
| 139 | 0x45fdac | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x104, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x104, 4) | inferred |
| 140 | 0x45fdac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x104, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x104, 4) | inferred |
| 141 | 0x45fdb0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x45fdb0 | if ((unique, 0x31500, 1)) goto (ram, 0x45fea4, 1) |  | (ram, 0x45fea4, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x45fdbc | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 144 | 0x45fdc0 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x2, 4) | inferred |
| 145 | 0x45fdc0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x10c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x10c, 4) | inferred |
| 146 | 0x45fdc0 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x10c, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x10c, 4) | inferred |
| 147 | 0x45fdc0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x10c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x10c, 4) | inferred |
| 148 | 0x45fdc0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x10c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x10c, 4) | inferred |
| 149 | 0x45fdc4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x45fdc4 | if ((unique, 0x31500, 1)) goto (ram, 0x45fea4, 1) |  | (ram, 0x45fea4, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x45fdcc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 152 | 0x45fdd0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000665, 4), (const, 0x63, 4)) | (unique, 0x2400, 1) | (unique, 0x10000665, 4), (const, 0x63, 4) | inferred |
| 153 | 0x45fdd0 | if ((unique, 0x2400, 1)) goto (ram, 0x45fd80, 1) |  | (ram, 0x45fd80, 1), (unique, 0x2400, 1) | inferred |
| 154 | 0x45fdd0 | (unique, 0x10000649, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000649, 4) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x45fdd0 | (unique, 0x10000665, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000665, 4) | (register, 0x40a0, 4) | inferred |
| 156 | 0x45fdd8 | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 157 | 0x45fdd8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x125, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x125, 4) | inferred |
| 158 | 0x45fdd8 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x125, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x125, 4) | inferred |
| 159 | 0x45fdd8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x125, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x125, 4) | inferred |
| 160 | 0x45fdd8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x125, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x125, 4) | inferred |
| 161 | 0x45fddc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 162 | 0x45fddc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x45fde0 | if ((register, 0x101, 1)) goto (ram, 0x45fee8, 1) |  | (ram, 0x45fee8, 1), (register, 0x101, 1) | inferred |
| 164 | 0x45fde8 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 165 | 0x45fdec | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 166 | 0x45fdec | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 167 | 0x45fdec | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 168 | 0x45fdf0 | (register, 0x4008, 4) = copy((const, 0x64, 4)) | (register, 0x4008, 4) | (const, 0x64, 4) | inferred |
| 169 | 0x45fdf8 | branch((ram, 0x45feb0, 1)) |  | (ram, 0x45feb0, 1) | inferred |
| 170 | 0x45fe04 | (ram, 0x320da0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320da0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 171 | 0x45fe04 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x436, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x436, 4) | inferred |
| 172 | 0x45fe04 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x436, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x436, 4) | inferred |
| 173 | 0x45fe04 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x436, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x436, 4) | inferred |
| 174 | 0x45fe04 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x436, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x436, 4) | inferred |
| 175 | 0x45fe10 | (ram, 0x321330, 8)((unique, 0x1000065d, 8), (register, 0x5000, 4)) |  | (ram, 0x321330, 8), (unique, 0x1000065d, 8), (register, 0x5000, 4) | inferred |
| 176 | 0x45fe10 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x43c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x43c, 4) | inferred |
| 177 | 0x45fe10 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x43c, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x43c, 4) | inferred |
| 178 | 0x45fe10 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x43c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x43c, 4) | inferred |
| 179 | 0x45fe10 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x43c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x43c, 4) | inferred |
| 180 | 0x45fe10 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000065d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 181 | 0x45fe14 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0... | inferred |
| 182 | 0x45fe14 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0... | inferred |
| 183 | 0x45fe14 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 184 | 0x45fe14 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 185 | 0x45fe1c | (unique, 0x1000047f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x1000047f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 186 | 0x45fe1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000047f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 187 | 0x45fe20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 188 | 0x45fe2c | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 189 | 0x45fe2c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 190 | 0x45fe2c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x45fe30 | (ram, 0x326510, 8)((ram, 0x9be850, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x23700, 8), (uniq... | inferred |
| 192 | 0x45fe30 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x22b, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x22b, 4) | inferred |
| 193 | 0x45fe30 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x22b, 4) | inferred |
| 194 | 0x45fe30 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x22b, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x22b, 4) | inferred |
| 195 | 0x45fe30 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x22b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x22b, 4) | inferred |
| 196 | 0x45fe30 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x22b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x22b, 4) | inferred |
| 197 | 0x45fe38 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 198 | 0x45fe3c | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 199 | 0x45fe3c | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | inferred |
| 200 | 0x45fe44 | (register, 0x5100, 4) = int2float((stack, 0xffffffffffffffbc, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 201 | 0x45fe4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x45fe4c | (unique, 0x1000036f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000036f, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 203 | 0x45fe4c | (unique, 0x100005e7, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0xb0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x1000036f, 8), (const, 0xb0, 8) | inferred |
| 204 | 0x45fe4c | (unique, 0xc000, 8) = ptradd((unique, 0x100005e7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 205 | 0x45fe50 | (register, 0x5120, 4) = int2float((stack, 0xffffffffffffffb8, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 206 | 0x45fe54 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 207 | 0x45fe58 | if ((register, 0x108, 1)) goto (ram, 0x45ff5c, 1) |  | (ram, 0x45ff5c, 1), (register, 0x108, 1) | inferred |
| 208 | 0x45fe60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002da, 1), (const, 0x0, 1) | inferred |
| 209 | 0x45fe60 | if ((unique, 0x30c00, 1)) goto (ram, 0x45ff5c, 1) |  | (ram, 0x45ff5c, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x45fe60 | (unique, 0x100002da, 1) = int_and((ram, 0x9be8d8, 1), (const, 0x1, 1)) | (unique, 0x100002da, 1) | (ram, 0x9be8d8, 1), (const, 0x1, 1) | inferred |
| 211 | 0x45fe64 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 212 | 0x45fe68 | (unique, 0x100002db, 16) = *((const, 0x1b1, 4)) | (unique, 0x100002db, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 213 | 0x45fe78 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 214 | 0x45fe78 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x287, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x287, 4) | inferred |
| 215 | 0x45fe78 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x287, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x287, 4) | inferred |
| 216 | 0x45fe78 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x287, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x287, 4) | inferred |
| 217 | 0x45fe78 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x287, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x287, 4) | inferred |
| 218 | 0x45fe78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 219 | 0x45fe7c | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x100002db, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x100002db, 16) | inferred |
| 220 | 0x45fe7c | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x45fe7c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x289, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x289, 4) | inferred |
| 222 | 0x45fe7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x289, 4) | inferred |
| 223 | 0x45fe7c | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x289, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x289, 4) | inferred |
| 224 | 0x45fe7c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x289, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x289, 4) | inferred |
| 225 | 0x45fe7c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x289, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x289, 4) | inferred |
| 226 | 0x45fe7c | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 227 | 0x45fe7c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 228 | 0x45fe80 | if ((register, 0x4000, 1)) goto (ram, 0x45fec8, 1) |  | (ram, 0x45fec8, 1), (register, 0x4000, 1) | inferred |
| 229 | 0x45fe84 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 230 | 0x45fe88 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 231 | 0x45fe88 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 232 | 0x45fe88 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x291, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x291, 4) | inferred |
| 233 | 0x45fe88 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 234 | 0x45fe88 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 235 | 0x45fe88 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x291, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x291, 4) | inferred |
| 236 | 0x45fe88 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 237 | 0x45fe88 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x291, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x291, 4) | inferred |
| 238 | 0x45fe88 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 239 | 0x45fe88 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x291, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x291, 4) | inferred |
| 240 | 0x45fe88 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 241 | 0x45fe88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 242 | 0x45fe8c | branch((ram, 0x45ff5c, 1)) |  | (ram, 0x45ff5c, 1) | inferred |
| 243 | 0x45fe90 | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 244 | 0x45fe9c | branch((ram, 0x45feb0, 1)) |  | (ram, 0x45feb0, 1) | inferred |
| 245 | 0x45fea0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x45fea4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 247 | 0x45fea4 | (register, 0x4008, 4) = copy((const, 0x64, 4)) | (register, 0x4008, 4) | (const, 0x64, 4) | inferred |
| 248 | 0x45fea4 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 249 | 0x45fea4 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 250 | 0x45fea4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 251 | 0x45fea4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 252 | 0x45feb0 | (register, 0x4010, 4) = phi((unique, 0x3b200, 4), (register, 0x40a8, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x3b200, 4), (register, 0x40a8, 4), (register, 0x4010, 4) | inferred |
| 253 | 0x45feb0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x40a0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x40a0, 4) | inferred |
| 254 | 0x45feb0 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 255 | 0x45feb0 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 256 | 0x45feb0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 257 | 0x45feb0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 258 | 0x45fec4 | (ram, 0x31d9e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x31d9e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 259 | 0x45fec4 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x45fec4 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x165, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x165, 4) | inferred |
| 261 | 0x45fec4 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 262 | 0x45fec4 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x165, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x165, 4) | inferred |
| 263 | 0x45fec4 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 264 | 0x45fec4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x165, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x165, 4) | inferred |
| 265 | 0x45fec4 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 266 | 0x45fec4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x165, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x165, 4) | inferred |
| 267 | 0x45fec4 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 268 | 0x45fec8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 269 | 0x45fecc | (unique, 0x100002eb, 16) = *((const, 0x1b1, 4)) | (unique, 0x100002eb, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 270 | 0x45fed8 | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x100002eb, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x100002eb, 16) | inferred |
| 271 | 0x45fed8 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x45fed8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x3f7, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x3f7, 4) | inferred |
| 273 | 0x45fed8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3f7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3f7, 4) | inferred |
| 274 | 0x45fed8 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x3f7, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x3f7, 4) | inferred |
| 275 | 0x45fed8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3f7, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3f7, 4) | inferred |
| 276 | 0x45fed8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3f7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3f7, 4) | inferred |
| 277 | 0x45fed8 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 278 | 0x45fed8 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 279 | 0x45fedc | if ((register, 0x4000, 1)) goto (ram, 0x45ff3c, 1) |  | (ram, 0x45ff3c, 1), (register, 0x4000, 1) | inferred |
| 280 | 0x45fee0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 281 | 0x45fee0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x3ff, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x3ff, 4) | inferred |
| 282 | 0x45fee0 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x3ff, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x3ff, 4) | inferred |
| 283 | 0x45fee0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3ff, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3ff, 4) | inferred |
| 284 | 0x45fee0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3ff, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3ff, 4) | inferred |
| 285 | 0x45fee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 286 | 0x45fee4 | branch((ram, 0x45ff5c, 1)) |  | (ram, 0x45ff5c, 1) | inferred |
| 287 | 0x45fee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x45fee8 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x45fee8 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 290 | 0x45fee8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d7, 8), (const, 0x14, 8) | inferred |
| 291 | 0x45feec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 292 | 0x45feec | if ((unique, 0x31500, 1)) goto (ram, 0x460090, 1) |  | (ram, 0x460090, 1), (unique, 0x31500, 1) | inferred |
| 293 | 0x45fef0 | (register, 0x4000, 1) = (ram, 0x31a310, 8)() | (register, 0x4000, 1) | (ram, 0x31a310, 8) | inferred |
| 294 | 0x45fef0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x16d, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x16d, 4) | inferred |
| 295 | 0x45fef0 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x16d, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x16d, 4) | inferred |
| 296 | 0x45fef0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x16d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x16d, 4) | inferred |
| 297 | 0x45fef0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16d, 4) | inferred |
| 298 | 0x45fef4 | if ((register, 0x4000, 1)) goto (ram, 0x460090, 1) |  | (ram, 0x460090, 1), (register, 0x4000, 1) | inferred |
| 299 | 0x45fef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000062f, 8) | exact |
| 300 | 0x45fef8 | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x45fef8 | (unique, 0x10000627, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 302 | 0x45fef8 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 303 | 0x45ff00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x45ff00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 305 | 0x45ff04 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x45ff04 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x17a, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x17a, 4) | inferred |
| 307 | 0x45ff04 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x17a, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x17a, 4) | inferred |
| 308 | 0x45ff04 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x17a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x17a, 4) | inferred |
| 309 | 0x45ff04 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x17a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x17a, 4) | inferred |
| 310 | 0x45ff08 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 311 | 0x45ff08 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x17c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x17c, 4) | inferred |
| 312 | 0x45ff08 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x17c, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x17c, 4) | inferred |
| 313 | 0x45ff08 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x17c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x17c, 4) | inferred |
| 314 | 0x45ff08 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x17c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x17c, 4) | inferred |
| 315 | 0x45ff0c | if ((register, 0x4000, 1)) goto (ram, 0x45ff6c, 1) |  | (ram, 0x45ff6c, 1), (register, 0x4000, 1) | inferred |
| 316 | 0x45ff38 | (ram, 0x31f390, 8)((unique, 0x1000038f, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000038f, 8), (const, 0x2, 4), (cons... | inferred |
| 317 | 0x45ff38 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x45ff38 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x1b4, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x1b4, 4) | inferred |
| 319 | 0x45ff38 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 320 | 0x45ff38 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x1b4, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x1b4, 4) | inferred |
| 321 | 0x45ff38 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 322 | 0x45ff38 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1b4, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1b4, 4) | inferred |
| 323 | 0x45ff38 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 324 | 0x45ff38 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1b4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1b4, 4) | inferred |
| 325 | 0x45ff38 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 326 | 0x45ff38 | (unique, 0x1000038f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000038f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 327 | 0x45ff3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 328 | 0x45ff40 | (unique, 0x100002fb, 16) = *((const, 0x1b1, 4)) | (unique, 0x100002fb, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 329 | 0x45ff4c | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x100002fb, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x100002fb, 16) | inferred |
| 330 | 0x45ff4c | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x45ff4c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x420, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x420, 4) | inferred |
| 332 | 0x45ff4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x420, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x420, 4) | inferred |
| 333 | 0x45ff4c | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x420, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x420, 4) | inferred |
| 334 | 0x45ff4c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x420, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x420, 4) | inferred |
| 335 | 0x45ff4c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x420, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x420, 4) | inferred |
| 336 | 0x45ff4c | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 337 | 0x45ff4c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 338 | 0x45ff50 | if ((unique, 0x10000643, 1)) goto (ram, 0x45ff5c, 1) |  | (ram, 0x45ff5c, 1), (unique, 0x10000643, 1) | inferred |
| 339 | 0x45ff50 | (unique, 0x10000643, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000643, 1) | (register, 0x4000, 1) | inferred |
| 340 | 0x45ff54 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 341 | 0x45ff58 | branch((ram, 0x45fe88, 1)) |  | (ram, 0x45fe88, 1) | inferred |
| 342 | 0x45ff5c | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 343 | 0x45ff5c | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0... | inferred |
| 344 | 0x45ff5c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 345 | 0x45ff5c | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0... | inferred |
| 346 | 0x45ff5c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 347 | 0x45ff5c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 348 | 0x45ff64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x45ff64 | (unique, 0x1000037f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000037f, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 350 | 0x45ff64 | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0xb0, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000037f, 8), (const, 0xb0, 8) | inferred |
| 351 | 0x45ff64 | (unique, 0xc000, 8) = ptradd((unique, 0x10000607, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000607, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 352 | 0x45ff68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 353 | 0x45ff68 | if ((unique, 0x31500, 1)) goto (ram, 0x45ff84, 1) |  | (ram, 0x45ff84, 1), (unique, 0x31500, 1) | inferred |
| 354 | 0x45ff6c | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 355 | 0x45ff6c | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 356 | 0x45ff6c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 357 | 0x45ff6c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 358 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 359 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 360 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 361 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 362 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 363 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 364 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 365 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 366 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 367 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 368 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 369 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 370 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 371 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 372 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 373 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 374 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 375 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 376 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 377 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 378 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 379 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 380 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 381 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 382 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 383 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 384 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 385 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 386 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 387 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 388 | 0x45ff80 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 389 | 0x45ff80 | (ram, 0x95df28, 4) = copy((ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4) | inferred |
| 390 | 0x45ff80 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 391 | 0x45ff80 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 392 | 0x45ff80 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x45ff84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x45ff84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 395 | 0x45ff88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 396 | 0x45ff8c | if ((register, 0x108, 1)) goto (ram, 0x460008, 1) |  | (ram, 0x460008, 1), (register, 0x108, 1) | inferred |
| 397 | 0x45ff90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 398 | 0x45ff94 | (unique, 0x1000030b, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000030b, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 399 | 0x45ffa0 | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x1000030b, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000030b, 16) | inferred |
| 400 | 0x45ffa0 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x45ffa0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2d1, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2d1, 4) | inferred |
| 402 | 0x45ffa0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2d1, 4) | inferred |
| 403 | 0x45ffa0 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x2d1, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x2d1, 4) | inferred |
| 404 | 0x45ffa0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2d1, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2d1, 4) | inferred |
| 405 | 0x45ffa0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2d1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2d1, 4) | inferred |
| 406 | 0x45ffa0 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 407 | 0x45ffa0 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 408 | 0x45ffa4 | if ((register, 0x4000, 1)) goto (ram, 0x460004, 1) |  | (ram, 0x460004, 1), (register, 0x4000, 1) | inferred |
| 409 | 0x45ffa8 | (ram, 0x327df0, 8)((const, 0x1, 8)) |  | (ram, 0x327df0, 8), (const, 0x1, 8) | inferred |
| 410 | 0x45ffa8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2d8, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2d8, 4) | inferred |
| 411 | 0x45ffa8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2d8, 4) | inferred |
| 412 | 0x45ffa8 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x2d8, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x2d8, 4) | inferred |
| 413 | 0x45ffa8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2d8, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2d8, 4) | inferred |
| 414 | 0x45ffa8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2d8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2d8, 4) | inferred |
| 415 | 0x45ffb8 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 416 | 0x45ffc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 417 | 0x45ffc0 | (unique, 0x1000035f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000035f, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 418 | 0x45ffc0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000035f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000035f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 419 | 0x45ffc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x45ffc4 | if ((unique, 0x31600, 1)) goto (ram, 0x45ffe0, 1) |  | (ram, 0x45ffe0, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x45ffc8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 422 | 0x45ffc8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2ea, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2ea, 4) | inferred |
| 423 | 0x45ffc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2ea, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2ea, 4) | inferred |
| 424 | 0x45ffc8 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x2ea, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x2ea, 4) | inferred |
| 425 | 0x45ffc8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2ea, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2ea, 4) | inferred |
| 426 | 0x45ffc8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2ea, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2ea, 4) | inferred |
| 427 | 0x45ffcc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 428 | 0x45ffd0 | if ((register, 0x108, 1)) goto (ram, 0x45ffe0, 1) |  | (ram, 0x45ffe0, 1), (register, 0x108, 1) | inferred |
| 429 | 0x45ffd4 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 430 | 0x45ffd8 | (unique, 0x10000669, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000669, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 431 | 0x45ffd8 | (unique, 0x10000367, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x10000367, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 432 | 0x45ffd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 433 | 0x45ffd8 | (register, 0x4000, 8) = cast((unique, 0x10000669, 8)) | (register, 0x4000, 8) | (unique, 0x10000669, 8) | inferred |
| 434 | 0x45ffdc | (ram, 0x31efb0, 8)((register, 0x4000, 8)) |  | (ram, 0x31efb0, 8), (register, 0x4000, 8) | inferred |
| 435 | 0x45ffdc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x300, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x300, 4) | inferred |
| 436 | 0x45ffdc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x300, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x300, 4) | inferred |
| 437 | 0x45ffdc | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x300, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x300, 4) | inferred |
| 438 | 0x45ffdc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x300, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x300, 4) | inferred |
| 439 | 0x45ffdc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x300, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x300, 4) | inferred |
| 440 | 0x45ffe0 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 441 | 0x45ffe0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x302, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x302, 4) | inferred |
| 442 | 0x45ffe0 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 443 | 0x45ffe0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x302, 4) | inferred |
| 444 | 0x45ffe0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 445 | 0x45ffe0 | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x302, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x302, 4) | inferred |
| 446 | 0x45ffe0 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 447 | 0x45ffe0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x302, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x302, 4) | inferred |
| 448 | 0x45ffe0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 449 | 0x45ffe0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x302, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x302, 4) | inferred |
| 450 | 0x45ffe0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 451 | 0x45ffe4 | if ((register, 0x4000, 1)) goto (ram, 0x45ff6c, 1) |  | (ram, 0x45ff6c, 1), (register, 0x4000, 1) | inferred |
| 452 | 0x45fffc | (ram, 0x31f390, 8)((unique, 0x10000397, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000397, 8), (const, 0x1, 4), (cons... | inferred |
| 453 | 0x45fffc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x318, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x318, 4) | inferred |
| 454 | 0x45fffc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x318, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x318, 4) | inferred |
| 455 | 0x45fffc | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x318, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x318, 4) | inferred |
| 456 | 0x45fffc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x318, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x318, 4) | inferred |
| 457 | 0x45fffc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x318, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x318, 4) | inferred |
| 458 | 0x45fffc | (unique, 0x10000397, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000397, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 459 | 0x460004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x460004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 461 | 0x460008 | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 462 | 0x460008 | if ((unique, 0x31300, 1)) goto (ram, 0x460030, 1) |  | (ram, 0x460030, 1), (unique, 0x31300, 1) | inferred |
| 463 | 0x460008 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 464 | 0x460008 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 465 | 0x460008 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 466 | 0x460008 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 467 | 0x460008 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 468 | 0x460008 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 469 | 0x46000c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 470 | 0x460010 | (unique, 0x1000031b, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000031b, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 471 | 0x46001c | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x1000031b, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000031b, 16) | inferred |
| 472 | 0x46001c | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 473 | 0x46001c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x33e, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x33e, 4) | inferred |
| 474 | 0x46001c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x33e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x33e, 4) | inferred |
| 475 | 0x46001c | (ram, 0x95df28, 4) = indirect((ram, 0x95df28, 4), (const, 0x33e, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (const, 0x33e, 4) | inferred |
| 476 | 0x46001c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x33e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x33e, 4) | inferred |
| 477 | 0x46001c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x33e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x33e, 4) | inferred |
| 478 | 0x46001c | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 479 | 0x46001c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 480 | 0x460020 | if ((register, 0x4000, 1)) goto (ram, 0x460030, 1) |  | (ram, 0x460030, 1), (register, 0x4000, 1) | inferred |
| 481 | 0x460024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x460024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 483 | 0x460028 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 484 | 0x46002c | if ((register, 0x108, 1)) goto (ram, 0x4600c0, 1) |  | (ram, 0x4600c0, 1), (register, 0x108, 1) | inferred |
| 485 | 0x460030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x460030 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 487 | 0x460030 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 488 | 0x460030 | (ram, 0x95df28, 4) = phi((ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4)) | (ram, 0x95df28, 4) | (ram, 0x95df28, 4), (ram, 0x95df28, 4), (ram, 0x95df28, 4) | inferred |
| 489 | 0x460030 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 490 | 0x460030 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 491 | 0x460030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 492 | 0x460034 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 493 | 0x460038 | if ((register, 0x108, 1)) goto (ram, 0x45ff6c, 1) |  | (ram, 0x45ff6c, 1), (register, 0x108, 1) | inferred |
| 494 | 0x46003c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 495 | 0x460040 | (unique, 0x1000032b, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000032b, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 496 | 0x46004c | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x1000032b, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000032b, 16) | inferred |
| 497 | 0x46004c | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x46004c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x381, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x381, 4) | inferred |
| 499 | 0x46004c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x381, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x381, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x45fc78\n0x45fcb0"]
    BB1["Block 1\n0x45fcb4\n0x45fcd0"]
    BB2["Block 2\n0x45fcd4\n0x45fcd8"]
    BB3["Block 3\n0x45fd0c\n0x45fd1c"]
    BB4["Block 4\n0x45fd1c\n0x45fd1c"]
    BB5["Block 5\n0x45fcdc\n0x45fd08"]
    BB6["Block 6\n0x45fd20\n0x45fd34"]
    BB7["Block 7\n0x45fd48\n0x45fd50"]
    BB8["Block 8\n0x45fd50\n0x45fd50"]
    BB9["Block 9\n0x45fd38\n0x45fd44"]
    BB10["Block 10\n0x45fd54\n0x45fd68"]
    BB11["Block 11\n0x45fd68\n0x45fd68"]
    BB12["Block 12\n0x45fd6c\n0x45fd78"]
    BB13["Block 13\n0x45fdfc\n0x45fe10"]
    BB14["Block 14\n0x45fd7c\n0x45fd7c"]
    BB15["Block 15\n0x45fd80\n0x45fd88"]
    BB16["Block 16\n0x45fd8c\n0x45fd8c"]
    BB17["Block 17\n0x45fe90\n0x45fe9c"]
    BB18["Block 18\n0x45fd90\n0x45fd9c"]
    BB19["Block 19\n0x45fea0\n0x45fea0"]
    BB20["Block 20\n0x45fda0\n0x45fdb0"]
    BB21["Block 21\n0x45fdb4\n0x45fdc4"]
    BB22["Block 22\n0x45fea4\n0x45feac"]
    BB23["Block 23\n0x45fdc8\n0x45fdd0"]
    BB24["Block 24\n0x45fdd4\n0x45fde0"]
    BB25["Block 25\n0x45fde4\n0x45fdec"]
    BB26["Block 26\n0x45fdec\n0x45fdec"]
    BB27["Block 27\n0x45fdec\n0x45fdf8"]
    BB28["Block 28\n0x45feb0\n0x45fec4"]
    BB29["Block 29\n0x45fee8\n0x45feec"]
    BB30["Block 30\n0x45fef0\n0x45fef4"]
    BB31["Block 31\n0x45fef8\n0x45ff0c"]
    BB32["Block 32\n0x45ff10\n0x45ff38"]
    BB33["Block 33\n0x45ff6c\n0x45ff80"]
    BB34["Block 34\n0x460090\n0x46009c"]
    BB35["Block 35\n0x4600a0\n0x4600b0"]
    BB36["Block 36\n0x4600b4\n0x4600bc"]
    BB37["Block 37\n0x45fe14\n0x45fe58"]
    BB38["Block 38\n0x45fe5c\n0x45fe60"]
    BB39["Block 39\n0x45fe64\n0x45fe80"]
    BB40["Block 40\n0x45fec8\n0x45fedc"]
    BB41["Block 41\n0x45ff3c\n0x45ff50"]
    BB42["Block 42\n0x45ff54\n0x45ff58"]
    BB43["Block 43\n0x45fee0\n0x45fee4"]
    BB44["Block 44\n0x45fe84\n0x45fe84"]
    BB45["Block 45\n0x45fe88\n0x45fe8c"]
    BB46["Block 46\n0x45ff5c\n0x45ff68"]
    BB47["Block 47\n0x45ff84\n0x45ff8c"]
    BB48["Block 48\n0x45ff90\n0x45ffa4"]
    BB49["Block 49\n0x45ffa8\n0x45ffc4"]
    BB50["Block 50\n0x45ffc8\n0x45ffd0"]
    BB51["Block 51\n0x45ffd4\n0x45ffdc"]
    BB52["Block 52\n0x45ffe0\n0x45ffe4"]
    BB53["Block 53\n0x45ff6c\n0x460000"]
    BB54["Block 54\n0x45ff6c\n0x45ff80"]
    BB55["Block 55\n0x460004\n0x460004"]
    BB56["Block 56\n0x460008\n0x460008"]
    BB57["Block 57\n0x46000c\n0x460020"]
    BB58["Block 58\n0x460024\n0x46002c"]
    BB59["Block 59\n0x460030\n0x460038"]
    BB60["Block 60\n0x45ff6c\n0x45ff80"]
    BB61["Block 61\n0x46003c\n0x460050"]
    BB62["Block 62\n0x45ff6c\n0x45ff80"]
    BB63["Block 63\n0x460054\n0x46005c"]
    BB64["Block 64\n0x45ff6c\n0x45ff80"]
    BB65["Block 65\n0x460060\n0x460064"]
    BB66["Block 66\n0x460068\n0x46007c"]
    BB67["Block 67\n0x460080\n0x46008c"]
    BB68["Block 68\n0x4600c0\n0x4600c4"]
    BB69["Block 69\n0x4600c8\n0x4600dc"]
    BB70["Block 70\n0x4600e0\n0x4600e8"]
    BB71["Block 71\n0x4600ec\n0x4600f4"]
    BB72["Block 72\n0x45ff6c\n0x45ff80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB37
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB72
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB46
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB46
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB72
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB72
    BB52 -->|"branch true"| BB72
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB68
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB72
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB72
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB72
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB71
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45fc78 | 0x45fcb0 | 0 | 2 |
| 1 | 0x45fcb4 | 0x45fcd0 | 1 | 1 |
| 2 | 0x45fcd4 | 0x45fcd8 | 2 | 2 |
| 3 | 0x45fd0c | 0x45fd1c | 1 | 2 |
| 4 | 0x45fd1c | 0x45fd1c | 1 | 1 |
| 5 | 0x45fcdc | 0x45fd08 | 1 | 1 |
| 6 | 0x45fd20 | 0x45fd34 | 3 | 2 |
| 7 | 0x45fd48 | 0x45fd50 | 1 | 2 |
| 8 | 0x45fd50 | 0x45fd50 | 1 | 1 |
| 9 | 0x45fd38 | 0x45fd44 | 1 | 1 |
| 10 | 0x45fd54 | 0x45fd68 | 3 | 2 |
| 11 | 0x45fd68 | 0x45fd68 | 1 | 1 |
| 12 | 0x45fd6c | 0x45fd78 | 2 | 2 |
| 13 | 0x45fdfc | 0x45fe10 | 1 | 1 |
| 14 | 0x45fd7c | 0x45fd7c | 1 | 1 |
| 15 | 0x45fd80 | 0x45fd88 | 2 | 2 |
| 16 | 0x45fd8c | 0x45fd8c | 1 | 2 |
| 17 | 0x45fe90 | 0x45fe9c | 1 | 1 |
| 18 | 0x45fd90 | 0x45fd9c | 2 | 2 |
| 19 | 0x45fea0 | 0x45fea0 | 1 | 1 |
| 20 | 0x45fda0 | 0x45fdb0 | 1 | 2 |
| 21 | 0x45fdb4 | 0x45fdc4 | 1 | 2 |
| 22 | 0x45fea4 | 0x45feac | 3 | 1 |
| 23 | 0x45fdc8 | 0x45fdd0 | 1 | 2 |
| 24 | 0x45fdd4 | 0x45fde0 | 1 | 2 |
| 25 | 0x45fde4 | 0x45fdec | 1 | 2 |
| 26 | 0x45fdec | 0x45fdec | 1 | 1 |
| 27 | 0x45fdec | 0x45fdf8 | 2 | 1 |
| 28 | 0x45feb0 | 0x45fec4 | 3 | 0 |
| 29 | 0x45fee8 | 0x45feec | 1 | 2 |
| 30 | 0x45fef0 | 0x45fef4 | 1 | 2 |
| 31 | 0x45fef8 | 0x45ff0c | 1 | 2 |
| 32 | 0x45ff10 | 0x45ff38 | 1 | 0 |
| 33 | 0x45ff6c | 0x45ff80 | 1 | 0 |
| 34 | 0x460090 | 0x46009c | 2 | 2 |
| 35 | 0x4600a0 | 0x4600b0 | 1 | 2 |
| 36 | 0x4600b4 | 0x4600bc | 1 | 1 |
| 37 | 0x45fe14 | 0x45fe58 | 4 | 2 |
| 38 | 0x45fe5c | 0x45fe60 | 1 | 2 |
| 39 | 0x45fe64 | 0x45fe80 | 1 | 2 |
| 40 | 0x45fec8 | 0x45fedc | 1 | 2 |
| 41 | 0x45ff3c | 0x45ff50 | 1 | 2 |
| 42 | 0x45ff54 | 0x45ff58 | 1 | 1 |
| 43 | 0x45fee0 | 0x45fee4 | 1 | 1 |
| 44 | 0x45fe84 | 0x45fe84 | 1 | 1 |
| 45 | 0x45fe88 | 0x45fe8c | 2 | 1 |
| 46 | 0x45ff5c | 0x45ff68 | 5 | 2 |
| 47 | 0x45ff84 | 0x45ff8c | 1 | 2 |
| 48 | 0x45ff90 | 0x45ffa4 | 1 | 2 |
| 49 | 0x45ffa8 | 0x45ffc4 | 1 | 2 |
| 50 | 0x45ffc8 | 0x45ffd0 | 1 | 2 |
| 51 | 0x45ffd4 | 0x45ffdc | 1 | 1 |
| 52 | 0x45ffe0 | 0x45ffe4 | 3 | 2 |
| 53 | 0x45ff6c | 0x460000 | 1 | 0 |
| 54 | 0x45ff6c | 0x45ff80 | 1 | 0 |
| 55 | 0x460004 | 0x460004 | 1 | 1 |
| 56 | 0x460008 | 0x460008 | 2 | 2 |
| 57 | 0x46000c | 0x460020 | 1 | 2 |
| 58 | 0x460024 | 0x46002c | 1 | 2 |
| 59 | 0x460030 | 0x460038 | 3 | 2 |
| 60 | 0x45ff6c | 0x45ff80 | 1 | 0 |
| 61 | 0x46003c | 0x460050 | 1 | 2 |
| 62 | 0x45ff6c | 0x45ff80 | 1 | 0 |
| 63 | 0x460054 | 0x46005c | 1 | 2 |
| 64 | 0x45ff6c | 0x45ff80 | 1 | 0 |
| 65 | 0x460060 | 0x460064 | 1 | 2 |
| 66 | 0x460068 | 0x46007c | 1 | 1 |
| 67 | 0x460080 | 0x46008c | 2 | 1 |
| 68 | 0x4600c0 | 0x4600c4 | 1 | 2 |
| 69 | 0x4600c8 | 0x4600dc | 1 | 1 |
| 70 | 0x4600e0 | 0x4600e8 | 2 | 1 |
| 71 | 0x4600ec | 0x4600f4 | 2 | 1 |
| 72 | 0x45ff6c | 0x45ff80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x45fc78\n0x45fcb3"]
    BB1["Block 1\n0x45fcb4\n0x45fcd3"]
    BB2["Block 2\n0x45fcd4\n0x45fcdb"]
    BB3["Block 3\n0x45fcdc\n0x45fd0b"]
    BB4["Block 4\n0x45fd0c\n0x45fd1f"]
    BB5["Block 5\n0x45fd20\n0x45fd37"]
    BB6["Block 6\n0x45fd38\n0x45fd47"]
    BB7["Block 7\n0x45fd48\n0x45fd53"]
    BB8["Block 8\n0x45fd54\n0x45fd7b"]
    BB9["Block 9\n0x45fd7c\n0x45fd7f"]
    BB10["Block 10\n0x45fd80\n0x45fd8b"]
    BB11["Block 11\n0x45fd8c\n0x45fd8f"]
    BB12["Block 12\n0x45fd90\n0x45fd9f"]
    BB13["Block 13\n0x45fda0\n0x45fdb3"]
    BB14["Block 14\n0x45fdb4\n0x45fdc7"]
    BB15["Block 15\n0x45fdc8\n0x45fdd3"]
    BB16["Block 16\n0x45fdd4\n0x45fde3"]
    BB17["Block 17\n0x45fde4\n0x45fdfb"]
    BB18["Block 18\n0x45fdfc\n0x45fe13"]
    BB19["Block 19\n0x45fe14\n0x45fe5b"]
    BB20["Block 20\n0x45fe5c\n0x45fe63"]
    BB21["Block 21\n0x45fe64\n0x45fe83"]
    BB22["Block 22\n0x45fe84\n0x45fe87"]
    BB23["Block 23\n0x45fe88\n0x45fe8f"]
    BB24["Block 24\n0x45fe90\n0x45fe9f"]
    BB25["Block 25\n0x45fea0\n0x45fea3"]
    BB26["Block 26\n0x45fea4\n0x45feaf"]
    BB27["Block 27\n0x45feb0\n0x45fec7"]
    BB28["Block 28\n0x45fec8\n0x45fedf"]
    BB29["Block 29\n0x45fee0\n0x45fee7"]
    BB30["Block 30\n0x45fee8\n0x45feef"]
    BB31["Block 31\n0x45fef0\n0x45fef7"]
    BB32["Block 32\n0x45fef8\n0x45ff0f"]
    BB33["Block 33\n0x45ff10\n0x45ff3b"]
    BB34["Block 34\n0x45ff3c\n0x45ff53"]
    BB35["Block 35\n0x45ff54\n0x45ff5b"]
    BB36["Block 36\n0x45ff5c\n0x45ff6b"]
    BB37["Block 37\n0x45ff6c\n0x45ff83"]
    BB38["Block 38\n0x45ff84\n0x45ff8f"]
    BB39["Block 39\n0x45ff90\n0x45ffa7"]
    BB40["Block 40\n0x45ffa8\n0x45ffc7"]
    BB41["Block 41\n0x45ffc8\n0x45ffd3"]
    BB42["Block 42\n0x45ffd4\n0x45ffdf"]
    BB43["Block 43\n0x45ffe0\n0x45ffe7"]
    BB44["Block 44\n0x45ffe8\n0x460003"]
    BB45["Block 45\n0x460004\n0x460007"]
    BB46["Block 46\n0x460008\n0x46000b"]
    BB47["Block 47\n0x46000c\n0x460023"]
    BB48["Block 48\n0x460024\n0x46002f"]
    BB49["Block 49\n0x460030\n0x46003b"]
    BB50["Block 50\n0x46003c\n0x460053"]
    BB51["Block 51\n0x460054\n0x46005f"]
    BB52["Block 52\n0x460060\n0x460067"]
    BB53["Block 53\n0x460068\n0x46007f"]
    BB54["Block 54\n0x460080\n0x46008f"]
    BB55["Block 55\n0x460090\n0x46009f"]
    BB56["Block 56\n0x4600a0\n0x4600b3"]
    BB57["Block 57\n0x4600b4\n0x4600bf"]
    BB58["Block 58\n0x4600c0\n0x4600c7"]
    BB59["Block 59\n0x4600c8\n0x4600df"]
    BB60["Block 60\n0x4600e0\n0x4600eb"]
    BB61["Block 61\n0x4600ec\n0x4600f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB36
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB36
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"CONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB55
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB23
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB37
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB37
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB37
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB37
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB37
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"CONDITIONAL JUMP"| BB19
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB19
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB19
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45fc78 | 0x45fcb3 | 15 |
| 1 | 0x45fcb4 | 0x45fcd3 | 8 |
| 2 | 0x45fcd4 | 0x45fcdb | 2 |
| 3 | 0x45fcdc | 0x45fd0b | 12 |
| 4 | 0x45fd0c | 0x45fd1f | 5 |
| 5 | 0x45fd20 | 0x45fd37 | 6 |
| 6 | 0x45fd38 | 0x45fd47 | 4 |
| 7 | 0x45fd48 | 0x45fd53 | 3 |
| 8 | 0x45fd54 | 0x45fd7b | 10 |
| 9 | 0x45fd7c | 0x45fd7f | 1 |
| 10 | 0x45fd80 | 0x45fd8b | 3 |
| 11 | 0x45fd8c | 0x45fd8f | 1 |
| 12 | 0x45fd90 | 0x45fd9f | 4 |
| 13 | 0x45fda0 | 0x45fdb3 | 5 |
| 14 | 0x45fdb4 | 0x45fdc7 | 5 |
| 15 | 0x45fdc8 | 0x45fdd3 | 3 |
| 16 | 0x45fdd4 | 0x45fde3 | 4 |
| 17 | 0x45fde4 | 0x45fdfb | 6 |
| 18 | 0x45fdfc | 0x45fe13 | 6 |
| 19 | 0x45fe14 | 0x45fe5b | 18 |
| 20 | 0x45fe5c | 0x45fe63 | 2 |
| 21 | 0x45fe64 | 0x45fe83 | 8 |
| 22 | 0x45fe84 | 0x45fe87 | 1 |
| 23 | 0x45fe88 | 0x45fe8f | 2 |
| 24 | 0x45fe90 | 0x45fe9f | 4 |
| 25 | 0x45fea0 | 0x45fea3 | 1 |
| 26 | 0x45fea4 | 0x45feaf | 3 |
| 27 | 0x45feb0 | 0x45fec7 | 6 |
| 28 | 0x45fec8 | 0x45fedf | 6 |
| 29 | 0x45fee0 | 0x45fee7 | 2 |
| 30 | 0x45fee8 | 0x45feef | 2 |
| 31 | 0x45fef0 | 0x45fef7 | 2 |
| 32 | 0x45fef8 | 0x45ff0f | 6 |
| 33 | 0x45ff10 | 0x45ff3b | 11 |
| 34 | 0x45ff3c | 0x45ff53 | 6 |
| 35 | 0x45ff54 | 0x45ff5b | 2 |
| 36 | 0x45ff5c | 0x45ff6b | 4 |
| 37 | 0x45ff6c | 0x45ff83 | 6 |
| 38 | 0x45ff84 | 0x45ff8f | 3 |
| 39 | 0x45ff90 | 0x45ffa7 | 6 |
| 40 | 0x45ffa8 | 0x45ffc7 | 8 |
| 41 | 0x45ffc8 | 0x45ffd3 | 3 |
| 42 | 0x45ffd4 | 0x45ffdf | 3 |
| 43 | 0x45ffe0 | 0x45ffe7 | 2 |
| 44 | 0x45ffe8 | 0x460003 | 7 |
| 45 | 0x460004 | 0x460007 | 1 |
| 46 | 0x460008 | 0x46000b | 1 |
| 47 | 0x46000c | 0x460023 | 6 |
| 48 | 0x460024 | 0x46002f | 3 |
| 49 | 0x460030 | 0x46003b | 3 |
| 50 | 0x46003c | 0x460053 | 6 |
| 51 | 0x460054 | 0x46005f | 3 |
| 52 | 0x460060 | 0x460067 | 2 |
| 53 | 0x460068 | 0x46007f | 6 |
| 54 | 0x460080 | 0x46008f | 4 |
| 55 | 0x460090 | 0x46009f | 4 |
| 56 | 0x4600a0 | 0x4600b3 | 5 |
| 57 | 0x4600b4 | 0x4600bf | 3 |
| 58 | 0x4600c0 | 0x4600c7 | 2 |
| 59 | 0x4600c8 | 0x4600df | 6 |
| 60 | 0x4600e0 | 0x4600eb | 3 |
| 61 | 0x4600ec | 0x4600f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 18 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 12 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 39 | 44 |
| 39 | 45 |
| 37 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 48 | 55 |
| 47 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 59 | 61 |
| 61 | 63 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 58 | 68 |
| 68 | 69 |
| 68 | 70 |
| 56 | 71 |
| 12 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| call_arg | callee: (ram, 0x320da0, 8) |
| call_arg | callee: (ram, 0x321330, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3203c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d9e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3203c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a310, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3203c0, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    strcpy_callee["strcpy"]
    Update -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Update -->|"call"| strcpy_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    Update -->|"call"| LIB_KeyboardState_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    Update -->|"call"| LIB_PointerGetWheel_callee
    ManageScrolling_callee["ManageScrolling"]
    Update -->|"call"| ManageScrolling_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Update -->|"call"| LIB_PointerGetCoordinates_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    RemapKey_callee["RemapKey"]
    Update -->|"call"| RemapKey_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    BackPressed_callee["BackPressed"]
    Update -->|"call"| BackPressed_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    RestoreDefaultMappings_callee["RestoreDefaultMappings"]
    Update -->|"call"| RestoreDefaultMappings_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    SaveMappingsToDisk_callee["SaveMappingsToDisk"]
    Update -->|"call"| SaveMappingsToDisk_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    DoVehicleMappings_callee["DoVehicleMappings"]
    Update -->|"call"| DoVehicleMappings_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    DoOnFootMappings_callee["DoOnFootMappings"]
    Update -->|"call"| DoOnFootMappings_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x45fcbc` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x45fcf0` | No | Yes | strcpy |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45fd04` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45fd40` | No | No |  |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x45fd84` | No | Yes | LIB_KeyboardState |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x45fd98` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x45fdac` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x45fdc0` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x45fdd8` | No | Yes | LIB_PointerGetWheel |
| `ManageScrolling` | `KeyboardControlsScreen` | `0x320da0` | `0x45fe04` | No | Yes | ManageScrolling |
| `Update` | `SelectScreen` | `0x321330` | `0x45fe10` | No | Yes | Update |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x45fe30` | No | Yes | LIB_PointerGetCoordinates |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x45fe7c` | No | Yes | IsInsideRect |
| `RemapKey` | `KeyboardControlsScreen` | `0x31d9e0` | `0x45fec4` | No | Yes | RemapKey |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x45fed8` | No | Yes | IsInsideRect |
| `BackPressed` | `—` | `0x31a310` | `0x45fef0` | No | Yes | BackPressed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45ff04` | Yes | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x45ff08` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45ff38` | No | Yes | ReportFrontendAudioEvent |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x45ff4c` | No | Yes | IsInsideRect |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x45ffa0` | No | Yes | IsInsideRect |
| `RestoreDefaultMappings` | `CHIDKeyboard` | `0x327df0` | `0x45ffa8` | No | Yes | RestoreDefaultMappings |
| `GetInputType` | `CHID` | `0x319b50` | `0x45ffc8` | No | Yes | GetInputType |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x31efb0` | `0x45ffdc` | No | Yes | SaveMappingsToDisk |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x45ffe0` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45fffc` | No | Yes | ReportFrontendAudioEvent |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x46001c` | No | Yes | IsInsideRect |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x46004c` | No | Yes | IsInsideRect |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x460060` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x46007c` | No | Yes | ReportFrontendAudioEvent |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x324bd0` | `0x460084` | No | Yes | DoVehicleMappings |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x4600c0` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4600dc` | No | Yes | ReportFrontendAudioEvent |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x321080` | `0x4600e4` | No | Yes | DoOnFootMappings |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ebc0` | — | — | INDIRECTION | No | Yes |
| `0x8a82e0` | — | — | DATA | No | Yes |
| `0x925e38` | — | — | DATA | No | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
