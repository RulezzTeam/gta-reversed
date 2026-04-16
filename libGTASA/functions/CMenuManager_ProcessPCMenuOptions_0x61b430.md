# Function: `ProcessPCMenuOptions`

> **Qualified Name:** `CMenuManager::ProcessPCMenuOptions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61b430` |
| **Signature** | `bool8 ProcessPCMenuOptions(CMenuManager * this, int8 LeftRight, bool8 EnterMenuOption)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 297 |
| **Body Range** | `0x61b430` .. `0x61b8d3` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1845
DWARF DIE: af83b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 ProcessPCMenuOptions(CMenuManager * this, int8 LeftRight, bool8 EnterMenuOption)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61b430
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 ProcessPCMenuOptions(CMenuManager * this, int8 LeftRight, bool8 EnterMenuOption)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_SaveSettings @ 0x32f370 | (global)
 * CALLEE: SwitchToNewScreen @ 0x3230c0 | CMenuManager
 * CALLEE: InitialiseChangedLanguageSettings @ 0x329d60 | CMenuManager
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: SetFxQuality @ 0x324c60 | Fx_c
 * CALLEE: RwTextureSetMipmapping @ 0x3276b0 | (global)
 * CALLEE: SetDefaultPreferences @ 0x32d760 | CMenuManager
 * CALLEE: ReinitControls @ 0x325b20 | CControllerConfigManager
 * CALLEE: Toggle @ 0x31e4d0 | CAdjustableHUD
 * CALLEE: OS_ServiceRateApp @ 0x32ed70 | (global)
 * CALLEE: IsPlayingGame @ 0x32ff20 | (global)
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: DoSettingsBeforeStartingAGame @ 0x31aab0 | CMenuManager
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: int32 * | int32
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: byte | byte
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1845
   DWARF DIE: af83b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 ProcessPCMenuOptions(CMenuManager * this, int8 LeftRight, bool8
   EnterMenuOption) */

bool8 __thiscall
CMenuManager::ProcessPCMenuOptions(CMenuManager *this,int8 LeftRight,bool8 EnterMenuOption)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  FxQuality_e FVar7;
  int8 iVar8;
  int32 *piVar9;
  
                    /* Unresolved local var: bool8 action_done@[???] */
  switch((uint)(byte)(&DAT_00986b62)
                     [(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12]) {
  case 6:
    this->DisplayWarningScreenForUserTrackScanning = true;
    return '\x01';
  case 7:
    if (this->m_ControlMethod == '\x01') {
      iVar8 = ')';
    }
    else {
      iVar8 = '(';
    }
    goto LAB_0061b854;
  case 8:
    this->RedefiningControls = '\0';
    SwitchToNewScreen(this,'\'');
    this->ListSelection = 0;
    return '\x01';
  case 9:
    this->RedefiningControls = '\x01';
    SwitchToNewScreen(this,'\'');
    this->ListSelection = 0;
    return '\x01';
  default:
    return '\0';
  case 0x18:
    this->m_PrefsFrameLimiter = this->m_PrefsFrameLimiter == '\0';
    break;
  case 0x25:
    if (this->m_PrefsLanguage == '\0') {
      return '\x01';
    }
    this->m_PrefsLanguage = '\0';
    goto LAB_0061b614;
  case 0x26:
    if (this->m_PrefsLanguage == '\x01') {
      return '\x01';
    }
    this->m_PrefsLanguage = '\x01';
    goto LAB_0061b614;
  case 0x27:
    if (this->m_PrefsLanguage == '\x02') {
      return '\x01';
    }
    iVar8 = '\x02';
    goto LAB_0061b610;
  case 0x28:
    if (this->m_PrefsLanguage == '\x03') {
      return '\x01';
    }
    iVar8 = '\x03';
    goto LAB_0061b610;
  case 0x29:
    if (this->m_PrefsLanguage == '\x04') {
      return '\x01';
    }
    iVar8 = '\x04';
    goto LAB_0061b610;
  case 0x2a:
    if (this->m_PrefsLanguage == '\x05') {
      return '\x01';
    }
    iVar8 = '\x05';
    goto LAB_0061b610;
  case 0x2b:
    if (this->m_PrefsLanguage == '\x06') {
      return '\x01';
    }
    iVar8 = '\x06';
    goto LAB_0061b610;
  case 0x2c:
    if (this->m_PrefsLanguage == '\a') {
      return '\x01';
    }
    iVar8 = '\a';
LAB_0061b610:
    this->m_PrefsLanguage = iVar8;
LAB_0061b614:
    this->bFrontEnd_ReloadObrTxtGxt = '\x01';
    InitialiseChangedLanguageSettings(this,false);
                    /* Begin: inline void SaveSettings(CMenuManager * this) */
    Menu_SaveSettings();
    return '\x01';
  case 0x2d:
    FVar7 = Fx_c::GetFxQuality(&g_fx);
    if (FVar7 == FX_QUALITY_VERY_HIGH) {
      Fx_c::SetFxQuality(&g_fx,FX_QUALITY_LOW);
    }
    else {
      FVar7 = Fx_c::GetFxQuality(&g_fx);
      if (FVar7 == FX_QUALITY_HIGH) {
        Fx_c::SetFxQuality(&g_fx,FX_QUALITY_VERY_HIGH);
      }
      else {
        FVar7 = Fx_c::GetFxQuality(&g_fx);
        if (FVar7 == FX_QUALITY_MEDIUM) {
          Fx_c::SetFxQuality(&g_fx,FX_QUALITY_HIGH);
        }
        else {
          FVar7 = Fx_c::GetFxQuality(&g_fx);
          if (FVar7 == FX_QUALITY_LOW) {
            Fx_c::SetFxQuality(&g_fx,FX_QUALITY_MEDIUM);
          }
        }
      }
    }
    break;
  case 0x2e:
    if (this->m_MainMenu == '\0') {
      return '\x01';
    }
    bVar6 = (bool)(this->m_PrefsMipMap ^ 1);
    this->m_PrefsMipMap = bVar6;
    RwTextureSetMipmapping((uint)bVar6);
    break;
  case 0x2f:
  case 0x3b:
  case 0x3e:
  case 0x55:
    goto switchD_0061b488_caseD_2f;
  case 0x30:
    this->OptionToChange = this->CurrentOption;
    this->CanBeDefined = '\x01';
    this->m_bJustEnteredOption = true;
    this->m_EditingControlOptions = '\x01';
    this->pControlEdit = &this->m_KeyPressedCode;
    return '\x01';
  case 0x31:
    MousePointerStateHelper.m_bUpAndDownInverted = !MousePointerStateHelper.m_bUpAndDownInverted;
                    /* Begin: inline void SetUpAndDownInverted(CMousePointerStateHelper * this, bool
                       InvertedOrNot) */
    break;
  case 0x32:
    this->m_PrefsJoyLeftXInvert = (bool)(this->m_PrefsJoyLeftXInvert ^ 1);
    break;
  case 0x33:
    this->m_PrefsJoyLeftYInvert = (bool)(this->m_PrefsJoyLeftYInvert ^ 1);
    break;
  case 0x34:
    this->m_PrefsJoyRightXInvert = (bool)(this->m_PrefsJoyRightXInvert ^ 1);
    break;
  case 0x35:
    this->m_PrefsJoyRightYInvert = (bool)(this->m_PrefsJoyRightYInvert ^ 1);
    break;
  case 0x36:
    this->m_PrefsJoyLeftAxisInvert = (bool)(this->m_PrefsJoyLeftAxisInvert ^ 1);
    break;
  case 0x37:
    this->m_PrefsJoyRightAxisInvert = (bool)(this->m_PrefsJoyRightAxisInvert ^ 1);
    break;
  case 0x38:
    iVar8 = ',';
    goto LAB_0061b854;
  case 0x3a:
    iVar8 = -2;
LAB_0061b854:
    SwitchToNewScreen(this,iVar8);
    return '\x01';
  case 0x3c:
    SetDefaultPreferences(this,(&DAT_00986b90)[(long)this->CurrentScreen * 0xe2]);
    if ((&DAT_00986b90)[(long)this->CurrentScreen * 0xe2] == '%') {
      CControllerConfigManager::ReinitControls(&ControlsManager);
    }
    Menu_SaveSettings();
    SwitchToNewScreen(this,(&DAT_00986b90)[(long)this->CurrentScreen * 0xe2]);
                    /* Begin: inline void SetHelperText(CMenuManager * this, int helper_type) */
    this->CurrentHelperMessage = 2;
    this->DefaultsFadeCounter = 300;
    return '\x01';
  case 0x3d:
    break;
  case 0x3f:
    if (this->m_ControlMethod != '\0') {
      return '\x01';
    }
    break;
  case 0x42:
    bVar1 = this->m_PrefsPlayMode + LeftRight;
    if ((bVar1 & 0x80) != 0) {
      bVar1 = 2;
    }
    bVar2 = 0;
    if ((char)bVar1 < '\x03') {
      bVar2 = bVar1;
    }
    this->m_PrefsPlayMode = bVar2;
    break;
  case 0x43:
    this->m_PrefsAutoMediaScan = (bool)(this->m_PrefsAutoMediaScan ^ 1);
    break;
  case 0x44:
    this->m_PrefsSavePhotosToGallery = (bool)(this->m_PrefsSavePhotosToGallery ^ 1);
    break;
  case 0x45:
    CAdjustableHUD::Toggle();
    return '\x01';
  case 0x47:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
                    /* Begin: lexical_block_0
                       Unresolved local var: MobileSetting curSetting@[???]
                       Begin: inline void Toggle(MobileSetting setting)
                       Begin: inline void Toggle(Setting * this) */
    uVar5 = (byte)(&DAT_00986b62)
                  [(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12] - 0x47;
    piVar9 = &MobileSettings::settings[uVar5].value;
    iVar4 = *piVar9;
    iVar3 = MobileSettings::settings[uVar5].max;
    *piVar9 = iVar4 + 1;
    if (iVar3 <= iVar4) {
      *piVar9 = MobileSettings::settings[uVar5].min;
    }
    break;
  case 0x53:
    OS_ServiceRateApp("");
  case 0x54:
    this->CurrentScreen = this->PreviousScreen;
    if (WasDoingResumeBeforeRate == false) {
      DoSettingsBeforeStartingAGame(this);
      return '\x01';
    }
  case 0x39:
    bVar6 = IsPlayingGame();
    if (bVar6) {
      return '\x01';
    }
    bVar6 = CGenericGameStorage::CheckSlotDataValid(9,true);
    if (!bVar6) {
      return '\x01';
    }
    gMobileMenu.SelectedSlot = 9;
    this->CurrentScreen = '\r';
    return '\x01';
  }
  Menu_SaveSettings();
switchD_0061b488_caseD_2f:
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61b448` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x61b448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x61b448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x61b44c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x61b44c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x61b44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x61b45c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 7 | `0x61b460` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 8 | `0x61b460` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 9 | `0x61b464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x61b464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x61b464` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x61b468` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x100003e9, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x61b468` | **CAST** | `(unique, 0x100003e9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x61b488` | **BRANCHIND** | `` | `(register, 0x4050, 4)` | Indirect (computed) branch; target from register/memory |
| 15 | `0x61b494` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x47, 4)` | Integer subtraction |
| 16 | `0x61b494` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x61b494` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x61b494` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x61b4a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 20 | `0x61b4a0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x61b4a0` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x61b4a0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100003a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x61b4a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x61b4a4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61b4a4` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x61b4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x61b4a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x61b4ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x61b4ac` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61b4ac` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61b4ac` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61b4b4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x61b4b4` | **CBRANCH** | `` | `(ram, 0x61b4c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x61b4c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x61b4c0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x61b4c0` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x61b4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x61b4c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x61b4c4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61b4c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61b4c4` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61b4c8` | **CALL** | `` | `(ram, 0x32f370, 8)` | Direct function call |
| 43 | `0x61b4c8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61b4c8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x61b4c8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61b4c8` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x61b4c8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61b4c8` | **MULTIEQUAL** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x61b4d0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x61b4d0` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61b4d0` | **MULTIEQUAL** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 55 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 56 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 57 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 59 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 60 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 61 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 64 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 65 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 66 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 69 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 70 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 71 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 74 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 75 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 76 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 79 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 80 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 81 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 84 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 85 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 86 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 88 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 89 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 90 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 91 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 94 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 95 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 96 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 99 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 100 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 101 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 104 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 105 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 106 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 109 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 110 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 111 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 114 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 115 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 116 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 118 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 119 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 120 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 121 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 124 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 125 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 126 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 127 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 129 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 130 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 131 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 134 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 135 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 136 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 139 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 140 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 141 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 144 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 145 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 146 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 147 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 148 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 149 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 150 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 151 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 152 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 153 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 154 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 155 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 156 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 159 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 160 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 161 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 162 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 164 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 165 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 166 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 167 | `0x61b4e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x61b4e0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 169 | `0x61b4e0` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 170 | `0x61b4e0` | **COPY** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1)` | Direct copy/assignment of a value |
| 171 | `0x61b4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 172 | `0x61b4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 173 | `0x61b4ec` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61b4ec` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61b4ec` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61b4ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b26, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x61b4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x61b4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x61b4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 180 | `0x61b4fc` | **CBRANCH** | `` | `(ram, 0x61b850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x61b500` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x29, 1)` | Direct copy/assignment of a value |
| 182 | `0x61b504` | **BRANCH** | `` | `(ram, 0x61b854, 1)` | Unconditional jump to target address |
| 183 | `0x61b510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x61b510` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61b510` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61b510` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61b510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x61b514` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x27, 1)` | Direct function call |
| 189 | `0x61b514` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61b514` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61b514` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61b518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x61b518` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61b518` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61b518` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61b518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x61b52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 198 | `0x61b52c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61b52c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61b52c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61b52c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x61b530` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x27, 1)` | Direct function call |
| 203 | `0x61b530` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61b530` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61b530` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61b534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x61b534` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61b534` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61b534` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61b534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x61b544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x61b544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x61b548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x61b550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 215 | `0x61b550` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x61b550` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61b550` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61b550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x61b554` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 220 | `0x61b558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x61b558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x61b560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 223 | `0x61b560` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x61b564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x61b564` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61b564` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61b564` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61b564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x61b568` | **BRANCH** | `` | `(ram, 0x61b614, 1)` | Unconditional jump to target address |
| 230 | `0x61b56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x61b56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x61b574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 233 | `0x61b578` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x61b57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 235 | `0x61b57c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61b57c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61b57c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61b57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x61b580` | **BRANCH** | `` | `(ram, 0x61b614, 1)` | Unconditional jump to target address |
| 240 | `0x61b584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x61b584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x61b58c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 243 | `0x61b590` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x61b594` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 245 | `0x61b598` | **BRANCH** | `` | `(ram, 0x61b610, 1)` | Unconditional jump to target address |
| 246 | `0x61b59c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x61b59c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x61b5a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 249 | `0x61b5a8` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x61b5ac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 251 | `0x61b5b0` | **BRANCH** | `` | `(ram, 0x61b610, 1)` | Unconditional jump to target address |
| 252 | `0x61b5b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x61b5b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x61b5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 255 | `0x61b5c0` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x61b5c4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 257 | `0x61b5c8` | **BRANCH** | `` | `(ram, 0x61b610, 1)` | Unconditional jump to target address |
| 258 | `0x61b5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x61b5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x61b5d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 261 | `0x61b5d8` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x61b5dc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 263 | `0x61b5e0` | **BRANCH** | `` | `(ram, 0x61b610, 1)` | Unconditional jump to target address |
| 264 | `0x61b5e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x61b5e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x61b5ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 267 | `0x61b5f0` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x61b5f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 269 | `0x61b5f8` | **BRANCH** | `` | `(ram, 0x61b610, 1)` | Unconditional jump to target address |
| 270 | `0x61b5fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x61b5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x61b604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 273 | `0x61b608` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x61b60c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 275 | `0x61b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 276 | `0x61b610` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x61b610` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x61b610` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61b610` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61b610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x61b614` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x61b614` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x61b614` | **MULTIEQUAL** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x61b61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 285 | `0x61b61c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x61b61c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61b61c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x61b61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x61b620` | **CALL** | `` | `(ram, 0x329d60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 290 | `0x61b620` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61b620` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61b620` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61b624` | **CALL** | `` | `(ram, 0x32f370, 8)` | Direct function call |
| 294 | `0x61b624` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61b624` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61b624` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61b634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000181, 8)` | Direct function call |
| 298 | `0x61b634` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61b634` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61b634` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61b634` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x61b638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 303 | `0x61b63c` | **CBRANCH** | `` | `(ram, 0x61b860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x61b64c` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x10000189, 8), (const, 0x0, 4)` | Direct function call |
| 305 | `0x61b64c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x61b64c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x61b64c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x61b64c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x61b650` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 310 | `0x61b654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x61b654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x61b658` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 313 | `0x61b658` | **CBRANCH** | `` | `(ram, 0x61b4cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x61b65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x61b65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x61b660` | **INT_XOR** | `(unique, 0x100003f3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 317 | `0x61b660` | **CAST** | `(unique, 0x3f800, 1)` | `(unique, 0x100003f3, 1)` | Type cast without changing bit representation |
| 318 | `0x61b668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 319 | `0x61b668` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61b668` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61b668` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61b668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x61b66c` | **CALL** | `` | `(ram, 0x3276b0, 8), (register, 0x4000, 4)` | Direct function call |
| 324 | `0x61b66c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x61b66c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61b66c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61b66c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61b670` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 329 | `0x61b674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 330 | `0x61b674` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61b674` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61b674` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61b674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x61b684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x61b688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 336 | `0x61b688` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61b688` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61b688` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61b688` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b50, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x61b68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8), (const, 0x1, 1)` | Store value to memory address |
| 341 | `0x61b68c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61b68c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61b68c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61b68c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x1b44, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x61b68c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x61b68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x1, 1)` | Store value to memory address |
| 347 | `0x61b690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 348 | `0x61b690` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x61b690` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x61b690` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61b690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x61b6a4` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(ram, 0xd1de3d, 1)` | Boolean NOT (logical negation) |
| 353 | `0x61b6ac` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 354 | `0x61b6b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x61b6b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x61b6b4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 357 | `0x61b6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003f2, 1)` | Store value to memory address |
| 358 | `0x61b6b8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x61b6b8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61b6b8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x61b6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x61b6b8` | **CAST** | `(unique, 0x100003f2, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 363 | `0x61b6bc` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 364 | `0x61b6c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x61b6c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x61b6c4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 367 | `0x61b6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003f1, 1)` | Store value to memory address |
| 368 | `0x61b6c8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61b6c8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61b6c8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61b6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x61b6c8` | **CAST** | `(unique, 0x100003f1, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 373 | `0x61b6cc` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 374 | `0x61b6d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 375 | `0x61b6d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x83, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x61b6d4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 377 | `0x61b6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003f0, 1)` | Store value to memory address |
| 378 | `0x61b6d8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61b6d8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61b6d8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61b6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x83, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x61b6d8` | **CAST** | `(unique, 0x100003f0, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 383 | `0x61b6dc` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 384 | `0x61b6e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 385 | `0x61b6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x61b6e4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 387 | `0x61b6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ef, 1)` | Store value to memory address |
| 388 | `0x61b6e8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61b6e8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61b6e8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61b6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x61b6e8` | **CAST** | `(unique, 0x100003ef, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 393 | `0x61b6ec` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 394 | `0x61b6f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 395 | `0x61b6f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x85, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x61b6f4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 397 | `0x61b6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ee, 1)` | Store value to memory address |
| 398 | `0x61b6f8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61b6f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61b6f8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61b6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x85, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x61b6f8` | **CAST** | `(unique, 0x100003ee, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 403 | `0x61b6fc` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 404 | `0x61b700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x61b700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x61b704` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 407 | `0x61b708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ed, 1)` | Store value to memory address |
| 408 | `0x61b708` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61b708` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61b708` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61b708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x61b708` | **CAST** | `(unique, 0x100003ed, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 413 | `0x61b70c` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 414 | `0x61b710` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2c, 1)` | Direct copy/assignment of a value |
| 415 | `0x61b714` | **BRANCH** | `` | `(ram, 0x61b854, 1)` | Unconditional jump to target address |
| 416 | `0x61b718` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| 417 | `0x61b71c` | **BRANCH** | `` | `(ram, 0x61b854, 1)` | Unconditional jump to target address |
| 418 | `0x61b724` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 419 | `0x61b728` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000139, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x61b728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x61b728` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x986b90, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x61b730` | **CALL** | `` | `(ram, 0x32d760, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 423 | `0x61b730` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61b730` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61b730` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61b734` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 427 | `0x61b734` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 428 | `0x61b734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x61b73c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 430 | `0x61b740` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000141, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x61b740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 432 | `0x61b740` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0x986b90, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x61b744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| 434 | `0x61b748` | **CBRANCH** | `` | `(ram, 0x61b758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x61b754` | **CALL** | `` | `(ram, 0x325b20, 8), (unique, 0x100001c1, 8)` | Direct function call |
| 436 | `0x61b754` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61b754` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61b754` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61b754` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x61b758` | **CALL** | `` | `(ram, 0x32f370, 8)` | Direct function call |
| 441 | `0x61b758` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61b758` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x61b758` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x61b758` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x61b758` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61b758` | **MULTIEQUAL** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x61b75c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x61b75c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 449 | `0x61b75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x61b768` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 451 | `0x61b76c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x61b76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 453 | `0x61b76c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0x986b90, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x61b770` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 455 | `0x61b770` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61b770` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61b770` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61b77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 459 | `0x61b77c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61b77c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61b77c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61b77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x61b780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4)` | Store value to memory address |
| 464 | `0x61b780` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61b780` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61b780` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61b780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x61b788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 469 | `0x61b788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x61b78c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 471 | `0x61b78c` | **CBRANCH** | `` | `(ram, 0x61b4cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 472 | `0x61b794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 473 | `0x61b794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x61b79c` | **INT_ADD** | `(unique, 0x22400, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Integer addition |
| 475 | `0x61b7a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 476 | `0x61b7a0` | **INT_AND** | `(unique, 0x7e200, 1)` | `(unique, 0x22400, 1), (const, 0x80, 1)` | Bitwise AND |
| 477 | `0x61b7a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x61b7a4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 479 | `0x61b7a4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x22400, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x61b7b0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100003ec, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 481 | `0x61b7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 482 | `0x61b7b0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 483 | `0x61b7b0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100003e7, 1), (unique, 0x100003e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x61b7b0` | **COPY** | `(unique, 0x100003e7, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 485 | `0x61b7b0` | **COPY** | `(unique, 0x100003e8, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 486 | `0x61b7b0` | **CAST** | `(unique, 0x100003ec, 1)` | `(unique, 0x3b200, 1)` | Type cast without changing bit representation |
| 487 | `0x61b7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 488 | `0x61b7b4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61b7b4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61b7b4` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61b7b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x61b7b8` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 493 | `0x61b7bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 494 | `0x61b7bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x95, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x61b7c0` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 496 | `0x61b7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003eb, 1)` | Store value to memory address |
| 497 | `0x61b7c4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61b7c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61b7c4` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61b7c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x95, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x61b7c4` | **CAST** | `(unique, 0x100003eb, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 502 | `0x61b7c8` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 503 | `0x61b7cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x61b7cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x61b7d0` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 506 | `0x61b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ea, 1)` | Store value to memory address |
| 507 | `0x61b7d4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61b7d4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61b7d4` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x61b7d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x61b7d4` | **CAST** | `(unique, 0x100003ea, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 512 | `0x61b7d8` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 513 | `0x61b7dc` | **CALL** | `` | `(ram, 0x31e4d0, 8)` | Direct function call |
| 514 | `0x61b7dc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x61b7dc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x61b7dc` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x61b7ec` | **CALL** | `` | `(ram, 0x32ed70, 8), (unique, 0x10000129, 8)` | Direct function call |
| 518 | `0x61b7ec` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x61b7ec` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61b7ec` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61b7ec` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 522 | `0x61b7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x61b7f0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x61b7f0` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x61b7f0` | **MULTIEQUAL** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x61b7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x61b7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 528 | `0x61b7f4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61b7f4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61b7f4` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x61b7f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x61b804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 533 | `0x61b804` | **CBRANCH** | `` | `(ram, 0x61b844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 534 | `0x61b808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff20, 8)` | Direct function call |
| 535 | `0x61b808` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61b808` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x61b808` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x61b808` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x61b808` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x61b808` | **MULTIEQUAL** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x61b80c` | **CBRANCH** | `` | `(ram, 0x61b4cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 542 | `0x61b820` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1)` | Direct function call |
| 543 | `0x61b820` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x61b820` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x61b820` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x61b824` | **CBRANCH** | `` | `(ram, 0x61b4d0, 1), (unique, 0x100003d6, 1)` | Conditional branch based on boolean condition |
| 547 | `0x61b824` | **BOOL_NEGATE** | `(unique, 0x100003d6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 548 | `0x61b838` | **COPY** | `(ram, 0x9be7f0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 549 | `0x61b83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 550 | `0x61b83c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x61b83c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61b83c` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x61b83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x61b848` | **CALL** | `` | `(ram, 0x31aab0, 8), (register, 0x4000, 8)` | Direct function call |
| 555 | `0x61b848` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61b848` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61b848` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x61b850` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x28, 1)` | Direct copy/assignment of a value |
| 559 | `0x61b854` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x61b858` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 561 | `0x61b858` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x61b858` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x61b858` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x61b868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000191, 8)` | Direct function call |
| 565 | `0x61b868` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x61b868` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x61b868` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x61b868` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x61b86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 570 | `0x61b870` | **CBRANCH** | `` | `(ram, 0x61b888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x61b880` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x10000199, 8), (const, 0x3, 4)` | Direct function call |
| 572 | `0x61b880` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x61b880` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x61b880` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x61b880` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x61b884` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 577 | `0x61b890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 578 | `0x61b890` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x61b890` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x61b890` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x61b890` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x61b894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 583 | `0x61b898` | **CBRANCH** | `` | `(ram, 0x61b8b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 584 | `0x61b8a8` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x100001a9, 8), (const, 0x2, 4)` | Direct function call |
| 585 | `0x61b8a8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x61b8a8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x61b8a8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x61b8a8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x61b8ac` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |
| 590 | `0x61b8b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x100001b1, 8)` | Direct function call |
| 591 | `0x61b8b8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x61b8b8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x61b8b8` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x61b8b8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x61b8bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x61b8bc` | **CBRANCH** | `` | `(ram, 0x61b4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 597 | `0x61b8cc` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x100001b9, 8), (const, 0x1, 4)` | Direct function call |
| 598 | `0x61b8cc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61b8cc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x61b8cc` | **INDIRECT** | `(ram, 0xd1f9e0, 1)` | `(ram, 0xd1f9e0, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x61b8cc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x61b8d0` | **BRANCH** | `` | `(ram, 0x61b4c8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FVar7 | (register, 0x4000, 4) | ? | — | 460 | 466 | 6 |
| FVar7 | (register, 0x4000, 4) | ? | — | 485 | 491 | 6 |
| FVar7 | (register, 0x4000, 4) | ? | — | 511 | 517 | 6 |
| FVar7 | (register, 0x4000, 4) | ? | — | 535 | 536 | 1 |
| iVar8 | (register, 0x4008, 1) | ? | — | 344 | 2138 | 1794 |
| iVar8 | (register, 0x4008, 1) | ? | — | 2134 | 2138 | 4 |
| iVar8 | (register, 0x4008, 1) | ? | — | 2135 | 2138 | 3 |
| iVar8 | (register, 0x4008, 1) | ? | — | 2136 | 2138 | 2 |
| iVar8 | (register, 0x4008, 1) | ? | — | 2137 | 2138 | 1 |
| iVar8 | (register, 0x4040, 1) | ? | — | 565 | 2122 | 1557 |
| iVar8 | (register, 0x4040, 1) | ? | — | 2116 | 2122 | 6 |
| iVar8 | (register, 0x4040, 1) | ? | — | 2117 | 2122 | 5 |
| iVar8 | (register, 0x4040, 1) | ? | — | 2118 | 2122 | 4 |
| iVar8 | (register, 0x4040, 1) | ? | — | 2119 | 2122 | 3 |
| iVar8 | (register, 0x4040, 1) | ? | — | 2120 | 2122 | 2 |
| iVar8 | (register, 0x4040, 1) | ? | — | 2121 | 2122 | 1 |
| piVar9 | (register, 0x4050, 8) | ? | — | 170 | 2406 | 2236 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 173 | 193 | 20 |
| iVar4 | (unique, 0x49300, 4) | ? | — | 170 | 193 | 23 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 162 | 2618 | 2456 |
| bVar6 | (unique, 0x3f800, 1) | ? | — | 452 | 2634 | 2182 |
| bVar6 | (register, 0x4000, 1) | ? | — | 116 | 121 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 127 | 2615 | 2488 |
| EnterMenuOption | (register, 0x4010, 1) | ? | — | — | — | — |
| LeftRight | (register, 0x4008, 1) | ? | — | 2127 | 2127 | 0 |
| bVar1 | (unique, 0x22400, 1) | ? | — | 1963 | 2128 | 165 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 1963 | 2627 | 664 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 1962 | 1963 | 1 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 275 | 1960 | 1685 |
| bVar2 | (unique, 0x100003e7, 1) | ? | — | 1960 | 2622 | 662 |
| bVar2 | (unique, 0x100003e8, 1) | ? | — | 1960 | 2623 | 663 |
| this | (register, 0x4000, 8) | ? | — | 147 | 2620 | 2473 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| EnterMenuOption | typedef bool8 uchar | 1 |
| LeftRight | typedef int8 char | 1 |
| this | CMenuManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4008, 1) | 0x61b854 | CALL@0x61b858 |
| iVar8 | (register, 0x4040, 1) | 0x61b610 | STORE@0x61b610 |
| bVar1 | (unique, 0x3b200, 1) | 0x61b7a4 | CAST@0x61b7b0, COPY@0x61b7b0 |
| bVar2 | (unique, 0x3b200, 1) | 0x61b7b0 | STORE@0x61b7b4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 131

## Decompiler AST

Nodes: 1289 | Edges: 1288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61b430 | — |
| block_1 | BlockNode | B1 | 0x61b7e4 | — |
| block_2 | BlockNode | B2 | 0x61b7f0 | — |
| block_3 | BlockNode | B3 | 0x61b4d0 | — |
| block_4 | BlockNode | B4 | 0x61b48c | — |
| block_5 | BlockNode | B5 | 0x61b4b8 | — |
| block_6 | BlockNode | B6 | 0x61b4d0 | — |
| block_7 | BlockNode | B7 | 0x61b7cc | — |
| block_8 | BlockNode | B8 | 0x61b7bc | — |
| block_9 | BlockNode | B9 | 0x61b794 | — |
| block_10 | BlockNode | B10 | 0x61b7a4 | — |
| block_11 | BlockNode | B11 | 0x61b7a4 | — |
| block_12 | BlockNode | B12 | 0x61b7b0 | — |
| block_13 | BlockNode | B13 | 0x61b7b0 | — |
| block_14 | BlockNode | B14 | 0x61b788 | — |
| block_15 | BlockNode | B15 | 0x61b4d0 | — |
| block_16 | BlockNode | B16 | 0x61b720 | — |
| block_17 | BlockNode | B17 | 0x61b74c | — |
| block_18 | BlockNode | B18 | 0x61b4d0 | — |
| block_19 | BlockNode | B19 | 0x61b718 | — |
| block_20 | BlockNode | B20 | 0x61b808 | — |
| block_21 | BlockNode | B21 | 0x61b810 | — |
| block_22 | BlockNode | B22 | 0x61b4d0 | — |
| block_23 | BlockNode | B23 | 0x61b4d0 | — |
| block_24 | BlockNode | B24 | 0x61b4d0 | — |
| block_25 | BlockNode | B25 | 0x61b710 | — |
| block_26 | BlockNode | B26 | 0x61b700 | — |
| block_27 | BlockNode | B27 | 0x61b6f0 | — |
| block_28 | BlockNode | B28 | 0x61b6e0 | — |
| block_29 | BlockNode | B29 | 0x61b6d0 | — |
| block_30 | BlockNode | B30 | 0x61b6c0 | — |
| block_31 | BlockNode | B31 | 0x61b6b0 | — |
| block_32 | BlockNode | B32 | 0x61b698 | — |
| block_33 | BlockNode | B33 | 0x61b4d0 | — |
| block_34 | BlockNode | B34 | 0x61b654 | — |
| block_35 | BlockNode | B35 | 0x61b4d0 | — |
| block_36 | BlockNode | B36 | 0x61b65c | — |
| block_37 | BlockNode | B37 | 0x61b62c | — |
| block_38 | BlockNode | B38 | 0x61b860 | — |
| block_39 | BlockNode | B39 | 0x61b888 | — |
| block_40 | BlockNode | B40 | 0x61b8b0 | — |
| block_41 | BlockNode | B41 | 0x61b8c0 | — |
| block_42 | BlockNode | B42 | 0x61b89c | — |
| block_43 | BlockNode | B43 | 0x61b874 | — |
| block_44 | BlockNode | B44 | 0x61b640 | — |
| block_45 | BlockNode | B45 | 0x61b5fc | — |
| block_46 | BlockNode | B46 | 0x61b4d0 | — |
| block_47 | BlockNode | B47 | 0x61b60c | — |
| block_48 | BlockNode | B48 | 0x61b5e4 | — |
| block_49 | BlockNode | B49 | 0x61b4d0 | — |
| block_50 | BlockNode | B50 | 0x61b5f4 | — |
| block_51 | BlockNode | B51 | 0x61b5cc | — |
| block_52 | BlockNode | B52 | 0x61b4d0 | — |
| block_53 | BlockNode | B53 | 0x61b5dc | — |
| block_54 | BlockNode | B54 | 0x61b5b4 | — |
| block_55 | BlockNode | B55 | 0x61b4d0 | — |
| block_56 | BlockNode | B56 | 0x61b5c4 | — |
| block_57 | BlockNode | B57 | 0x61b59c | — |
| block_58 | BlockNode | B58 | 0x61b4d0 | — |
| block_59 | BlockNode | B59 | 0x61b5ac | — |
| block_60 | BlockNode | B60 | 0x61b584 | — |
| block_61 | BlockNode | B61 | 0x61b4d0 | — |
| block_62 | BlockNode | B62 | 0x61b594 | — |
| block_63 | BlockNode | B63 | 0x61b610 | — |
| block_64 | BlockNode | B64 | 0x61b56c | — |
| block_65 | BlockNode | B65 | 0x61b4d0 | — |
| block_66 | BlockNode | B66 | 0x61b57c | — |
| block_67 | BlockNode | B67 | 0x61b558 | — |
| block_68 | BlockNode | B68 | 0x61b4d0 | — |
| block_69 | BlockNode | B69 | 0x61b564 | — |
| block_70 | BlockNode | B70 | 0x61b4d0 | — |
| block_71 | BlockNode | B71 | 0x61b544 | — |
| block_72 | BlockNode | B72 | 0x61b4c8 | — |
| block_73 | BlockNode | B73 | 0x61b4d0 | — |
| block_74 | BlockNode | B74 | 0x61b4d0 | — |
| block_75 | BlockNode | B75 | 0x61b4d0 | — |
| block_76 | BlockNode | B76 | 0x61b4d0 | — |
| block_77 | BlockNode | B77 | 0x61b4f4 | — |
| block_78 | BlockNode | B78 | 0x61b850 | — |
| block_79 | BlockNode | B79 | 0x61b500 | — |
| block_80 | BlockNode | B80 | 0x61b4d0 | — |
| block_81 | BlockNode | B81 | 0x61b4d0 | — |
| stmt_0 | StmtNode | load | 0x61b448 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61b448 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61b448 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_6 | StmtNode | load | 0x61b44c | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61b44c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61b44c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61b45c | 6 |
| expr_13 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61b460 | 7 |
| expr_15 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61b460 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61b464 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x61b464 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61b464 | 11 |
| expr_23 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61b468 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x100003e9, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61b468 | 13 |
| expr_27 | ExprNode | (unique, 0x100003e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x61b488 | 14 |
| expr_29 | ExprNode | None (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61b494 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61b494 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61b494 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61b494 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x61b4a0 | 19 |
| expr_39 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61b4a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61b4a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000151, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x61b4a0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x100003a1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x61b4a4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61b4a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61b4a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000171, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x61b4a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b1, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x61b4a8 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x61b4ac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61b4ac | 29 |
| expr_59 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0xb7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61b4ac | 30 |
| expr_61 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xb7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61b4ac | 31 |
| expr_63 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0xb7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61b4b4 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x61b4b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x61b4c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x61b4c0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61b4c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x61b4c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000161, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x61b4c0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | store | 0x61b4c4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61b4c4 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0xca, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61b4c4 | 40 |
| expr_81 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xca, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61b4c4 | 41 |
| expr_83 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0xca, 4) | — | — |
| stmt_84 | StmtNode | call | 0x61b4c8 | 42 |
| expr_85 | ExprNode | None (ram, 0x32f370, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x61b4c8 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0xcc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61b4c8 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x61b4c8 | 45 |
| expr_91 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xcc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61b4c8 | 46 |
| expr_93 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)... | — | — |
| stmt_94 | StmtNode | assignment | 0x61b4c8 | 47 |
| expr_95 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0xcc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61b4c8 | 48 |
| expr_97 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)... | — | — |
| stmt_98 | StmtNode | assignment | 0x61b4d0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61b4d0 | 50 |
| expr_101 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x61b4d0 | 51 |
| expr_103 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1) | — | — |
| stmt_104 | StmtNode | return | 0x61b4e0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61b4e0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x61b4e0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61b4e0 | 55 |
| expr_111 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x61b4e0 | 56 |
| expr_113 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x61b4e0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x61b4e0 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61b4e0 | 59 |
| expr_119 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x61b4e0 | 60 |
| expr_121 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_122 | StmtNode | return | 0x61b4e0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61b4e0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x61b4e0 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61b4e0 | 64 |
| expr_129 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x61b4e0 | 65 |
| expr_131 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_132 | StmtNode | return | 0x61b4e0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x61b4e0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x61b4e0 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61b4e0 | 69 |
| expr_139 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x61b4e0 | 70 |
| expr_141 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x61b4e0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x61b4e0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x61b4e0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61b4e0 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x61b4e0 | 75 |
| expr_151 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_152 | StmtNode | return | 0x61b4e0 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x61b4e0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x61b4e0 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61b4e0 | 79 |
| expr_159 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x61b4e0 | 80 |
| expr_161 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_162 | StmtNode | return | 0x61b4e0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x61b4e0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x61b4e0 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61b4e0 | 84 |
| expr_169 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x61b4e0 | 85 |
| expr_171 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_172 | StmtNode | return | 0x61b4e0 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x61b4e0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x61b4e0 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61b4e0 | 89 |
| expr_179 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x61b4e0 | 90 |
| expr_181 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_182 | StmtNode | return | 0x61b4e0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x61b4e0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x61b4e0 | 93 |
| expr_187 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61b4e0 | 94 |
| expr_189 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x61b4e0 | 95 |
| expr_191 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_192 | StmtNode | return | 0x61b4e0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x61b4e0 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x61b4e0 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61b4e0 | 99 |
| expr_199 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x61b4e0 | 100 |
| expr_201 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_202 | StmtNode | return | 0x61b4e0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x61b4e0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x61b4e0 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61b4e0 | 104 |
| expr_209 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x61b4e0 | 105 |
| expr_211 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_212 | StmtNode | return | 0x61b4e0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x61b4e0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x61b4e0 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61b4e0 | 109 |
| expr_219 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x61b4e0 | 110 |
| expr_221 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_222 | StmtNode | return | 0x61b4e0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x61b4e0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x61b4e0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61b4e0 | 114 |
| expr_229 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x61b4e0 | 115 |
| expr_231 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_232 | StmtNode | return | 0x61b4e0 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x61b4e0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x61b4e0 | 118 |
| expr_237 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61b4e0 | 119 |
| expr_239 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x61b4e0 | 120 |
| expr_241 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_242 | StmtNode | return | 0x61b4e0 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x61b4e0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x61b4e0 | 123 |
| expr_247 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61b4e0 | 124 |
| expr_249 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x61b4e0 | 125 |
| expr_251 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_252 | StmtNode | return | 0x61b4e0 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x61b4e0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x61b4e0 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61b4e0 | 129 |
| expr_259 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x61b4e0 | 130 |
| expr_261 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_262 | StmtNode | return | 0x61b4e0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x61b4e0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x61b4e0 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61b4e0 | 134 |
| expr_269 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x61b4e0 | 135 |
| expr_271 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_272 | StmtNode | return | 0x61b4e0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x61b4e0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x61b4e0 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61b4e0 | 139 |
| expr_279 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x61b4e0 | 140 |
| expr_281 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_282 | StmtNode | return | 0x61b4e0 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x61b4e0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x61b4e0 | 143 |
| expr_287 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61b4e0 | 144 |
| expr_289 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x61b4e0 | 145 |
| expr_291 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_292 | StmtNode | return | 0x61b4e0 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x61b4e0 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x61b4e0 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61b4e0 | 149 |
| expr_299 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x61b4e0 | 150 |
| expr_301 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_302 | StmtNode | return | 0x61b4e0 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x61b4e0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x61b4e0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61b4e0 | 154 |
| expr_309 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x61b4e0 | 155 |
| expr_311 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_312 | StmtNode | return | 0x61b4e0 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x61b4e0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x61b4e0 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61b4e0 | 159 |
| expr_319 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x61b4e0 | 160 |
| expr_321 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_322 | StmtNode | return | 0x61b4e0 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x61b4e0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x61b4e0 | 163 |
| expr_327 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61b4e0 | 164 |
| expr_329 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x61b4e0 | 165 |
| expr_331 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_332 | StmtNode | return | 0x61b4e0 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x61b4e0 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x61b4e0 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61b4e0 | 169 |
| expr_339 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x61b4e0 | 170 |
| expr_341 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1) | — | — |
| stmt_342 | StmtNode | return | 0x61b4e0 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | store | 0x61b4ec | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x61b4ec | 173 |
| expr_347 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2fb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61b4ec | 174 |
| expr_349 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x2fb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61b4ec | 175 |
| expr_351 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0x2fb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61b4ec | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b26, 8) | — | — |
| stmt_354 | StmtNode | load | 0x61b4f4 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x61b4f4 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x61b4f8 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x61b4fc | 180 |
| expr_361 | ExprNode | None (ram, 0x61b850, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x61b500 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 1) (const, 0x29, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x61b504 | 182 |
| expr_365 | ExprNode | None (ram, 0x61b854, 1) | — | — |
| stmt_366 | StmtNode | store | 0x61b510 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x61b510 | 184 |
| expr_369 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2db, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61b510 | 185 |
| expr_371 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x2db, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61b510 | 186 |
| expr_373 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0x2db, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61b510 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_376 | StmtNode | call | 0x61b514 | 188 |
| expr_377 | ExprNode | None (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x27, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x61b514 | 189 |
| expr_379 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2dd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61b514 | 190 |
| expr_381 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x2dd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61b514 | 191 |
| expr_383 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0x2dd, 4) | — | — |
| stmt_384 | StmtNode | store | 0x61b518 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61b518 | 193 |
| expr_387 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2e0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61b518 | 194 |
| expr_389 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x2e0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61b518 | 195 |
| expr_391 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0x2e0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61b518 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_394 | StmtNode | store | 0x61b52c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x61b52c | 198 |
| expr_397 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2cf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61b52c | 199 |
| expr_399 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x2cf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61b52c | 200 |
| expr_401 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0x2cf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61b52c | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_404 | StmtNode | call | 0x61b530 | 202 |
| expr_405 | ExprNode | None (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x27, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x61b530 | 203 |
| expr_407 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2d1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61b530 | 204 |
| expr_409 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x2d1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61b530 | 205 |
| expr_411 | ExprNode | (ram, 0xd1f9e0, 1) (ram, 0xd1f9e0, 1), (const, 0x2d1, 4) | — | — |
| stmt_412 | StmtNode | store | 0x61b534 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61b534 | 207 |
| expr_415 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2d4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61b534 | 208 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61b448 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x61b448 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x61b448 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 3 | 0x61b44c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x61b44c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x61b44c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x61b45c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 7 | 0x61b460 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 8 | 0x61b460 | (register, 0x4050, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 9 | 0x61b464 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 10 | 0x61b464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x61b464 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 12 | 0x61b468 | (register, 0x4050, 4) = int_zext((unique, 0x100003e9, 1)) | (register, 0x4050, 4) | (unique, 0x100003e9, 1) | inferred |
| 13 | 0x61b468 | (unique, 0x100003e9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e9, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x61b488 | goto *((register, 0x4050, 4)) |  | (register, 0x4050, 4) | inferred |
| 15 | 0x61b494 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x47, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x47, 4) | exact |
| 16 | 0x61b494 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x61b494 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 18 | 0x61b494 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x61b4a0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 20 | 0x61b4a0 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 21 | 0x61b4a0 | (unique, 0x100003a1, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x61b4a0 | (register, 0x4050, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x10, 8)) | (register, 0x4050, 8) | (unique, 0x100003a1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x61b4a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x61b4a4 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 25 | 0x61b4a4 | (unique, 0x100003b1, 8) = ptradd((unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x61b4a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b1, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x61b4a8 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 28 | 0x61b4ac | *((register, 0x4050, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x61b4ac | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xb7, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xb7, 4) | inferred |
| 30 | 0x61b4ac | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xb7, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xb7, 4) | inferred |
| 31 | 0x61b4ac | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0xb7, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0xb7, 4) | inferred |
| 32 | 0x61b4b4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 33 | 0x61b4b4 | if ((unique, 0x2400, 1)) goto (ram, 0x61b4c8, 1) |  | (ram, 0x61b4c8, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x61b4c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x61b4c0 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 36 | 0x61b4c0 | (unique, 0x100003c1, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 37 | 0x61b4c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x61b4c4 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x61b4c4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xca, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xca, 4) | inferred |
| 40 | 0x61b4c4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xca, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xca, 4) | inferred |
| 41 | 0x61b4c4 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0xca, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0xca, 4) | inferred |
| 42 | 0x61b4c8 | (ram, 0x32f370, 8)() |  | (ram, 0x32f370, 8) | inferred |
| 43 | 0x61b4c8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xcc, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xcc, 4) | inferred |
| 44 | 0x61b4c8 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0... | inferred |
| 45 | 0x61b4c8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xcc, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xcc, 4) | inferred |
| 46 | 0x61b4c8 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (unique, 0x3f800, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0... | inferred |
| 47 | 0x61b4c8 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0xcc, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0xcc, 4) | inferred |
| 48 | 0x61b4c8 | (ram, 0xd1f9e0, 1) = phi((ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0... | inferred |
| 49 | 0x61b4d0 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 50 | 0x61b4d0 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | inferred |
| 51 | 0x61b4d0 | (ram, 0xd1f9e0, 1) = phi((ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1) | inferred |
| 52 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 55 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 56 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 57 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 59 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 60 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 61 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 64 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 65 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 66 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 69 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 70 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 71 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 74 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 75 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 76 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 79 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 80 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 81 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 84 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 85 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 86 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 88 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 89 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 90 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 91 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 94 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 95 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 96 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 99 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 100 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 101 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 104 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 105 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 106 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 109 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 110 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 111 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 114 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 115 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 116 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 118 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 119 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 120 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 121 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 124 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 125 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 126 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 127 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 129 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 130 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 131 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 134 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 135 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 136 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 139 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 140 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 141 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 144 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 145 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 146 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 147 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 148 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 149 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 150 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 151 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 152 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 153 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 154 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 155 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 156 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 159 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 160 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 161 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 162 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 164 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 165 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 166 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 167 | 0x61b4e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x61b4e0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 169 | 0x61b4e0 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 170 | 0x61b4e0 | (ram, 0xd1f9e0, 1) = copy((ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1) | inferred |
| 171 | 0x61b4e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 172 | 0x61b4ec | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 173 | 0x61b4ec | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2fb, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2fb, 4) | inferred |
| 174 | 0x61b4ec | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2fb, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2fb, 4) | inferred |
| 175 | 0x61b4ec | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2fb, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2fb, 4) | inferred |
| 176 | 0x61b4ec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b26, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b26, 8) | inferred |
| 177 | 0x61b4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x61b4f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 179 | 0x61b4f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 180 | 0x61b4fc | if ((register, 0x108, 1)) goto (ram, 0x61b850, 1) |  | (ram, 0x61b850, 1), (register, 0x108, 1) | inferred |
| 181 | 0x61b500 | (register, 0x4008, 1) = copy((const, 0x29, 1)) | (register, 0x4008, 1) | (const, 0x29, 1) | inferred |
| 182 | 0x61b504 | branch((ram, 0x61b854, 1)) |  | (ram, 0x61b854, 1) | inferred |
| 183 | 0x61b510 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 184 | 0x61b510 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2db, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2db, 4) | inferred |
| 185 | 0x61b510 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2db, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2db, 4) | inferred |
| 186 | 0x61b510 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2db, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2db, 4) | inferred |
| 187 | 0x61b510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 188 | 0x61b514 | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x27, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x27, 1) | inferred |
| 189 | 0x61b514 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2dd, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2dd, 4) | inferred |
| 190 | 0x61b514 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2dd, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2dd, 4) | inferred |
| 191 | 0x61b514 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2dd, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2dd, 4) | inferred |
| 192 | 0x61b518 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 193 | 0x61b518 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2e0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2e0, 4) | inferred |
| 194 | 0x61b518 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2e0, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2e0, 4) | inferred |
| 195 | 0x61b518 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2e0, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2e0, 4) | inferred |
| 196 | 0x61b518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 197 | 0x61b52c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 198 | 0x61b52c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2cf, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2cf, 4) | inferred |
| 199 | 0x61b52c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2cf, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2cf, 4) | inferred |
| 200 | 0x61b52c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2cf, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2cf, 4) | inferred |
| 201 | 0x61b52c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 202 | 0x61b530 | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x27, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x27, 1) | inferred |
| 203 | 0x61b530 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2d1, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2d1, 4) | inferred |
| 204 | 0x61b530 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2d1, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2d1, 4) | inferred |
| 205 | 0x61b530 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2d1, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2d1, 4) | inferred |
| 206 | 0x61b534 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 207 | 0x61b534 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2d4, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2d4, 4) | inferred |
| 208 | 0x61b534 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2d4, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2d4, 4) | inferred |
| 209 | 0x61b534 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2d4, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2d4, 4) | inferred |
| 210 | 0x61b534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 211 | 0x61b544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x61b544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 213 | 0x61b548 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 214 | 0x61b550 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 215 | 0x61b550 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2c8, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2c8, 4) | inferred |
| 216 | 0x61b550 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2c8, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2c8, 4) | inferred |
| 217 | 0x61b550 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2c8, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2c8, 4) | inferred |
| 218 | 0x61b550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 219 | 0x61b554 | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 220 | 0x61b558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x61b558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 222 | 0x61b560 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 223 | 0x61b560 | if ((unique, 0x31500, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x61b564 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 225 | 0x61b564 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2b6, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2b6, 4) | inferred |
| 226 | 0x61b564 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2b6, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2b6, 4) | inferred |
| 227 | 0x61b564 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2b6, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2b6, 4) | inferred |
| 228 | 0x61b564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 229 | 0x61b568 | branch((ram, 0x61b614, 1)) |  | (ram, 0x61b614, 1) | inferred |
| 230 | 0x61b56c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x61b56c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 232 | 0x61b574 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 233 | 0x61b578 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 234 | 0x61b57c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 235 | 0x61b57c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2ab, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2ab, 4) | inferred |
| 236 | 0x61b57c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x2ab, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x2ab, 4) | inferred |
| 237 | 0x61b57c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x2ab, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x2ab, 4) | inferred |
| 238 | 0x61b57c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 239 | 0x61b580 | branch((ram, 0x61b614, 1)) |  | (ram, 0x61b614, 1) | inferred |
| 240 | 0x61b584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x61b584 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 242 | 0x61b58c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 243 | 0x61b590 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 244 | 0x61b594 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 245 | 0x61b598 | branch((ram, 0x61b610, 1)) |  | (ram, 0x61b610, 1) | inferred |
| 246 | 0x61b59c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x61b59c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 248 | 0x61b5a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 249 | 0x61b5a8 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 250 | 0x61b5ac | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 251 | 0x61b5b0 | branch((ram, 0x61b610, 1)) |  | (ram, 0x61b610, 1) | inferred |
| 252 | 0x61b5b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x61b5b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 254 | 0x61b5bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 255 | 0x61b5c0 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 256 | 0x61b5c4 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 257 | 0x61b5c8 | branch((ram, 0x61b610, 1)) |  | (ram, 0x61b610, 1) | inferred |
| 258 | 0x61b5cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x61b5cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 260 | 0x61b5d4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 261 | 0x61b5d8 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 262 | 0x61b5dc | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 263 | 0x61b5e0 | branch((ram, 0x61b610, 1)) |  | (ram, 0x61b610, 1) | inferred |
| 264 | 0x61b5e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x61b5e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 266 | 0x61b5ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 267 | 0x61b5f0 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 268 | 0x61b5f4 | (register, 0x4040, 1) = copy((const, 0x6, 1)) | (register, 0x4040, 1) | (const, 0x6, 1) | inferred |
| 269 | 0x61b5f8 | branch((ram, 0x61b610, 1)) |  | (ram, 0x61b610, 1) | inferred |
| 270 | 0x61b5fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x61b5fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 272 | 0x61b604 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 273 | 0x61b608 | if ((register, 0x108, 1)) goto (ram, 0x61b4d0, 1) |  | (ram, 0x61b4d0, 1), (register, 0x108, 1) | inferred |
| 274 | 0x61b60c | (register, 0x4040, 1) = copy((const, 0x7, 1)) | (register, 0x4040, 1) | (const, 0x7, 1) | inferred |
| 275 | 0x61b610 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 276 | 0x61b610 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 277 | 0x61b610 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x235, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x235, 4) | inferred |
| 278 | 0x61b610 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x235, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x235, 4) | inferred |
| 279 | 0x61b610 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x235, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x235, 4) | inferred |
| 280 | 0x61b610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 281 | 0x61b614 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 282 | 0x61b614 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | inferred |
| 283 | 0x61b614 | (ram, 0xd1f9e0, 1) = phi((ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1) | inferred |
| 284 | 0x61b61c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 285 | 0x61b61c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x23b, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x23b, 4) | inferred |
| 286 | 0x61b61c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x23b, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x23b, 4) | inferred |
| 287 | 0x61b61c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x23b, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x23b, 4) | inferred |
| 288 | 0x61b61c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 289 | 0x61b620 | (ram, 0x329d60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x329d60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 290 | 0x61b620 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x23d, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x23d, 4) | inferred |
| 291 | 0x61b620 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x23d, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x23d, 4) | inferred |
| 292 | 0x61b620 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x23d, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x23d, 4) | inferred |
| 293 | 0x61b624 | (ram, 0x32f370, 8)() |  | (ram, 0x32f370, 8) | inferred |
| 294 | 0x61b624 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x23f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x23f, 4) | inferred |
| 295 | 0x61b624 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x23f, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x23f, 4) | inferred |
| 296 | 0x61b624 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x23f, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x23f, 4) | inferred |
| 297 | 0x61b634 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000181, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000181, 8) | inferred |
| 298 | 0x61b634 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1cc, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1cc, 4) | inferred |
| 299 | 0x61b634 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1cc, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1cc, 4) | inferred |
| 300 | 0x61b634 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1cc, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1cc, 4) | inferred |
| 301 | 0x61b634 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 302 | 0x61b638 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 303 | 0x61b63c | if ((register, 0x108, 1)) goto (ram, 0x61b860, 1) |  | (ram, 0x61b860, 1), (register, 0x108, 1) | inferred |
| 304 | 0x61b64c | (ram, 0x324c60, 8)((unique, 0x10000189, 8), (const, 0x0, 4)) |  | (ram, 0x324c60, 8), (unique, 0x10000189, 8), (const, 0x0, 4) | inferred |
| 305 | 0x61b64c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1df, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1df, 4) | inferred |
| 306 | 0x61b64c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1df, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1df, 4) | inferred |
| 307 | 0x61b64c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1df, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1df, 4) | inferred |
| 308 | 0x61b64c | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 309 | 0x61b650 | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 310 | 0x61b654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x61b654 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 312 | 0x61b658 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 313 | 0x61b658 | if ((unique, 0x31500, 1)) goto (ram, 0x61b4cc, 1) |  | (ram, 0x61b4cc, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x61b65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x61b65c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 316 | 0x61b660 | (unique, 0x100003f3, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003f3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 317 | 0x61b660 | (unique, 0x3f800, 1) = cast((unique, 0x100003f3, 1)) | (unique, 0x3f800, 1) | (unique, 0x100003f3, 1) | inferred |
| 318 | 0x61b668 | *((unique, 0xbc00, 8)) = (unique, 0x3f800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1) | exact |
| 319 | 0x61b668 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1c4, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1c4, 4) | inferred |
| 320 | 0x61b668 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1c4, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1c4, 4) | inferred |
| 321 | 0x61b668 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1c4, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1c4, 4) | inferred |
| 322 | 0x61b668 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 323 | 0x61b66c | (ram, 0x3276b0, 8)((register, 0x4000, 4)) |  | (ram, 0x3276b0, 8), (register, 0x4000, 4) | inferred |
| 324 | 0x61b66c | (register, 0x4000, 4) = int_zext((unique, 0x3f800, 1)) | (register, 0x4000, 4) | (unique, 0x3f800, 1) | inferred |
| 325 | 0x61b66c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1c6, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1c6, 4) | inferred |
| 326 | 0x61b66c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1c6, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1c6, 4) | inferred |
| 327 | 0x61b66c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1c6, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1c6, 4) | inferred |
| 328 | 0x61b670 | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 329 | 0x61b674 | *((unique, 0xc000, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4cd00, 4) | exact |
| 330 | 0x61b674 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x19f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x19f, 4) | inferred |
| 331 | 0x61b674 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x19f, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x19f, 4) | inferred |
| 332 | 0x61b674 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x19f, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x19f, 4) | inferred |
| 333 | 0x61b674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 334 | 0x61b684 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 335 | 0x61b688 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 336 | 0x61b688 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1af, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1af, 4) | inferred |
| 337 | 0x61b688 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1af, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1af, 4) | inferred |
| 338 | 0x61b688 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1af, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1af, 4) | inferred |
| 339 | 0x61b688 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b50, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b50, 8) | inferred |
| 340 | 0x61b68c | *((unique, 0x100003d7, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d7, 8), (const, 0x1, 1) | exact |
| 341 | 0x61b68c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1b2, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1b2, 4) | inferred |
| 342 | 0x61b68c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1b2, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1b2, 4) | inferred |
| 343 | 0x61b68c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1b2, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1b2, 4) | inferred |
| 344 | 0x61b68c | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b44, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x1b44, 8) | inferred |
| 345 | 0x61b68c | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 346 | 0x61b68c | *((unique, 0x100003df, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x1, 1) | exact |
| 347 | 0x61b690 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 348 | 0x61b690 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1b4, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1b4, 4) | inferred |
| 349 | 0x61b690 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x1b4, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x1b4, 4) | inferred |
| 350 | 0x61b690 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x1b4, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x1b4, 4) | inferred |
| 351 | 0x61b690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 352 | 0x61b6a4 | (unique, 0x3f800, 1) = bool_negate((ram, 0xd1de3d, 1)) | (unique, 0x3f800, 1) | (ram, 0xd1de3d, 1) | inferred |
| 353 | 0x61b6ac | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 354 | 0x61b6b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x61b6b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 356 | 0x61b6b4 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 357 | 0x61b6b8 | *((unique, 0xbc00, 8)) = (unique, 0x100003f2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003f2, 1) | exact |
| 358 | 0x61b6b8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x190, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x190, 4) | inferred |
| 359 | 0x61b6b8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x190, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x190, 4) | inferred |
| 360 | 0x61b6b8 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x190, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x190, 4) | inferred |
| 361 | 0x61b6b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 362 | 0x61b6b8 | (unique, 0x100003f2, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x100003f2, 1) | (unique, 0x3f800, 1) | inferred |
| 363 | 0x61b6bc | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 364 | 0x61b6c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x61b6c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 366 | 0x61b6c4 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 367 | 0x61b6c8 | *((unique, 0xbc00, 8)) = (unique, 0x100003f1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003f1, 1) | exact |
| 368 | 0x61b6c8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x187, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x187, 4) | inferred |
| 369 | 0x61b6c8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x187, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x187, 4) | inferred |
| 370 | 0x61b6c8 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x187, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x187, 4) | inferred |
| 371 | 0x61b6c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 372 | 0x61b6c8 | (unique, 0x100003f1, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x100003f1, 1) | (unique, 0x3f800, 1) | inferred |
| 373 | 0x61b6cc | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 374 | 0x61b6d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 375 | 0x61b6d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x83, 8) | inferred |
| 376 | 0x61b6d4 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 377 | 0x61b6d8 | *((unique, 0xbc00, 8)) = (unique, 0x100003f0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003f0, 1) | exact |
| 378 | 0x61b6d8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x17e, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x17e, 4) | inferred |
| 379 | 0x61b6d8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x17e, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x17e, 4) | inferred |
| 380 | 0x61b6d8 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x17e, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x17e, 4) | inferred |
| 381 | 0x61b6d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x83, 8) | inferred |
| 382 | 0x61b6d8 | (unique, 0x100003f0, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x100003f0, 1) | (unique, 0x3f800, 1) | inferred |
| 383 | 0x61b6dc | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 384 | 0x61b6e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 385 | 0x61b6e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 386 | 0x61b6e4 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 387 | 0x61b6e8 | *((unique, 0xbc00, 8)) = (unique, 0x100003ef, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ef, 1) | exact |
| 388 | 0x61b6e8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x175, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x175, 4) | inferred |
| 389 | 0x61b6e8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x175, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x175, 4) | inferred |
| 390 | 0x61b6e8 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x175, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x175, 4) | inferred |
| 391 | 0x61b6e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 392 | 0x61b6e8 | (unique, 0x100003ef, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x100003ef, 1) | (unique, 0x3f800, 1) | inferred |
| 393 | 0x61b6ec | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 394 | 0x61b6f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 395 | 0x61b6f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x85, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x85, 8) | inferred |
| 396 | 0x61b6f4 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 397 | 0x61b6f8 | *((unique, 0xbc00, 8)) = (unique, 0x100003ee, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ee, 1) | exact |
| 398 | 0x61b6f8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x16c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x16c, 4) | inferred |
| 399 | 0x61b6f8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x16c, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x16c, 4) | inferred |
| 400 | 0x61b6f8 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x16c, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x16c, 4) | inferred |
| 401 | 0x61b6f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x85, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x85, 8) | inferred |
| 402 | 0x61b6f8 | (unique, 0x100003ee, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x100003ee, 1) | (unique, 0x3f800, 1) | inferred |
| 403 | 0x61b6fc | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 404 | 0x61b700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x61b700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x86, 8) | inferred |
| 406 | 0x61b704 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 407 | 0x61b708 | *((unique, 0xbc00, 8)) = (unique, 0x100003ed, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003ed, 1) | exact |
| 408 | 0x61b708 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x163, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x163, 4) | inferred |
| 409 | 0x61b708 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x163, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x163, 4) | inferred |
| 410 | 0x61b708 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x163, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x163, 4) | inferred |
| 411 | 0x61b708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x86, 8) | inferred |
| 412 | 0x61b708 | (unique, 0x100003ed, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x100003ed, 1) | (unique, 0x3f800, 1) | inferred |
| 413 | 0x61b70c | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 414 | 0x61b710 | (register, 0x4008, 1) = copy((const, 0x2c, 1)) | (register, 0x4008, 1) | (const, 0x2c, 1) | inferred |
| 415 | 0x61b714 | branch((ram, 0x61b854, 1)) |  | (ram, 0x61b854, 1) | inferred |
| 416 | 0x61b718 | (register, 0x4008, 1) = copy((const, 0xfe, 1)) | (register, 0x4008, 1) | (const, 0xfe, 1) | inferred |
| 417 | 0x61b71c | branch((ram, 0x61b854, 1)) |  | (ram, 0x61b854, 1) | inferred |
| 418 | 0x61b724 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 419 | 0x61b728 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000139, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000139, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 420 | 0x61b728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x61b728 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0x986b90, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0x986b90, 8) | inferred |
| 422 | 0x61b730 | (ram, 0x32d760, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x32d760, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 423 | 0x61b730 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x123, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x123, 4) | inferred |
| 424 | 0x61b730 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x123, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x123, 4) | inferred |
| 425 | 0x61b730 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x123, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x123, 4) | inferred |
| 426 | 0x61b734 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 427 | 0x61b734 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 428 | 0x61b734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 429 | 0x61b73c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 430 | 0x61b740 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000141, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000141, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 431 | 0x61b740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 432 | 0x61b740 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0x986b90, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0x986b90, 8) | inferred |
| 433 | 0x61b744 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x25, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x25, 1) | inferred |
| 434 | 0x61b748 | if ((register, 0x108, 1)) goto (ram, 0x61b758, 1) |  | (ram, 0x61b758, 1), (register, 0x108, 1) | inferred |
| 435 | 0x61b754 | (ram, 0x325b20, 8)((unique, 0x100001c1, 8)) |  | (ram, 0x325b20, 8), (unique, 0x100001c1, 8) | inferred |
| 436 | 0x61b754 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x13c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x13c, 4) | inferred |
| 437 | 0x61b754 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x13c, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x13c, 4) | inferred |
| 438 | 0x61b754 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x13c, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x13c, 4) | inferred |
| 439 | 0x61b754 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 440 | 0x61b758 | (ram, 0x32f370, 8)() |  | (ram, 0x32f370, 8) | inferred |
| 441 | 0x61b758 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x13e, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x13e, 4) | inferred |
| 442 | 0x61b758 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 443 | 0x61b758 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x13e, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x13e, 4) | inferred |
| 444 | 0x61b758 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | inferred |
| 445 | 0x61b758 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x13e, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x13e, 4) | inferred |
| 446 | 0x61b758 | (ram, 0xd1f9e0, 1) = phi((ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (ram, 0xd1f9e0, 1) | inferred |
| 447 | 0x61b75c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 448 | 0x61b75c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 449 | 0x61b75c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 450 | 0x61b768 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 451 | 0x61b76c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 452 | 0x61b76c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 453 | 0x61b76c | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0x986b90, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0x986b90, 8) | inferred |
| 454 | 0x61b770 | (ram, 0x3230c0, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 455 | 0x61b770 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x14a, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x14a, 4) | inferred |
| 456 | 0x61b770 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x14a, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x14a, 4) | inferred |
| 457 | 0x61b770 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x14a, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x14a, 4) | inferred |
| 458 | 0x61b77c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 459 | 0x61b77c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x14e, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x14e, 4) | inferred |
| 460 | 0x61b77c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x14e, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x14e, 4) | inferred |
| 461 | 0x61b77c | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x14e, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x14e, 4) | inferred |
| 462 | 0x61b77c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b54, 8) | inferred |
| 463 | 0x61b780 | *((unique, 0xc000, 8)) = (const, 0x12c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4) | exact |
| 464 | 0x61b780 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x150, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x150, 4) | inferred |
| 465 | 0x61b780 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x150, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x150, 4) | inferred |
| 466 | 0x61b780 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x150, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x150, 4) | inferred |
| 467 | 0x61b780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b28, 8) | inferred |
| 468 | 0x61b788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 469 | 0x61b788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 470 | 0x61b78c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 471 | 0x61b78c | if ((unique, 0x31300, 1)) goto (ram, 0x61b4cc, 1) |  | (ram, 0x61b4cc, 1), (unique, 0x31300, 1) | inferred |
| 472 | 0x61b794 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 473 | 0x61b794 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 474 | 0x61b79c | (unique, 0x22400, 1) = (unique, 0x4a100, 1) + (register, 0x4008, 1) | (unique, 0x22400, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | exact |
| 475 | 0x61b7a0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x7e200, 1), (const, 0x0, 1) | inferred |
| 476 | 0x61b7a0 | (unique, 0x7e200, 1) = int_and((unique, 0x22400, 1), (const, 0x80, 1)) | (unique, 0x7e200, 1) | (unique, 0x22400, 1), (const, 0x80, 1) | inferred |
| 477 | 0x61b7a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 478 | 0x61b7a4 | (unique, 0x3b200, 1) = copy((const, 0x2, 1)) | (unique, 0x3b200, 1) | (const, 0x2, 1) | inferred |
| 479 | 0x61b7a4 | (unique, 0x3b200, 1) = phi((unique, 0x22400, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x22400, 1), (unique, 0x3b200, 1) | inferred |
| 480 | 0x61b7b0 | (unique, 0x4100, 1) = int_sless((unique, 0x100003ec, 1), (const, 0x3, 1)) | (unique, 0x4100, 1) | (unique, 0x100003ec, 1), (const, 0x3, 1) | inferred |
| 481 | 0x61b7b0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 482 | 0x61b7b0 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 483 | 0x61b7b0 | (unique, 0x3b200, 1) = phi((unique, 0x100003e7, 1), (unique, 0x100003e8, 1)) | (unique, 0x3b200, 1) | (unique, 0x100003e7, 1), (unique, 0x100003e8, 1) | inferred |
| 484 | 0x61b7b0 | (unique, 0x100003e7, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100003e7, 1) | (unique, 0x3b200, 1) | inferred |
| 485 | 0x61b7b0 | (unique, 0x100003e8, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100003e8, 1) | (unique, 0x3b200, 1) | inferred |
| 486 | 0x61b7b0 | (unique, 0x100003ec, 1) = cast((unique, 0x3b200, 1)) | (unique, 0x100003ec, 1) | (unique, 0x3b200, 1) | inferred |
| 487 | 0x61b7b4 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 488 | 0x61b7b4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x113, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x113, 4) | inferred |
| 489 | 0x61b7b4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x113, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x113, 4) | inferred |
| 490 | 0x61b7b4 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0x113, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0x113, 4) | inferred |
| 491 | 0x61b7b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 492 | 0x61b7b8 | branch((ram, 0x61b4c8, 1)) |  | (ram, 0x61b4c8, 1) | inferred |
| 493 | 0x61b7bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 494 | 0x61b7bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x95, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x95, 8) | inferred |
| 495 | 0x61b7c0 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 496 | 0x61b7c4 | *((unique, 0xbc00, 8)) = (unique, 0x100003eb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003eb, 1) | exact |
| 497 | 0x61b7c4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xe0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xe0, 4) | inferred |
| 498 | 0x61b7c4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xe0, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xe0, 4) | inferred |
| 499 | 0x61b7c4 | (ram, 0xd1f9e0, 1) = indirect((ram, 0xd1f9e0, 1), (const, 0xe0, 4)) | (ram, 0xd1f9e0, 1) | (ram, 0xd1f9e0, 1), (const, 0xe0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x61b430\n0x61b488"]
    BB1["Block 1\n0x61b7e4\n0x61b7ec"]
    BB2["Block 2\n0x61b7f0\n0x61b804"]
    BB3["Block 3\n0x61b4d0\n0x61b84c"]
    BB4["Block 4\n0x61b48c\n0x61b4b4"]
    BB5["Block 5\n0x61b4b8\n0x61b4c4"]
    BB6["Block 6\n0x61b4d0\n0x61b7e0"]
    BB7["Block 7\n0x61b7cc\n0x61b7d8"]
    BB8["Block 8\n0x61b7bc\n0x61b7c8"]
    BB9["Block 9\n0x61b794\n0x61b7a4"]
    BB10["Block 10\n0x61b7a4\n0x61b7a4"]
    BB11["Block 11\n0x61b7a4\n0x61b7b0"]
    BB12["Block 12\n0x61b7b0\n0x61b7b0"]
    BB13["Block 13\n0x61b7b0\n0x61b7b8"]
    BB14["Block 14\n0x61b788\n0x61b78c"]
    BB15["Block 15\n0x61b4d0\n0x61b4e0"]
    BB16["Block 16\n0x61b720\n0x61b748"]
    BB17["Block 17\n0x61b74c\n0x61b754"]
    BB18["Block 18\n0x61b4d0\n0x61b784"]
    BB19["Block 19\n0x61b718\n0x61b71c"]
    BB20["Block 20\n0x61b808\n0x61b80c"]
    BB21["Block 21\n0x61b810\n0x61b824"]
    BB22["Block 22\n0x61b4d0\n0x61b840"]
    BB23["Block 23\n0x61b4d0\n0x61b4e0"]
    BB24["Block 24\n0x61b4d0\n0x61b4e0"]
    BB25["Block 25\n0x61b710\n0x61b714"]
    BB26["Block 26\n0x61b700\n0x61b70c"]
    BB27["Block 27\n0x61b6f0\n0x61b6fc"]
    BB28["Block 28\n0x61b6e0\n0x61b6ec"]
    BB29["Block 29\n0x61b6d0\n0x61b6dc"]
    BB30["Block 30\n0x61b6c0\n0x61b6cc"]
    BB31["Block 31\n0x61b6b0\n0x61b6bc"]
    BB32["Block 32\n0x61b698\n0x61b6ac"]
    BB33["Block 33\n0x61b4d0\n0x61b694"]
    BB34["Block 34\n0x61b654\n0x61b658"]
    BB35["Block 35\n0x61b4d0\n0x61b4e0"]
    BB36["Block 36\n0x61b65c\n0x61b670"]
    BB37["Block 37\n0x61b62c\n0x61b63c"]
    BB38["Block 38\n0x61b860\n0x61b870"]
    BB39["Block 39\n0x61b888\n0x61b898"]
    BB40["Block 40\n0x61b8b0\n0x61b8bc"]
    BB41["Block 41\n0x61b8c0\n0x61b8d0"]
    BB42["Block 42\n0x61b89c\n0x61b8ac"]
    BB43["Block 43\n0x61b874\n0x61b884"]
    BB44["Block 44\n0x61b640\n0x61b650"]
    BB45["Block 45\n0x61b5fc\n0x61b608"]
    BB46["Block 46\n0x61b4d0\n0x61b4e0"]
    BB47["Block 47\n0x61b60c\n0x61b60c"]
    BB48["Block 48\n0x61b5e4\n0x61b5f0"]
    BB49["Block 49\n0x61b4d0\n0x61b4e0"]
    BB50["Block 50\n0x61b5f4\n0x61b5f8"]
    BB51["Block 51\n0x61b5cc\n0x61b5d8"]
    BB52["Block 52\n0x61b4d0\n0x61b4e0"]
    BB53["Block 53\n0x61b5dc\n0x61b5e0"]
    BB54["Block 54\n0x61b5b4\n0x61b5c0"]
    BB55["Block 55\n0x61b4d0\n0x61b4e0"]
    BB56["Block 56\n0x61b5c4\n0x61b5c8"]
    BB57["Block 57\n0x61b59c\n0x61b5a8"]
    BB58["Block 58\n0x61b4d0\n0x61b4e0"]
    BB59["Block 59\n0x61b5ac\n0x61b5b0"]
    BB60["Block 60\n0x61b584\n0x61b590"]
    BB61["Block 61\n0x61b4d0\n0x61b4e0"]
    BB62["Block 62\n0x61b594\n0x61b598"]
    BB63["Block 63\n0x61b610\n0x61b610"]
    BB64["Block 64\n0x61b56c\n0x61b578"]
    BB65["Block 65\n0x61b4d0\n0x61b4e0"]
    BB66["Block 66\n0x61b57c\n0x61b580"]
    BB67["Block 67\n0x61b558\n0x61b560"]
    BB68["Block 68\n0x61b4d0\n0x61b4e0"]
    BB69["Block 69\n0x61b564\n0x61b568"]
    BB70["Block 70\n0x61b4d0\n0x61b628"]
    BB71["Block 71\n0x61b544\n0x61b554"]
    BB72["Block 72\n0x61b4c8\n0x61b4c8"]
    BB73["Block 73\n0x61b4d0\n0x61b4e0"]
    BB74["Block 74\n0x61b4d0\n0x61b540"]
    BB75["Block 75\n0x61b4d0\n0x61b538"]
    BB76["Block 76\n0x61b4d0\n0x61b51c"]
    BB77["Block 77\n0x61b4f4\n0x61b4fc"]
    BB78["Block 78\n0x61b850\n0x61b850"]
    BB79["Block 79\n0x61b500\n0x61b504"]
    BB80["Block 80\n0x61b4d0\n0x61b85c"]
    BB81["Block 81\n0x61b4d0\n0x61b4f0"]
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB77
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB67
    BB0 -->|"switch case"| BB64
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB57
    BB0 -->|"switch case"| BB54
    BB0 -->|"switch case"| BB51
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB72
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB81
    BB4 -->|"branch false"| BB72
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB72
    BB7 -->|"fallthrough"| BB72
    BB8 -->|"fallthrough"| BB72
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB72
    BB14 -->|"branch false"| BB72
    BB14 -->|"branch true"| BB81
    BB16 -->|"branch false"| BB81
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB81
    BB19 -->|"fallthrough"| BB81
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB81
    BB21 -->|"branch false"| BB81
    BB21 -->|"branch true"| BB81
    BB25 -->|"fallthrough"| BB81
    BB26 -->|"fallthrough"| BB72
    BB27 -->|"fallthrough"| BB72
    BB28 -->|"fallthrough"| BB72
    BB29 -->|"fallthrough"| BB72
    BB30 -->|"fallthrough"| BB72
    BB31 -->|"fallthrough"| BB72
    BB32 -->|"fallthrough"| BB72
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB81
    BB36 -->|"fallthrough"| BB72
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB72
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB72
    BB42 -->|"fallthrough"| BB72
    BB43 -->|"fallthrough"| BB72
    BB44 -->|"fallthrough"| BB72
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB81
    BB47 -->|"fallthrough"| BB63
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB81
    BB50 -->|"fallthrough"| BB63
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB81
    BB53 -->|"fallthrough"| BB63
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB81
    BB56 -->|"fallthrough"| BB63
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB81
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB81
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB81
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB81
    BB66 -->|"fallthrough"| BB81
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB81
    BB69 -->|"fallthrough"| BB81
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB81
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB81
    BB79 -->|"fallthrough"| BB81
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61b430 | 0x61b488 | 0 | 38 |
| 1 | 0x61b7e4 | 0x61b7ec | 1 | 1 |
| 2 | 0x61b7f0 | 0x61b804 | 2 | 2 |
| 3 | 0x61b4d0 | 0x61b84c | 1 | 0 |
| 4 | 0x61b48c | 0x61b4b4 | 1 | 2 |
| 5 | 0x61b4b8 | 0x61b4c4 | 1 | 1 |
| 6 | 0x61b4d0 | 0x61b7e0 | 1 | 0 |
| 7 | 0x61b7cc | 0x61b7d8 | 1 | 1 |
| 8 | 0x61b7bc | 0x61b7c8 | 1 | 1 |
| 9 | 0x61b794 | 0x61b7a4 | 1 | 2 |
| 10 | 0x61b7a4 | 0x61b7a4 | 1 | 1 |
| 11 | 0x61b7a4 | 0x61b7b0 | 2 | 2 |
| 12 | 0x61b7b0 | 0x61b7b0 | 1 | 1 |
| 13 | 0x61b7b0 | 0x61b7b8 | 2 | 1 |
| 14 | 0x61b788 | 0x61b78c | 1 | 2 |
| 15 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 16 | 0x61b720 | 0x61b748 | 1 | 2 |
| 17 | 0x61b74c | 0x61b754 | 1 | 1 |
| 18 | 0x61b4d0 | 0x61b784 | 2 | 0 |
| 19 | 0x61b718 | 0x61b71c | 1 | 1 |
| 20 | 0x61b808 | 0x61b80c | 2 | 2 |
| 21 | 0x61b810 | 0x61b824 | 1 | 2 |
| 22 | 0x61b4d0 | 0x61b840 | 1 | 0 |
| 23 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 24 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 25 | 0x61b710 | 0x61b714 | 1 | 1 |
| 26 | 0x61b700 | 0x61b70c | 1 | 1 |
| 27 | 0x61b6f0 | 0x61b6fc | 1 | 1 |
| 28 | 0x61b6e0 | 0x61b6ec | 1 | 1 |
| 29 | 0x61b6d0 | 0x61b6dc | 1 | 1 |
| 30 | 0x61b6c0 | 0x61b6cc | 1 | 1 |
| 31 | 0x61b6b0 | 0x61b6bc | 1 | 1 |
| 32 | 0x61b698 | 0x61b6ac | 1 | 1 |
| 33 | 0x61b4d0 | 0x61b694 | 1 | 0 |
| 34 | 0x61b654 | 0x61b658 | 1 | 2 |
| 35 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 36 | 0x61b65c | 0x61b670 | 1 | 1 |
| 37 | 0x61b62c | 0x61b63c | 1 | 2 |
| 38 | 0x61b860 | 0x61b870 | 1 | 2 |
| 39 | 0x61b888 | 0x61b898 | 1 | 2 |
| 40 | 0x61b8b0 | 0x61b8bc | 1 | 2 |
| 41 | 0x61b8c0 | 0x61b8d0 | 1 | 1 |
| 42 | 0x61b89c | 0x61b8ac | 1 | 1 |
| 43 | 0x61b874 | 0x61b884 | 1 | 1 |
| 44 | 0x61b640 | 0x61b650 | 1 | 1 |
| 45 | 0x61b5fc | 0x61b608 | 1 | 2 |
| 46 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 47 | 0x61b60c | 0x61b60c | 1 | 1 |
| 48 | 0x61b5e4 | 0x61b5f0 | 1 | 2 |
| 49 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 50 | 0x61b5f4 | 0x61b5f8 | 1 | 1 |
| 51 | 0x61b5cc | 0x61b5d8 | 1 | 2 |
| 52 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 53 | 0x61b5dc | 0x61b5e0 | 1 | 1 |
| 54 | 0x61b5b4 | 0x61b5c0 | 1 | 2 |
| 55 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 56 | 0x61b5c4 | 0x61b5c8 | 1 | 1 |
| 57 | 0x61b59c | 0x61b5a8 | 1 | 2 |
| 58 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 59 | 0x61b5ac | 0x61b5b0 | 1 | 1 |
| 60 | 0x61b584 | 0x61b590 | 1 | 2 |
| 61 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 62 | 0x61b594 | 0x61b598 | 1 | 1 |
| 63 | 0x61b610 | 0x61b610 | 6 | 1 |
| 64 | 0x61b56c | 0x61b578 | 1 | 2 |
| 65 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 66 | 0x61b57c | 0x61b580 | 1 | 1 |
| 67 | 0x61b558 | 0x61b560 | 1 | 2 |
| 68 | 0x61b4d0 | 0x61b4e0 | 1 | 0 |
| 69 | 0x61b564 | 0x61b568 | 1 | 1 |
| 70 | 0x61b4d0 | 0x61b628 | 3 | 0 |
| 71 | 0x61b544 | 0x61b554 | 1 | 1 |
| 72 | 0x61b4c8 | 0x61b4c8 | 21 | 1 |
| 73 | 0x61b4d0 | 0x61b4e0 | 2 | 0 |
| 74 | 0x61b4d0 | 0x61b540 | 1 | 0 |
| 75 | 0x61b4d0 | 0x61b538 | 1 | 0 |
| 76 | 0x61b4d0 | 0x61b51c | 1 | 0 |
| 77 | 0x61b4f4 | 0x61b4fc | 1 | 2 |
| 78 | 0x61b850 | 0x61b850 | 1 | 1 |
| 79 | 0x61b500 | 0x61b504 | 1 | 1 |
| 80 | 0x61b4d0 | 0x61b85c | 4 | 0 |
| 81 | 0x61b4d0 | 0x61b4f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x61b430\n0x61b473"]
    BB1["Block 1\n0x61b474\n0x61b487"]
    BB2["Block 2\n0x61b488\n0x61b48b"]
    BB3["Block 3\n0x61b48c\n0x61b4b7"]
    BB4["Block 4\n0x61b4b8\n0x61b4c7"]
    BB5["Block 5\n0x61b4c8\n0x61b4cb"]
    BB6["Block 6\n0x61b4cc\n0x61b4cf"]
    BB7["Block 7\n0x61b4d0\n0x61b4e3"]
    BB8["Block 8\n0x61b4e4\n0x61b4f3"]
    BB9["Block 9\n0x61b4f4\n0x61b4ff"]
    BB10["Block 10\n0x61b500\n0x61b507"]
    BB11["Block 11\n0x61b508\n0x61b51f"]
    BB12["Block 12\n0x61b520\n0x61b53b"]
    BB13["Block 13\n0x61b53c\n0x61b543"]
    BB14["Block 14\n0x61b544\n0x61b557"]
    BB15["Block 15\n0x61b558\n0x61b563"]
    BB16["Block 16\n0x61b564\n0x61b56b"]
    BB17["Block 17\n0x61b56c\n0x61b57b"]
    BB18["Block 18\n0x61b57c\n0x61b583"]
    BB19["Block 19\n0x61b584\n0x61b593"]
    BB20["Block 20\n0x61b594\n0x61b59b"]
    BB21["Block 21\n0x61b59c\n0x61b5ab"]
    BB22["Block 22\n0x61b5ac\n0x61b5b3"]
    BB23["Block 23\n0x61b5b4\n0x61b5c3"]
    BB24["Block 24\n0x61b5c4\n0x61b5cb"]
    BB25["Block 25\n0x61b5cc\n0x61b5db"]
    BB26["Block 26\n0x61b5dc\n0x61b5e3"]
    BB27["Block 27\n0x61b5e4\n0x61b5f3"]
    BB28["Block 28\n0x61b5f4\n0x61b5fb"]
    BB29["Block 29\n0x61b5fc\n0x61b60b"]
    BB30["Block 30\n0x61b60c\n0x61b60f"]
    BB31["Block 31\n0x61b610\n0x61b613"]
    BB32["Block 32\n0x61b614\n0x61b62b"]
    BB33["Block 33\n0x61b62c\n0x61b63f"]
    BB34["Block 34\n0x61b640\n0x61b653"]
    BB35["Block 35\n0x61b654\n0x61b65b"]
    BB36["Block 36\n0x61b65c\n0x61b673"]
    BB37["Block 37\n0x61b674\n0x61b697"]
    BB38["Block 38\n0x61b698\n0x61b6af"]
    BB39["Block 39\n0x61b6b0\n0x61b6bf"]
    BB40["Block 40\n0x61b6c0\n0x61b6cf"]
    BB41["Block 41\n0x61b6d0\n0x61b6df"]
    BB42["Block 42\n0x61b6e0\n0x61b6ef"]
    BB43["Block 43\n0x61b6f0\n0x61b6ff"]
    BB44["Block 44\n0x61b700\n0x61b70f"]
    BB45["Block 45\n0x61b710\n0x61b717"]
    BB46["Block 46\n0x61b718\n0x61b71f"]
    BB47["Block 47\n0x61b720\n0x61b74b"]
    BB48["Block 48\n0x61b74c\n0x61b757"]
    BB49["Block 49\n0x61b758\n0x61b787"]
    BB50["Block 50\n0x61b788\n0x61b78f"]
    BB51["Block 51\n0x61b790\n0x61b793"]
    BB52["Block 52\n0x61b794\n0x61b7bb"]
    BB53["Block 53\n0x61b7bc\n0x61b7cb"]
    BB54["Block 54\n0x61b7cc\n0x61b7db"]
    BB55["Block 55\n0x61b7dc\n0x61b7e3"]
    BB56["Block 56\n0x61b7e4\n0x61b7ef"]
    BB57["Block 57\n0x61b7f0\n0x61b807"]
    BB58["Block 58\n0x61b808\n0x61b80f"]
    BB59["Block 59\n0x61b810\n0x61b827"]
    BB60["Block 60\n0x61b828\n0x61b843"]
    BB61["Block 61\n0x61b844\n0x61b84f"]
    BB62["Block 62\n0x61b850\n0x61b853"]
    BB63["Block 63\n0x61b854\n0x61b85f"]
    BB64["Block 64\n0x61b860\n0x61b873"]
    BB65["Block 65\n0x61b874\n0x61b887"]
    BB66["Block 66\n0x61b888\n0x61b89b"]
    BB67["Block 67\n0x61b89c\n0x61b8af"]
    BB68["Block 68\n0x61b8b0\n0x61b8bf"]
    BB69["Block 69\n0x61b8c0\n0x61b8d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB29
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB37
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB40
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB45
    BB2 -->|"COMPUTED JUMP"| BB58
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB50
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB54
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB57
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
    BB9 -->|"CONDITIONAL JUMP"| BB62
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB63
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
    BB14 -->|"UNCONDITIONAL JUMP"| BB5
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB7
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB7
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB7
    BB33 -->|"CONDITIONAL JUMP"| BB64
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB5
    BB35 -->|"CONDITIONAL JUMP"| BB6
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB5
    BB37 -->|"UNCONDITIONAL JUMP"| BB7
    BB38 -->|"UNCONDITIONAL JUMP"| BB5
    BB39 -->|"UNCONDITIONAL JUMP"| BB5
    BB40 -->|"UNCONDITIONAL JUMP"| BB5
    BB41 -->|"UNCONDITIONAL JUMP"| BB5
    BB42 -->|"UNCONDITIONAL JUMP"| BB5
    BB43 -->|"UNCONDITIONAL JUMP"| BB5
    BB44 -->|"UNCONDITIONAL JUMP"| BB5
    BB45 -->|"UNCONDITIONAL JUMP"| BB63
    BB46 -->|"UNCONDITIONAL JUMP"| BB63
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB6
    BB50 -->|"CONDITIONAL JUMP"| BB6
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB5
    BB52 -->|"UNCONDITIONAL JUMP"| BB5
    BB53 -->|"UNCONDITIONAL JUMP"| BB5
    BB54 -->|"UNCONDITIONAL JUMP"| BB5
    BB55 -->|"UNCONDITIONAL JUMP"| BB6
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB6
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB7
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB7
    BB61 -->|"UNCONDITIONAL JUMP"| BB6
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB6
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB5
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB5
    BB68 -->|"CONDITIONAL JUMP"| BB5
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61b430 | 0x61b473 | 17 |
| 1 | 0x61b474 | 0x61b487 | 5 |
| 2 | 0x61b488 | 0x61b48b | 1 |
| 3 | 0x61b48c | 0x61b4b7 | 11 |
| 4 | 0x61b4b8 | 0x61b4c7 | 4 |
| 5 | 0x61b4c8 | 0x61b4cb | 1 |
| 6 | 0x61b4cc | 0x61b4cf | 1 |
| 7 | 0x61b4d0 | 0x61b4e3 | 5 |
| 8 | 0x61b4e4 | 0x61b4f3 | 4 |
| 9 | 0x61b4f4 | 0x61b4ff | 3 |
| 10 | 0x61b500 | 0x61b507 | 2 |
| 11 | 0x61b508 | 0x61b51f | 6 |
| 12 | 0x61b520 | 0x61b53b | 7 |
| 13 | 0x61b53c | 0x61b543 | 2 |
| 14 | 0x61b544 | 0x61b557 | 5 |
| 15 | 0x61b558 | 0x61b563 | 3 |
| 16 | 0x61b564 | 0x61b56b | 2 |
| 17 | 0x61b56c | 0x61b57b | 4 |
| 18 | 0x61b57c | 0x61b583 | 2 |
| 19 | 0x61b584 | 0x61b593 | 4 |
| 20 | 0x61b594 | 0x61b59b | 2 |
| 21 | 0x61b59c | 0x61b5ab | 4 |
| 22 | 0x61b5ac | 0x61b5b3 | 2 |
| 23 | 0x61b5b4 | 0x61b5c3 | 4 |
| 24 | 0x61b5c4 | 0x61b5cb | 2 |
| 25 | 0x61b5cc | 0x61b5db | 4 |
| 26 | 0x61b5dc | 0x61b5e3 | 2 |
| 27 | 0x61b5e4 | 0x61b5f3 | 4 |
| 28 | 0x61b5f4 | 0x61b5fb | 2 |
| 29 | 0x61b5fc | 0x61b60b | 4 |
| 30 | 0x61b60c | 0x61b60f | 1 |
| 31 | 0x61b610 | 0x61b613 | 1 |
| 32 | 0x61b614 | 0x61b62b | 6 |
| 33 | 0x61b62c | 0x61b63f | 5 |
| 34 | 0x61b640 | 0x61b653 | 5 |
| 35 | 0x61b654 | 0x61b65b | 2 |
| 36 | 0x61b65c | 0x61b673 | 6 |
| 37 | 0x61b674 | 0x61b697 | 9 |
| 38 | 0x61b698 | 0x61b6af | 6 |
| 39 | 0x61b6b0 | 0x61b6bf | 4 |
| 40 | 0x61b6c0 | 0x61b6cf | 4 |
| 41 | 0x61b6d0 | 0x61b6df | 4 |
| 42 | 0x61b6e0 | 0x61b6ef | 4 |
| 43 | 0x61b6f0 | 0x61b6ff | 4 |
| 44 | 0x61b700 | 0x61b70f | 4 |
| 45 | 0x61b710 | 0x61b717 | 2 |
| 46 | 0x61b718 | 0x61b71f | 2 |
| 47 | 0x61b720 | 0x61b74b | 11 |
| 48 | 0x61b74c | 0x61b757 | 3 |
| 49 | 0x61b758 | 0x61b787 | 12 |
| 50 | 0x61b788 | 0x61b78f | 2 |
| 51 | 0x61b790 | 0x61b793 | 1 |
| 52 | 0x61b794 | 0x61b7bb | 10 |
| 53 | 0x61b7bc | 0x61b7cb | 4 |
| 54 | 0x61b7cc | 0x61b7db | 4 |
| 55 | 0x61b7dc | 0x61b7e3 | 2 |
| 56 | 0x61b7e4 | 0x61b7ef | 3 |
| 57 | 0x61b7f0 | 0x61b807 | 6 |
| 58 | 0x61b808 | 0x61b80f | 2 |
| 59 | 0x61b810 | 0x61b827 | 6 |
| 60 | 0x61b828 | 0x61b843 | 7 |
| 61 | 0x61b844 | 0x61b84f | 3 |
| 62 | 0x61b850 | 0x61b853 | 1 |
| 63 | 0x61b854 | 0x61b85f | 3 |
| 64 | 0x61b860 | 0x61b873 | 5 |
| 65 | 0x61b874 | 0x61b887 | 5 |
| 66 | 0x61b888 | 0x61b89b | 5 |
| 67 | 0x61b89c | 0x61b8af | 5 |
| 68 | 0x61b8b0 | 0x61b8bf | 4 |
| 69 | 0x61b8c0 | 0x61b8d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 4 |
| 4 | 5 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 14 |
| 0 | 16 |
| 16 | 17 |
| 0 | 19 |
| 0 | 20 |
| 20 | 21 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |
| 0 | 31 |
| 0 | 32 |
| 0 | 34 |
| 34 | 36 |
| 0 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 38 | 43 |
| 37 | 44 |
| 0 | 45 |
| 45 | 47 |
| 0 | 48 |
| 48 | 50 |
| 0 | 51 |
| 51 | 53 |
| 0 | 54 |
| 54 | 56 |
| 0 | 57 |
| 57 | 59 |
| 0 | 60 |
| 60 | 62 |
| 0 | 63 |
| 0 | 64 |
| 64 | 66 |
| 0 | 67 |
| 67 | 69 |
| 0 | 71 |
| 0 | 77 |
| 77 | 78 |
| 77 | 79 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 38 | 0..37 | 81, 77, 81, 81, 81, 71, 67, 64, 60, 57, 54, 51, 48, 45, 37, 34, 81, 81, 32, 3... | out_edges=38 |
| jump_table_candidate | 0 | 0x61b488 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | EnterMenuOption | typedef bool8 uchar |
| parameter | LeftRight | typedef int8 char |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32f370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3230c0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPCMenuOptions["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> ProcessPCMenuOptions
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    ProcessPCMenuOptions -->|"call"| Menu_SaveSettings_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessPCMenuOptions -->|"call"| SwitchToNewScreen_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessPCMenuOptions -->|"call"| SwitchToNewScreen_callee
    InitialiseChangedLanguageSettings_callee["InitialiseChangedLanguageSettings"]
    ProcessPCMenuOptions -->|"call"| InitialiseChangedLanguageSettings_callee
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    ProcessPCMenuOptions -->|"call"| Menu_SaveSettings_callee
    GetFxQuality_callee["GetFxQuality"]
    ProcessPCMenuOptions -->|"call"| GetFxQuality_callee
    SetFxQuality_callee["SetFxQuality"]
    ProcessPCMenuOptions -->|"call"| SetFxQuality_callee
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    ProcessPCMenuOptions -->|"call"| RwTextureSetMipmapping_callee
    SetDefaultPreferences_callee["SetDefaultPreferences"]
    ProcessPCMenuOptions -->|"call"| SetDefaultPreferences_callee
    ReinitControls_callee["ReinitControls"]
    ProcessPCMenuOptions -->|"call"| ReinitControls_callee
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    ProcessPCMenuOptions -->|"call"| Menu_SaveSettings_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessPCMenuOptions -->|"call"| SwitchToNewScreen_callee
    Toggle_callee["Toggle"]
    ProcessPCMenuOptions -->|"call"| Toggle_callee
    OS_ServiceRateApp_callee["OS_ServiceRateApp"]
    ProcessPCMenuOptions -->|"call"| OS_ServiceRateApp_callee
    IsPlayingGame_callee["IsPlayingGame"]
    ProcessPCMenuOptions -->|"call"| IsPlayingGame_callee
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    ProcessPCMenuOptions -->|"call"| CheckSlotDataValid_callee
    DoSettingsBeforeStartingAGame_callee["DoSettingsBeforeStartingAGame"]
    ProcessPCMenuOptions -->|"call"| DoSettingsBeforeStartingAGame_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessPCMenuOptions -->|"call"| SwitchToNewScreen_callee
    GetFxQuality_callee["GetFxQuality"]
    ProcessPCMenuOptions -->|"call"| GetFxQuality_callee
    SetFxQuality_callee["SetFxQuality"]
    ProcessPCMenuOptions -->|"call"| SetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    ProcessPCMenuOptions -->|"call"| GetFxQuality_callee
    SetFxQuality_callee["SetFxQuality"]
    ProcessPCMenuOptions -->|"call"| SetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    ProcessPCMenuOptions -->|"call"| GetFxQuality_callee
    SetFxQuality_callee["SetFxQuality"]
    ProcessPCMenuOptions -->|"call"| SetFxQuality_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x32cd00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_SaveSettings` | `—` | `0x32f370` | `0x61b4c8` | No | Yes | Menu_SaveSettings |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61b514` | No | Yes | SwitchToNewScreen |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61b530` | No | Yes | SwitchToNewScreen |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x329d60` | `0x61b620` | No | Yes | InitialiseChangedLanguageSettings |
| `Menu_SaveSettings` | `—` | `0x32f370` | `0x61b624` | No | Yes | Menu_SaveSettings |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x61b634` | No | Yes | GetFxQuality |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x61b64c` | No | Yes | SetFxQuality |
| `RwTextureSetMipmapping` | `—` | `0x3276b0` | `0x61b66c` | No | Yes | RwTextureSetMipmapping |
| `SetDefaultPreferences` | `CMenuManager` | `0x32d760` | `0x61b730` | No | Yes | SetDefaultPreferences |
| `ReinitControls` | `CControllerConfigManager` | `0x325b20` | `0x61b754` | No | Yes | ReinitControls |
| `Menu_SaveSettings` | `—` | `0x32f370` | `0x61b758` | No | Yes | Menu_SaveSettings |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61b770` | No | Yes | SwitchToNewScreen |
| `Toggle` | `CAdjustableHUD` | `0x31e4d0` | `0x61b7dc` | No | Yes | Toggle |
| `OS_ServiceRateApp` | `—` | `0x32ed70` | `0x61b7ec` | No | Yes | OS_ServiceRateApp |
| `IsPlayingGame` | `—` | `0x32ff20` | `0x61b808` | No | Yes | IsPlayingGame |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x61b820` | No | Yes | CheckSlotDataValid |
| `DoSettingsBeforeStartingAGame` | `CMenuManager` | `0x31aab0` | `0x61b848` | No | Yes | DoSettingsBeforeStartingAGame |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61b858` | No | Yes | SwitchToNewScreen |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x61b868` | No | Yes | GetFxQuality |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x61b880` | No | Yes | SetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x61b890` | No | Yes | GetFxQuality |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x61b8a8` | No | Yes | SetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x61b8b8` | No | Yes | GetFxQuality |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x61b8cc` | No | Yes | SetFxQuality |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947730` | — | — | DATA | No | Yes |
| `0x32cd0c` | CMenuManager::ProcessPCMenuOptions | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a0c8` | — | — | INDIRECTION | No | Yes |
| `0x8d6948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuManager::ProcessPCMenuOptions | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

